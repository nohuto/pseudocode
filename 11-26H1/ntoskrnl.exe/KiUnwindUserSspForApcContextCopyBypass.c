/*
 * XREFs of KiUnwindUserSspForApcContextCopyBypass
 * Callers:
 *     KiInitializeUserApc
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KiVerifyContextXStateCetUEnabled
 *     RtlGetExtendedContextLength
 *     RtlInitializeExtendedContext
 *     RtlLocateExtendedFeature
 *     RtlpReadExtendedContext
 *     RtlpSanitizeContextFlags
 *     RtlReadULongFromUser
 */

int __fastcall KiUnwindUserSspForApcContextCopyBypass(__int64 a1)
{
  int result; // eax
  ULONG v3; // ebx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  void *v6; // rsp
  void *v7; // rsp
  __int64 v8; // rcx
  struct _CONTEXT_EX *v9; // rdi
  _QWORD *ExtendedFeature; // rax
  _QWORD *v11; // rbx
  unsigned __int64 v12; // rax
  void *v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-10h]
  ULONG ContextFlags[2]; // [rsp+30h] [rbp+0h] BYREF

  ContextFlags[0] = RtlReadULongFromUser((unsigned int *)(a1 + 48));
  result = RtlpSanitizeContextFlags(ContextFlags, 1);
  if ( result < 0 )
  {
    return result;
  }
  v3 = ContextFlags[0];
  if ( (ContextFlags[0] & 0x100040) != 0x100040 )
  {
    return -1073741823;
  }
  ContextFlags[0] = 0;
  result = RtlGetExtendedContextLength(v3, ContextFlags);
  if ( result >= 0 )
  {
    v4 = ContextFlags[0] + 15LL;
    if ( v4 <= ContextFlags[0] )
    {
      v4 = 0xFFFFFFFFFFFFFF0LL;
    }
    v5 = v4 & 0xFFFFFFFFFFFFFFF0uLL;
    v6 = alloca(v5);
    v7 = alloca(v5);
    *(_QWORD *)ContextFlags = 0LL;
    result = RtlInitializeExtendedContext((PCONTEXT)ContextFlags, v3, (PCONTEXT_EX *)ContextFlags);
    if ( result >= 0 )
    {
      v14 = a1;
      v9 = *(struct _CONTEXT_EX **)ContextFlags;
      result = RtlpReadExtendedContext(
                 v8,
                 RTL_CONTEXT_OPERATION_REPLACE_XSTATE,
                 *(struct _CONTEXT_EX **)ContextFlags,
                 v3,
                 v14,
                 0LL);
      if ( result >= 0 )
      {
        ExtendedFeature = RtlLocateExtendedFeature(v9, 0xBu, 0LL);
        v11 = ExtendedFeature;
        if ( ExtendedFeature && (*(LONG *)((_BYTE *)&v9->All.Offset + v9->XState.Offset) & 0x800LL) != 0 )
        {
          ExtendedFeature[1] -= 8LL;
          v12 = __readmsr(0x6A7u);
          if ( KiUserCetPl3SspCanonicalizeMask )
          {
            v13 = (void *)(v12 & KiUserCetPl3SspCanonicalizeMask);
          }
          else
          {
            v13 = (void *)v12;
          }
          result = KiVerifyContextXStateCetUEnabled(v11, v13);
          if ( result >= 0 )
          {
            __writemsr(0x6A7u, v11[1]);
            return 0;
          }
          return result;
        }
        return -1073741823;
      }
    }
  }
  return result;
}

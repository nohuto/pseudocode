/*
 * XREFs of KyRaiseException
 * Callers:
 *     KiRaiseException
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KeContextToKframes
 *     KeVerifyContextRecord
 *     KeVerifyContextXStateCetU
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     RtlGetExtendedContextLength
 *     RtlInitializeExtendedContext
 *     RtlpReadExtendedContext
 *     RtlpSanitizeContextFlags
 *     RtlpValidateContextXStateDisabledFeatures
 *     RtlReadULongFromUser
 */

int __fastcall KyRaiseException(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 p_XState; // rbx
  char PreviousMode; // r14
  int result; // eax
  ULONG v9; // edi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  void *v12; // rsp
  void *v13; // rsp
  __int64 v14; // rcx
  PCONTEXT_EX v15; // rbx
  struct _KTHREAD *CurrentThread; // rsi
  int v17; // r15d
  unsigned __int8 CurrentIrql; // di
  unsigned __int8 v19; // cl
  int v20; // esi
  char v21; // r11
  __int64 v22; // [rsp+20h] [rbp-10h]
  __int64 v23; // [rsp+20h] [rbp-10h]
  ULONG ContextFlags; // [rsp+30h] [rbp+0h] BYREF
  ULONG ContextLength; // [rsp+34h] [rbp+4h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+38h] [rbp+8h] BYREF
  __int64 v27; // [rsp+48h] [rbp+18h]
  __int128 v28; // [rsp+50h] [rbp+20h] BYREF
  __int64 v29; // [rsp+60h] [rbp+30h]

  v27 = a3;
  p_XState = a2;
  ContextEx = 0LL;
  ContextLength = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !PreviousMode )
  {
    goto LABEL_9;
  }
  ContextFlags = RtlReadULongFromUser((unsigned int *)(a2 + 48));
  result = RtlpSanitizeContextFlags(&ContextFlags, PreviousMode);
  if ( result >= 0 )
  {
    v9 = ContextFlags;
    result = RtlGetExtendedContextLength(ContextFlags, &ContextLength);
    if ( result >= 0 )
    {
      v10 = ContextLength + 15LL;
      if ( v10 <= ContextLength )
      {
        v10 = 0xFFFFFFFFFFFFFF0LL;
      }
      v11 = v10 & 0xFFFFFFFFFFFFFFF0uLL;
      v12 = alloca(v11);
      v13 = alloca(v11);
      result = RtlInitializeExtendedContext((PCONTEXT)&ContextFlags, v9, &ContextEx);
      if ( result >= 0 )
      {
        v23 = p_XState;
        v15 = ContextEx;
        result = RtlpReadExtendedContext(v14, RTL_CONTEXT_OPERATION_REPLACE_XSTATE, ContextEx, v9, v23, 0LL);
        if ( result >= 0 )
        {
          p_XState = (__int64)&v15[-39].XState;
LABEL_9:
          CurrentThread = KeGetCurrentThread();
          v17 = 1;
          CurrentIrql = KeGetCurrentIrql();
          if ( !CurrentIrql )
          {
            v19 = KeGetCurrentIrql();
            if ( v19 != 1 )
            {
              __writecr8(1uLL);
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(a2) = 1;
              KiRaiseIrqlProcessIrqlFlags(v19, a2);
            }
          }
          if ( PreviousMode )
          {
            if ( (CurrentThread->MiscFlags & 0x100000) != 0 )
            {
              ContextEx = 0LL;
              if ( (int)KeVerifyContextXStateCetU((__int64)CurrentThread, p_XState, &ContextEx) < 0
                || (v28 = 0LL,
                    v29 = 0LL,
                    (int)KeVerifyContextRecord(
                           (__int64)CurrentThread,
                           p_XState,
                           (unsigned int *)&v28,
                           (__int64 *)&ContextEx) < 0) )
              {
                *(_DWORD *)(a1 + 4) |= 1u;
                v17 = 0;
              }
            }
          }
          v20 = RtlpValidateContextXStateDisabledFeatures(p_XState, CurrentThread->ExtendedFeatureDisableMask);
          if ( v20 >= 0 )
          {
            *(_BYTE *)(a4 + 43) = v21;
            v20 = 0;
            if ( v17 )
            {
              LOBYTE(v22) = PreviousMode;
              KeContextToKframes(a4, v27, p_XState, *(_DWORD *)(p_XState + 48), v22);
            }
          }
          if ( !CurrentIrql )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
            }
            __writecr8(0LL);
          }
          return v20;
        }
      }
    }
  }
  return result;
}

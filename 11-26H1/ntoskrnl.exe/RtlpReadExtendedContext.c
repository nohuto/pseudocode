/*
 * XREFs of RtlpReadExtendedContext
 * Callers:
 *     KiContinuePreviousModeUser
 *     KiUnwindUserSspForApcContextCopyBypass
 *     KyRaiseException
 *     PspGetContextThreadInternal
 *     PspSetContextThreadInternal
 *     PspWow64GetContextThread
 *     PspWow64SetContextThread
 * Callees:
 *     __security_check_cookie
 *     ProbeForRead
 *     RtlpCopyExtendedContext
 *     RtlpReadExtendedContextLayout
 *     RtlpValidateContextFlags
 */

__int64 __fastcall RtlpReadExtendedContext(
        __int64 a1,
        enum _RTL_CONTEXT_OPERATION_FLAGS a2,
        struct _CONTEXT_EX *a3,
        int a4,
        __int64 a5,
        struct _CONTEXT_EX *a6)
{
  struct _CONTEXT_EX *v8; // r12
  __int64 result; // rax
  __int64 v10; // rcx
  char v11; // r14
  ULONG v12; // r8d
  struct _CONTEXT_EX *v13; // rsi
  int v14; // r8d
  __int64 Offset; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  int v18; // [rsp+30h] [rbp-68h] BYREF
  enum _RTL_CONTEXT_OPERATION_FLAGS v19; // [rsp+34h] [rbp-64h]
  int v20; // [rsp+38h] [rbp-60h]
  int v21; // [rsp+3Ch] [rbp-5Ch]
  struct _CONTEXT_EX *v22; // [rsp+40h] [rbp-58h]
  _OWORD v23[2]; // [rsp+48h] [rbp-50h] BYREF

  v19 = a2;
  v22 = a3;
  v18 = 0;
  memset(v23, 0, sizeof(v23));
  v8 = (struct _CONTEXT_EX *)v23;
  if ( a6 )
  {
    v8 = a6;
  }
  result = RtlpValidateContextFlags(a4, &v18);
  if ( (int)result >= 0 )
  {
    v11 = v18;
    if ( (v18 & 4) != 0 )
    {
      return 3221225659LL;
    }
    result = RtlpReadExtendedContextLayout(v10, a4, a5, v18, (int *)&v8->All);
    if ( (int)result >= 0 )
    {
      v21 = a4 & 0x10000;
      if ( (a4 & 0x10000) != 0 )
      {
        v12 = 4;
        v13 = (struct _CONTEXT_EX *)(a5 + 716);
LABEL_16:
        if ( (v11 & 1) != 0 )
        {
          ProbeForRead((char *)v13 + v8->Legacy.Offset, v8->Legacy.Length, v12);
        }
        if ( (v11 & 2) != 0 )
        {
          ProbeForRead((char *)v13 + v8->XState.Offset, v8->XState.Length, 0x40u);
        }
        v14 = RtlpCopyExtendedContext(v19, a3, 0LL, a4, v13, v8);
        v20 = v14;
        if ( v14 < 0 )
        {
          return (unsigned int)v14;
        }
        Offset = a3->Legacy.Offset;
        if ( (a4 & 0x10000) != 0 )
        {
          goto LABEL_26;
        }
        if ( (a4 & 0x100000) != 0 )
        {
          *(LONG *)((char *)&a3[1].XState.Offset + Offset) = a4;
          goto LABEL_27;
        }
        if ( (a4 & 0x200000) != 0 || (a4 & 0x400000) != 0 )
        {
LABEL_26:
          *(LONG *)((char *)&a3->All.Offset + Offset) = a4;
        }
LABEL_27:
        if ( (v11 & 2) != 0 )
        {
          v16 = a3->XState.Offset;
          v17 = *(_QWORD *)((char *)&a3->All + v16) & (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures);
          *(CONTEXT_CHUNK *)((char *)&a3->All + v16) = (CONTEXT_CHUNK)(v17 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
          {
            *(_QWORD *)((char *)&a3->Legacy + v16) &= SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | 0x8000000000000000uLL;
            if ( (v17 & ~*(_QWORD *)((char *)&a3->Legacy + v16) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
            {
              return 3221225485LL;
            }
          }
          else
          {
            *(CONTEXT_CHUNK *)((char *)&a3->Legacy + v16) = 0LL;
          }
          *(_OWORD *)((char *)&a3->XState.Offset + v16) = 0LL;
          *(_OWORD *)((char *)&a3[1].All.Offset + v16) = 0LL;
          *(_OWORD *)((char *)&a3[1].XState.Offset + v16) = 0LL;
        }
        return (unsigned int)v14;
      }
      if ( (a4 & 0x100000) != 0 )
      {
        v13 = (struct _CONTEXT_EX *)(a5 + 1232);
      }
      else
      {
        if ( (a4 & 0x200000) != 0 )
        {
          v12 = 8;
          v13 = (struct _CONTEXT_EX *)(a5 + 416);
          goto LABEL_16;
        }
        v12 = 0;
        v13 = 0LL;
        if ( (a4 & 0x400000) == 0 )
        {
          goto LABEL_16;
        }
        v13 = (struct _CONTEXT_EX *)(a5 + 912);
      }
      v12 = 16;
      goto LABEL_16;
    }
  }
  return result;
}

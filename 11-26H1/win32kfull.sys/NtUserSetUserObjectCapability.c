/*
 * XREFs of NtUserSetUserObjectCapability
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?UserSetUserObjectCapability@@YA_NPEAXK0_N@Z
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetUserObjectCapability(void *a1, ACCESS_MASK a2, __int64 a3, int a4)
{
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rbp
  __int64 v16; // rbx
  __int64 v17; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v19; // r8
  __int16 v20; // ax
  _QWORD *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  void *v26; // [rsp+20h] [rbp-38h] BYREF
  char v27[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v28; // [rsp+30h] [rbp-28h]

  EnterCrit(0LL, 0LL);
  v8 = 0LL;
  v27[0] = 0;
  v28 = 0LL;
  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v27, v9, v10, v11);
  v26 = 0LL;
  LOBYTE(v12) = ExGetPreviousMode();
  if ( (int)UserCaptureSid(a3, v12, (__int64)&v26) >= 0 )
  {
    v13 = HMValidateHandleNoSecure((int)a1, 255);
    v14 = v13;
    if ( !v13 )
    {
LABEL_12:
      Win32FreePool(v26);
      goto LABEL_13;
    }
    v15 = _HMPheFromObject(v13);
    v16 = _HMPkheFromObject(v14);
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v17);
    v19 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
    {
      v20 = gahti[12 * *(unsigned __int8 *)(v15 + 24) + 6];
      if ( (v20 & 2) != 0 )
      {
        v21 = *(_QWORD **)(v16 + 8);
      }
      else
      {
        if ( (v20 & 1) == 0 )
        {
          goto LABEL_14;
        }
        v22 = *(_QWORD *)(v16 + 8);
        if ( !v22 )
        {
          goto LABEL_14;
        }
        v21 = *(_QWORD **)(v22 + 456);
      }
      if ( v21 == v19 )
      {
        v8 = (unsigned __int8)UserSetUserObjectCapability(a1, a2, v26, a4 != 0);
        goto LABEL_12;
      }
    }
LABEL_14:
    UserSetLastError(5);
  }
LABEL_13:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v27);
  UserSessionSwitchLeaveCrit(v24, v23);
  return v8;
}

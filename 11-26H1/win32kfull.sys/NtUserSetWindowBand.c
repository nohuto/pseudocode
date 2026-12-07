/*
 * XREFs of NtUserSetWindowBand
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxSetWindowBand@@YAHPEAUtagWND@@0W4ZBID@@W4WindowBandOptions@@@Z
 *     _GetProp
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetWindowBand(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // rbp
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // r8
  char v15; // r14
  __int64 UserSessionState; // rax
  __int64 v17; // r9
  int v18; // ecx
  int v19; // eax
  __int64 v20; // rdx
  ULONG_PTR v22[2]; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter3[5]; // [rsp+30h] [rbp-28h] BYREF

  v6 = EnterCrit(0LL, 1LL);
  v7 = ValidateHwnd(a1);
  v10 = 0;
  v11 = v7;
  if ( v7 )
  {
    v9 = *(_QWORD *)(v7 + 40);
    v8 = *(_WORD *)(v9 + 42) & 0x2FFF;
    if ( (_DWORD)v8 != 669 && (_DWORD)v8 != 671 )
    {
      Win32HM_LockIntoThread<0>(v6, v7, v22);
      v15 = 1;
      if ( (unsigned __int64)a2 - 2 > 0xFFFFFFFFFFFFFFFBuLL )
      {
        v15 = 0;
      }
      else
      {
        a2 = (_QWORD *)ValidateHwndStrict((__int64)a2);
        if ( !a2 )
        {
          goto LABEL_17;
        }
      }
      UserSessionState = W32GetUserSessionState(v13, v12, v14);
      if ( GetProp(v11, *(unsigned __int16 *)(UserSessionState + 42538), 1LL, v17) )
      {
        v18 = 5;
      }
      else
      {
        if ( (unsigned __int64)a2 < 0xFFFFFFFFFFFFFFFEuLL || a3 == 1 )
        {
          BugCheckParameter3[1] = 0LL;
          BugCheckParameter3[0] = -1LL;
          if ( v15 )
          {
            Win32HM_LockIntoThread<1>(v6, (__int64)a2, (__int64 *)BugCheckParameter3);
          }
          v19 = IsImmersiveBroker(*(_QWORD *)(v6 + 456));
          v10 = xxxSetWindowBand(v11, a2, a3, v19 != 0 ? 3 : 1);
          Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v20);
          goto LABEL_17;
        }
        v18 = 87;
      }
      UserSetLastError(v18);
LABEL_17:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v22, v12);
    }
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}

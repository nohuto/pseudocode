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
  __int64 v13; // rcx
  char v14; // r14
  __int64 UserSessionState; // rax
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rdx
  ULONG_PTR v20[2]; // [rsp+20h] [rbp-38h] BYREF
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
      Win32HM_LockIntoThread<0>(v6, v7, v20);
      v14 = 1;
      if ( (unsigned __int64)a2 - 2 > 0xFFFFFFFFFFFFFFFBuLL )
      {
        v14 = 0;
      }
      else
      {
        a2 = (_QWORD *)ValidateHwndStrict((__int64)a2);
        if ( !a2 )
        {
          goto LABEL_17;
        }
      }
      UserSessionState = W32GetUserSessionState(v13, v12);
      if ( GetProp(v11, *(unsigned __int16 *)(UserSessionState + 42538), 1u) )
      {
        v16 = 5;
      }
      else
      {
        if ( (unsigned __int64)a2 < 0xFFFFFFFFFFFFFFFEuLL || a3 == 1 )
        {
          BugCheckParameter3[1] = 0LL;
          BugCheckParameter3[0] = -1LL;
          if ( v14 )
          {
            Win32HM_LockIntoThread<1>(v6, (__int64)a2, (__int64 *)BugCheckParameter3);
          }
          v17 = IsImmersiveBroker(*(_QWORD *)(v6 + 456));
          v10 = xxxSetWindowBand(v11, a2, a3, v17 != 0 ? 3 : 1);
          Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v18);
          goto LABEL_17;
        }
        v16 = 87;
      }
      UserSetLastError(v16);
LABEL_17:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v20, v12);
    }
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}

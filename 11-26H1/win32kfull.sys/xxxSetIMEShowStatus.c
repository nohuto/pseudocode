/*
 * XREFs of ?xxxSetIMEShowStatus@@YAHHHPEAH@Z
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxNotifyImeShowStatus@@YAXPEAUtagWND@@@Z
 *     PopAndFreeAlwaysW32ThreadLock
 *     UpdateWinIniInt
 */

__int64 __fastcall xxxSetIMEShowStatus(unsigned int a1, int a2, int *a3)
{
  __int64 v6; // rdx
  int v7; // ecx
  __int64 v8; // r8
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  int v12; // edx
  _DWORD *v13; // rcx
  __int64 v14; // r8
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int64 ProfileUserName; // rax
  int v20; // edx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rbx
  int v24; // edx
  __int64 v25; // r8
  __int64 v26; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v28; // [rsp+30h] [rbp-20h]

  *a3 = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 15312) == a1 )
  {
    return 1LL;
  }
  if ( !a2 )
  {
LABEL_3:
    *(_DWORD *)(W32GetUserSessionState(v7, v6, v8) + 15312) = a1;
    v13 = *(_DWORD **)(W32GetUserSessionState(v10, v9, v11) + 21040);
    if ( (*v13 & 4) != 0 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState((_DWORD)v13, v12, v14) + 20056) )
      {
        v21 = *(_QWORD *)(W32GetUserSessionState(v16, v15, v17) + 20056);
        if ( *(_QWORD *)(v21 + 136) )
        {
          v23 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v21, v20, v22) + 20056) + 136LL) + 16LL);
          if ( *(_QWORD *)(v23 + 816) )
          {
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v23 + 520), 0, 0) & 1) == 0 )
            {
              Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
                BugCheckParameter3,
                *(_QWORD *)(v23 + 816));
              xxxNotifyImeShowStatus(*(struct tagWND **)(v23 + 816), v24, v25);
              Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v26);
            }
          }
        }
      }
    }
    return 1LL;
  }
  v28 = -1LL;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  ProfileUserName = CreateProfileUserName((__int64)BugCheckParameter3);
  if ( ProfileUserName )
  {
    *a3 = UpdateWinIniInt(ProfileUserName, 0x23u, 0xECu, a1);
  }
  if ( *a3 )
  {
    if ( v28 != -1 )
    {
      PopAndFreeAlwaysW32ThreadLock((__int64)BugCheckParameter3, v6);
    }
    goto LABEL_3;
  }
  if ( v28 != -1 )
  {
    PopAndFreeAlwaysW32ThreadLock((__int64)BugCheckParameter3, v6);
  }
  return 0LL;
}

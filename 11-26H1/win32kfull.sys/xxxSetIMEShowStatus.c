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

__int64 __fastcall xxxSetIMEShowStatus(__int64 a1, __int64 a2, int *a3)
{
  int v4; // esi
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  _DWORD *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 ProfileUserName; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v22; // [rsp+30h] [rbp-20h]

  *a3 = 0;
  v4 = a2;
  v5 = a1;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 15312) == (_DWORD)a1 )
  {
    return 1LL;
  }
  if ( !v4 )
  {
LABEL_3:
    *(_DWORD *)(W32GetUserSessionState(v7, v6) + 15312) = v5;
    v11 = *(_DWORD **)(W32GetUserSessionState(v9, v8) + 21040);
    if ( (*v11 & 4) != 0 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v11, v10) + 20056) )
      {
        v17 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 20056);
        if ( *(_QWORD *)(v17 + 136) )
        {
          v18 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v17, v16) + 20056) + 136LL) + 16LL);
          if ( *(_QWORD *)(v18 + 816) )
          {
            if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v18 + 520), 0, 0) & 1) == 0 )
            {
              Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
                BugCheckParameter3,
                *(_QWORD *)(v18 + 816));
              xxxNotifyImeShowStatus(*(struct tagWND **)(v18 + 816), v19);
              Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v20);
            }
          }
        }
      }
    }
    return 1LL;
  }
  v22 = -1LL;
  *(_OWORD *)BugCheckParameter3 = 0LL;
  ProfileUserName = CreateProfileUserName((__int64)BugCheckParameter3);
  if ( ProfileUserName )
  {
    *a3 = UpdateWinIniInt(ProfileUserName, 0x23u, 0xECu, v5);
  }
  if ( *a3 )
  {
    if ( v22 != -1 )
    {
      PopAndFreeAlwaysW32ThreadLock((__int64)BugCheckParameter3, v6);
    }
    goto LABEL_3;
  }
  if ( v22 != -1 )
  {
    PopAndFreeAlwaysW32ThreadLock((__int64)BugCheckParameter3, v6);
  }
  return 0LL;
}

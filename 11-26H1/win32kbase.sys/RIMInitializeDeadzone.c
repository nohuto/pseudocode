/*
 * XREFs of RIMInitializeDeadzone
 * Callers:
 *     RIMCreatePointerDeviceInfo
 *     RIMIDECreatePointerDeviceInfo
 * Callees:
 *     ?Initialize@RIMDeadzone@@QEAAJXZ
 *     ?Release@RIMDeadzone@@QEAAXXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     rimDestroyDeadzone
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMInitializeDeadzone(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  RIMDeadzone *v11; // rax
  __int64 v12; // r8
  char **v13; // rbx
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  WPP_TRACE_CONTROL_BLOCK **v15; // rdx
  char v16; // si
  __int64 v17; // rax
  char v18; // si
  char v19; // bp
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rax

  v3 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 32));
  if ( *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 248) )
  {
    v25 = *(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 248);
    ++*(_DWORD *)(v25 + 4);
  }
  else
  {
    v11 = (RIMDeadzone *)Win32AllocPoolZInitImpl(256LL, 0x40uLL, 2053394514LL);
    v13 = (char **)v11;
    if ( v11 )
    {
      v3 = RIMDeadzone::Initialize(v11);
      if ( v3 < 0 )
      {
        v18 = 0;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          v14 = (WPP_TRACE_CONTROL_BLOCK *)WPP_GLOBAL_Control->Flags[0];
          if ( ((unsigned __int8)v14 & 1) != 0 && WPP_GLOBAL_Control->Level >= 3u )
          {
            v18 = 1;
          }
        }
        v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v20 = W32GetUserSessionState(v14, &WPP_GLOBAL_Control, v12);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v18,
            v19,
            *(void **)(v20 + 20504),
            3u,
            1u,
            0xDu,
            &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
        }
        RIMDeadzone::Release(v13);
        rimDestroyDeadzone(v22, v21, v23);
        GreDeleteFastMutex((char *)v13);
        v13 = 0LL;
      }
    }
    else
    {
      v14 = WPP_GLOBAL_Control;
      v15 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        LOBYTE(v3) = 1;
      }
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control, v12);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v3,
          v16,
          *(void **)(v17 + 20504),
          3u,
          1u,
          0xCu,
          &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids);
      }
      v3 = -1073741801;
    }
    *(_QWORD *)(W32GetUserSessionState(v14, v15, v12) + 248) = v13;
  }
  v27 = W32GetUserSessionState(v25, v24, v26);
  RIMUnlockExclusive((unsigned __int64 *)(v27 + 32));
  return (unsigned int)v3;
}

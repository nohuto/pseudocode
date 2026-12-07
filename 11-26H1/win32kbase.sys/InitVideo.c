/*
 * XREFs of InitVideo
 * Callers:
 *     ?UserInitialize@@YAJXZ
 *     xxxRemoteConnect
 * Callees:
 *     ??4?$SGRDPgProtocolType@G@@QEAAAEAGAEBG@Z
 *     ?DispBrokerUpdateKernelDisplayPolicies@@YAXXZ
 *     ?IsUtilitySession@@YAHXZ
 *     _guard_dispatch_icall
 *     CacheRotationInfo
 *     DrvCloseGraphicsDevices
 *     DrvInitConsole
 *     DrvSetDisplayConfig
 *     Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline
 *     GreReinitializePerUserDpiSetting
 *     GreUpdateSharedDevCaps
 *     InitUserScreen
 *     UpdateExternalMonitorConnectedStatus
 */

struct _MDEV *__fastcall InitVideo(__int64 a1, __int64 a2)
{
  int v3; // edi
  __int16 v4; // si
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct _MDEV *v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 UserSessionState; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  int (*v29)(void); // rax
  __int64 v30; // rax
  __int16 v32; // [rsp+B8h] [rbp+10h] BYREF
  struct _MDEV *v33; // [rsp+C0h] [rbp+18h] BYREF

  v33 = 0LL;
  v3 = 0;
  v4 = *(_WORD *)(W32GetUserSessionState(a1, a2) + 70120);
  if ( (int)DrvInitConsole(v5) < 0 )
  {
    return 0LL;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v7, v6) + 69968)
    && (!*(_DWORD *)(W32GetUserSessionState(v9, v8) + 69972) || (unsigned int)IsUtilitySession()) )
  {
    v32 = -1;
    SGRDPgProtocolType<unsigned short>::operator=(v9, &v32);
    *(_DWORD *)(W32GetUserSessionState(v12, v11) + 308) = 0xFFFF;
    v3 = 1;
    v9 = *(_QWORD *)(W32GetSessionState(v13) + 88);
    *(_DWORD *)(v9 + 1148) = 0;
  }
  DispBrokerUpdateKernelDisplayPolicies(v9, v8, v10);
  GreReinitializePerUserDpiSetting(v14);
  if ( (int)DrvSetDisplayConfig(0, 0LL, 0x88Fu, 0x802u, 0LL, 0, 0LL, 0LL, 0LL, &v33, 0LL, 0LL, 0LL, 0LL, 0LL, a1, 0LL) < 0 )
  {
    return 0LL;
  }
  if ( !(unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline()
    && !*(_WORD *)(W32GetUserSessionState(v16, v15) + 70120) )
  {
    UpdateExternalMonitorConnectedStatus(1);
  }
  v17 = *(_QWORD *)(W32GetSessionState(v16) + 88);
  *(_DWORD *)(v17 + 1148) = 0;
  v18 = *(_QWORD *)v33;
  v20 = *(_QWORD *)(W32GetUserSessionState(v17, v19) + 58104);
  *(_QWORD *)(v20 + 40) = v18;
  v21 = v33;
  v23 = *(_QWORD *)(W32GetUserSessionState(v20, v22) + 58104);
  *(_QWORD *)(v23 + 16) = v21;
  UserSessionState = W32GetUserSessionState(v23, v24);
  GreUpdateSharedDevCaps(*(_QWORD *)(*(_QWORD *)(UserSessionState + 58104) + 40LL));
  if ( !(unsigned int)InitUserScreen() )
  {
    return 0LL;
  }
  if ( v3 )
  {
    if ( !v4 && !(unsigned int)IsUtilitySession() )
    {
      RtlSetActiveConsoleId(0xFFFFFFFFLL);
    }
    DrvCloseGraphicsDevices(1LL);
  }
  else
  {
    v28 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v26) + 48);
    v29 = *(int (**)(void))(v28 + 2680);
    if ( v29 && v29() >= 0 )
    {
      CacheRotationInfo(v28);
    }
  }
  v30 = W32GetUserSessionState(v28, v27);
  *(_DWORD *)(v30 + 70304) |= 4u;
  return v33;
}

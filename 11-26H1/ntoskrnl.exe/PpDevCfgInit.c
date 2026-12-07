/*
 * XREFs of PpDevCfgInit
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryValue
 *     memset_0
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgReadDriverPolicy
 *     PiDevCfgSetObjectProperty
 *     PiDmEnumObjectsWithCallback
 *     PiDrvDbEnumNodes
 *     PiDrvDbQuerySyncNodesUpdated
 *     PipOpenServiceEnumKeys
 *     PpDevCfgRequestDeviceInstall
 *     RtlIsStateSeparationEnabled
 *     ZwClose
 */

__int64 PpDevCfgInit()
{
  char v0; // r14
  __int64 v1; // rcx
  int ObjectProperties; // esi
  int v3; // edi
  int v4; // ebx
  __int64 v5; // rcx
  int SyncNodesUpdated; // eax
  int v8; // [rsp+28h] [rbp-D8h]
  char v9; // [rsp+60h] [rbp-A0h] BYREF
  char v10[3]; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned int v11; // [rsp+64h] [rbp-9Ch] BYREF
  int v12; // [rsp+68h] [rbp-98h] BYREF
  int v13; // [rsp+6Ch] [rbp-94h] BYREF
  int v14; // [rsp+70h] [rbp-90h] BYREF
  int v15; // [rsp+74h] [rbp-8Ch] BYREF
  int v16; // [rsp+78h] [rbp-88h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  HANDLE v18; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING v19; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v20; // [rsp+A0h] [rbp-60h] BYREF
  int v21; // [rsp+A8h] [rbp-58h]
  int *v22; // [rsp+B0h] [rbp-50h]
  int v23; // [rsp+B8h] [rbp-48h]
  int v24; // [rsp+C0h] [rbp-40h]
  __int64 *v25; // [rsp+C8h] [rbp-38h]
  int v26; // [rsp+D0h] [rbp-30h]
  int *v27; // [rsp+D8h] [rbp-28h]
  int v28; // [rsp+E0h] [rbp-20h]
  int v29; // [rsp+E8h] [rbp-18h]
  __int64 *v30; // [rsp+F0h] [rbp-10h]
  int v31; // [rsp+F8h] [rbp-8h]
  char *v32; // [rsp+100h] [rbp+0h]
  int v33; // [rsp+108h] [rbp+8h]
  int v34; // [rsp+110h] [rbp+10h]

  v12 = 0;
  v14 = 0;
  v9 = 0;
  v0 = 0;
  v10[0] = 0;
  v19 = 0LL;
  v18 = 0LL;
  Handle = 0LL;
  v13 = 0;
  memset_0(&v20, 0, 0x78uLL);
  v21 = 7;
  v20 = DEVPKEY_DriverDatabase_ConfigMode;
  v23 = 4;
  v22 = &v12;
  v25 = DEVPKEY_DriverDatabase_ConfigOptions;
  v26 = 7;
  v27 = &v14;
  v28 = 4;
  v32 = &v9;
  v30 = DEVPKEY_DriverDatabase_Updated;
  v31 = 17;
  v33 = 1;
  ObjectProperties = PiDevCfgQueryObjectProperties(v1, (__int64)L"SYSTEM", 7u, 0LL, (__int64)&v20, 3u);
  if ( ObjectProperties >= 0 )
  {
    if ( v24 >= 0 )
    {
      if ( (v12 & 3) == 0 )
      {
        v12 = 0;
      }
    }
    else
    {
      v12 = 3;
    }
    if ( v29 < 0 )
    {
      v14 = 0;
    }
    if ( v34 < 0 )
    {
      v9 = 0;
    }
    *(_DWORD *)&v19.Length = 1835034;
    v19.Buffer = L"DeviceInstall";
    if ( PipOpenServiceEnumKeys(&v19, 0x20019u, &v18, 0LL, 0) >= 0 )
    {
      v3 = 1;
      v4 = 0;
      v15 = 1;
      v16 = 0;
      if ( (int)PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, (__int64)v18, L"Parameters", 0, 0x20019u, &Handle) >= 0 )
      {
        if ( RtlIsStateSeparationEnabled() )
        {
          v11 = 4;
          if ( PnpCtxRegQueryValue(v5, Handle, L"DeviceInstallMode", &v13, &v15, &v11) < 0
            || v13 != 4
            || (v3 = v15, v11 != 4) )
          {
            v3 = 0;
          }
        }
        v11 = 4;
        if ( PnpCtxRegQueryValue(v5, Handle, L"DriverUpdatesPending", &v13, &v16, &v11) >= 0 && v13 == 4 && v11 == 4 )
        {
          v4 = v16;
        }
        ZwClose(Handle);
      }
      ZwClose(v18);
      if ( v3 )
      {
        PiDevCfgFlags |= 2u;
        if ( v4 )
        {
          PpDevCfgRequestDeviceInstall();
        }
      }
    }
    PiDevCfgMode = v12;
    PiDevCfgOptions = v14;
    PiDevCfgReadDriverPolicy(1, &PiDevCfgSystemDriverPolicy);
    if ( PiDevCfgMode )
    {
      if ( (PiDevCfgOptions & 0x20) != 0 || (PiDevCfgFlags & 2) == 0 )
      {
        SyncNodesUpdated = PiDrvDbQuerySyncNodesUpdated(0, v10);
        v0 = v10[0];
        if ( SyncNodesUpdated >= 0 )
        {
          if ( v10[0] )
          {
            PiDevCfgFlags |= 1u;
          }
        }
      }
      if ( v9 == -1 )
      {
        PiDevCfgFlags |= 1u;
      }
    }
    if ( (PiDevCfgFlags & 1) != 0 )
    {
      if ( !RtlIsStateSeparationEnabled() || (ObjectProperties = PiDrvDbEnumNodes(), ObjectProperties >= 0) )
      {
        ObjectProperties = PiDmEnumObjectsWithCallback(1, (__int64)PiDevCfgInitDeviceCallback, 0LL);
        if ( ObjectProperties >= 0 )
        {
          if ( v9 == -1 )
          {
            PiDevCfgSetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              0LL,
              L"SYSTEM",
              7u,
              0LL,
              v8,
              DEVPKEY_DriverDatabase_Updated,
              0,
              0LL,
              0,
              0);
          }
          if ( v0 )
          {
            PiDrvDbQuerySyncNodesUpdated(1, 0LL);
          }
        }
      }
    }
  }
  return (unsigned int)ObjectProperties;
}

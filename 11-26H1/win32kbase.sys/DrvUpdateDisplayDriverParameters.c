/*
 * XREFs of DrvUpdateDisplayDriverParameters
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ApplyPathModalityToCdsRegistryStore
 * Callees:
 *     ??1EnsureMonitorDevices@@QEAA@XZ
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     ?DrvWriteDisplayDriverParameters@@YAJPEAUtagGRAPHICS_DEVICE@@KPEBGQEAU_devicemodeW@@HH@Z
 *     ?GetMonitorDevice@EnsureMonitorDevices@@QEBAXKAEAUtagVIDEO_MONITOR_DEVICE@@@Z
 *     ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     __security_check_cookie
 *     GreDeleteFastMutex
 *     memmove
 *     PALLOCNOZ
 *     UserIsRemoteAndNotDisconnectConnection
 */

__int64 __fastcall DrvUpdateDisplayDriverParameters(
        struct tagGRAPHICS_DEVICE *a1,
        struct _devicemodeW *a2,
        __int64 a3,
        int a4)
{
  int v4; // r13d
  unsigned int v7; // edi
  int v8; // r12d
  __int64 v9; // r8
  const unsigned __int16 *RegistryHandleFromDeviceMap; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned __int16 *v14; // r15
  int v15; // esi
  unsigned int v16; // r15d
  char *v18; // rcx
  unsigned int v19; // edi
  unsigned __int64 v20; // rax
  const unsigned __int16 *v21; // rax
  __int64 v22; // rdx
  unsigned __int16 *v23; // rsi
  unsigned int v25; // [rsp+30h] [rbp-40h]
  _BYTE v26[8]; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v27; // [rsp+40h] [rbp-30h]
  __int64 v28; // [rsp+48h] [rbp-28h]
  __int128 v29; // [rsp+50h] [rbp-20h] BYREF
  int v30; // [rsp+60h] [rbp-10h]

  v4 = a3;
  v7 = -1073741823;
  v8 = 2;
  if ( (unsigned int)UserIsRemoteAndNotDisconnectConnection((__int64)a1, (__int64)a2, a3) )
  {
    *((_DWORD *)a1 + 63) = v4 == 0;
    if ( (*((_DWORD *)a1 + 40) & 8) != 0 && a2 )
    {
      v18 = (char *)*((_QWORD *)a1 + 33);
      v19 = a2->dmDriverExtra + a2->dmSize;
      if ( v18 )
      {
        GreDeleteFastMutex(v18);
        *((_QWORD *)a1 + 33) = 0LL;
      }
      v20 = PALLOCNOZ(v19, 1936876615LL, v9);
      *((_QWORD *)a1 + 33) = v20;
      if ( !v20 )
      {
        return 3221225495LL;
      }
      *(_OWORD *)v20 = *(_OWORD *)a2->dmDeviceName;
      *(_OWORD *)(v20 + 16) = *(_OWORD *)&a2->dmDeviceName[8];
      *(_OWORD *)(v20 + 32) = *(_OWORD *)&a2->dmDeviceName[16];
      *(_OWORD *)(v20 + 48) = *(_OWORD *)&a2->dmDeviceName[24];
      *(_OWORD *)(v20 + 64) = *(_OWORD *)&a2->dmSpecVersion;
      *(_devicemodeW::$7C37C441D3DDD4508EABAFA1EF31D942 *)(v20 + 80) = *(_devicemodeW::$7C37C441D3DDD4508EABAFA1EF31D942 *)((char *)&a2->76 + 4);
      *(_OWORD *)(v20 + 96) = *(_OWORD *)&a2->dmYResolution;
      *(_OWORD *)(v20 + 112) = *(_OWORD *)&a2->dmFormName[5];
      *(_OWORD *)(v20 + 128) = *(_OWORD *)&a2->dmFormName[13];
      *(_OWORD *)(v20 + 144) = *(_OWORD *)&a2->dmFormName[21];
      *(_OWORD *)(v20 + 160) = *(_OWORD *)&a2->dmFormName[29];
      *(_OWORD *)(v20 + 176) = *(_OWORD *)&a2->dmPelsHeight;
      *(_OWORD *)(v20 + 192) = *(_OWORD *)&a2->dmICMIntent;
      *(_QWORD *)(v20 + 208) = *(_QWORD *)&a2->dmReserved2;
      *(_DWORD *)(v20 + 216) = a2->dmPanningHeight;
      memmove((void *)(*((_QWORD *)a1 + 33) + 220LL), &a2[1], a2->dmDriverExtra);
    }
    return 0LL;
  }
  while ( 1 )
  {
    RegistryHandleFromDeviceMap = (const unsigned __int16 *)DrvGetRegistryHandleFromDeviceMap(
                                                              (unsigned __int16 *)a1,
                                                              v8,
                                                              0LL,
                                                              0LL,
                                                              0,
                                                              0LL);
    v14 = (unsigned __int16 *)RegistryHandleFromDeviceMap;
    if ( RegistryHandleFromDeviceMap )
    {
      v15 = DrvWriteDisplayDriverParameters(a1, v11, RegistryHandleFromDeviceMap, a2, v4);
      ZwClose(v14);
      v16 = 0;
      v7 = v15;
      if ( v15 >= 0 )
      {
        break;
      }
    }
    if ( v8 != 2 )
    {
      goto LABEL_5;
    }
    v8 = 0;
  }
  if ( a4 )
  {
    v27 = 0;
    v28 = 0LL;
    EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice((EnsureMonitorDevices *)v26, a1);
    if ( v27 )
    {
      v25 = v15;
      do
      {
        v30 = 0;
        v29 = 0LL;
        EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v26, v16, (struct tagVIDEO_MONITOR_DEVICE *)&v29);
        if ( (v29 & 3) == 3 )
        {
          v21 = (const unsigned __int16 *)DrvGetRegistryHandleFromDeviceMap(
                                            (unsigned __int16 *)a1,
                                            v8,
                                            (unsigned int *)&v29 + 1,
                                            0LL,
                                            0,
                                            0LL);
          v23 = (unsigned __int16 *)v21;
          if ( v21 )
          {
            DrvWriteDisplayDriverParameters(a1, v22, v21, a2, v4);
            ZwClose(v23);
          }
        }
        ++v16;
      }
      while ( v16 < v27 );
      v7 = v25;
    }
    EnsureMonitorDevices::~EnsureMonitorDevices((EnsureMonitorDevices *)v26);
  }
LABEL_5:
  if ( (unsigned int)UserIsRemoteAndNotDisconnectConnection(v12, v11, v13) )
  {
    return 0;
  }
  return v7;
}

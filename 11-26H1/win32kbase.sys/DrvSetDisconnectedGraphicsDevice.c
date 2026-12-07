/*
 * XREFs of ?DrvSetDisconnectedGraphicsDevice@@YAHH@Z
 * Callers:
 *     DrvUpdateGraphicsDeviceList
 * Callees:
 *     ?DrvAddAdapterLuid@@YAJU_LUID@@@Z
 *     ?DrvGetDeviceConfigurationInformation@@YAXPEAUtagGRAPHICS_DEVICE@@PEAXH@Z
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     __security_check_cookie
 *     DrvCleanupOneGraphicsDevice
 *     PALLOCMEM
 *     PALLOCNOZ
 */

__int64 __fastcall DrvSetDisconnectedGraphicsDevice(__int64 a1)
{
  int v1; // r15d
  unsigned int v2; // r14d
  _QWORD *v3; // rdi
  unsigned __int64 v5; // rbx
  WCHAR v6; // ax
  WCHAR *RegistryHandleFromDeviceMap; // rax
  __int64 v8; // r8
  WCHAR *v9; // rsi
  unsigned __int16 *v10; // rax
  HANDLE v11; // rax
  NTSTATUS v12; // [rsp+30h] [rbp-40h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-38h] BYREF
  WCHAR ValueName[16]; // [rsp+48h] [rbp-28h] BYREF

  v1 = a1;
  v2 = 0;
  wcscpy(ValueName, L"\\Device\\Disc");
  v12 = 0;
  v3 = *(_QWORD **)(W32GetSessionState(a1) + 88);
  if ( v1 )
  {
    if ( v3[165] )
    {
      return 1LL;
    }
  }
  else if ( v3[163] )
  {
    return 1LL;
  }
  v5 = PALLOCMEM(0x130uLL, 0x76646747u);
  if ( v5 )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(
      &DestinationString,
      L"\\REGISTRY\\Machine\\System\\CurrentControlSet\\Services\\TSDDD\\Device0");
    RtlWriteRegistryValue(4u, L"VIDEO", ValueName, 1u, DestinationString.Buffer, DestinationString.Length + 2);
    *(_OWORD *)v5 = *(_OWORD *)ValueName;
    *(_QWORD *)(v5 + 16) = *(_QWORD *)&ValueName[8];
    v6 = ValueName[12];
    *(_DWORD *)(v5 + 160) |= 0x2000000u;
    *(_WORD *)(v5 + 24) = v6;
    *(_WORD *)(v5 + 216) = -1;
    RegistryHandleFromDeviceMap = (WCHAR *)DrvGetRegistryHandleFromDeviceMap(
                                             (unsigned __int16 *)v5,
                                             0,
                                             0LL,
                                             0LL,
                                             0,
                                             &v12);
    v9 = RegistryHandleFromDeviceMap;
    if ( v12 < 0 )
    {
      goto LABEL_9;
    }
    if ( RegistryHandleFromDeviceMap )
    {
      DrvGetDeviceConfigurationInformation((unsigned int *)v5, RegistryHandleFromDeviceMap, 0);
      ZwClose(v9);
      v2 = 1;
    }
    if ( v12 < 0 )
    {
      goto LABEL_9;
    }
    if ( !*(_QWORD *)(v5 + 208) )
    {
      v10 = (unsigned __int16 *)PALLOCNOZ(0x20uLL, 1936876615LL, v8);
      *(_QWORD *)(v5 + 208) = v10;
      if ( v10 )
      {
        v11 = DrvGetRegistryHandleFromDeviceMap((unsigned __int16 *)v5, 0, 0LL, v10, 0x10u, &v12);
        if ( v11 )
        {
          ZwClose(v11);
        }
      }
      else
      {
        v12 = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
    if ( v12 < 0 )
    {
LABEL_9:
      DrvCleanupOneGraphicsDevice(v5);
      return 0LL;
    }
    swprintf_s((wchar_t *)(v5 + 64), 0x20uLL, L"WinDisc");
    *(_QWORD *)(v5 + 136) = 0LL;
    if ( v3[148] )
    {
      *(_QWORD *)(v3[149] + 128LL) = v5;
    }
    else
    {
      v3[148] = v5;
    }
    v3[149] = v5;
    if ( v1 )
    {
      v3[165] = v5;
    }
    else
    {
      v3[163] = v5;
    }
    if ( (*(_DWORD *)(v5 + 160) & 0x800000) != 0 )
    {
      DrvAddAdapterLuid(*(struct _LUID *)(v5 + 240));
    }
  }
  return v2;
}

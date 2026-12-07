/*
 * XREFs of DrvGetDisplayDriverParameters
 * Callers:
 *     ?DrvProbeAndCaptureDevmode@@YAJPEAUtagGRAPHICS_DEVICE@@PEAPEAU_devicemodeW@@PEAH2PEAU2@HHHH3@Z
 *     DrvEnumDisplaySettings
 * Callees:
 *     ?DrvGetDisplayDriverDpiSetting@@YAXPEAU_devicemodeW@@@Z
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     ?DrvLogDisplayDriverEvent@@YAXW4_DISP_DRIVER_LOG@@@Z
 *     __security_check_cookie
 *     memmove
 *     memset
 *     UserGetDisconnectDeviceResolutionHint
 *     UserIsRemoteAndNotDisconnectConnection
 */

__int64 __fastcall DrvGetDisplayDriverParameters(__int64 a1, struct _devicemodeW *a2, int a3, __int64 a4)
{
  DWORD *p_dmDisplayFixedOutput; // rdi
  NTSTATUS RegistryValues; // r15d
  int v9; // r13d
  DWORD *p_dmBitsPerPel; // rcx
  DWORD *v11; // r12
  DWORD *p_dmPelsWidth; // rdx
  int v13; // edi
  PWSTR *p_Name; // rcx
  __int64 v15; // r9
  wchar_t **v16; // r8
  WCHAR *v17; // rax
  unsigned int v18; // edi
  WCHAR *RegistryHandleFromDeviceMap; // r14
  __int64 v20; // rcx
  __int64 SessionState; // rax
  int v22; // eax
  _OWORD *v24; // rdx
  __int128 v25; // xmm0
  _OWORD *v26; // rdx
  WORD dmDriverExtra; // ax
  __int64 v28; // rdx
  __int64 v29; // r8
  DWORD QueryRoutine_high; // eax
  int v31; // [rsp+30h] [rbp-D0h] BYREF
  int v32; // [rsp+34h] [rbp-CCh] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+120h] [rbp+20h]
  int v35; // [rsp+128h] [rbp+28h]
  __int64 v36; // [rsp+130h] [rbp+30h]
  _devicemodeW::$4FBEBCCE69364E072421C9DF045BB77C *p_dmDisplayFlags; // [rsp+138h] [rbp+38h]
  int v38; // [rsp+140h] [rbp+40h]
  __int64 v39; // [rsp+148h] [rbp+48h]
  int v40; // [rsp+150h] [rbp+50h]
  __int64 v41; // [rsp+158h] [rbp+58h]
  int v42; // [rsp+160h] [rbp+60h]
  __int64 v43; // [rsp+168h] [rbp+68h]
  DWORD *p_dmPanningWidth; // [rsp+170h] [rbp+70h]
  int v45; // [rsp+178h] [rbp+78h]
  __int64 v46; // [rsp+180h] [rbp+80h]
  int v47; // [rsp+188h] [rbp+88h]
  __int64 v48; // [rsp+190h] [rbp+90h]
  int v49; // [rsp+198h] [rbp+98h]
  __int64 v50; // [rsp+1A0h] [rbp+A0h]
  DWORD *p_dmPanningHeight; // [rsp+1A8h] [rbp+A8h]
  int v52; // [rsp+1B0h] [rbp+B0h]
  __int64 v53; // [rsp+1B8h] [rbp+B8h]
  int v54; // [rsp+1C0h] [rbp+C0h]
  __int64 v55; // [rsp+1C8h] [rbp+C8h]
  int v56; // [rsp+1D0h] [rbp+D0h]
  __int64 v57; // [rsp+1D8h] [rbp+D8h]
  DWORD *p_dmDisplayOrientation; // [rsp+1E0h] [rbp+E0h]
  int v59; // [rsp+1E8h] [rbp+E8h]
  __int64 v60; // [rsp+1F0h] [rbp+F0h]
  int v61; // [rsp+1F8h] [rbp+F8h]
  __int64 v62; // [rsp+200h] [rbp+100h]
  int v63; // [rsp+208h] [rbp+108h]
  __int64 v64; // [rsp+210h] [rbp+110h]
  DWORD *v65; // [rsp+218h] [rbp+118h]
  int v66; // [rsp+220h] [rbp+120h]
  __int64 v67; // [rsp+228h] [rbp+128h]
  int v68; // [rsp+230h] [rbp+130h]
  __int64 v69; // [rsp+238h] [rbp+138h]
  int v70; // [rsp+240h] [rbp+140h]
  __int64 v71; // [rsp+248h] [rbp+148h]
  _devicemodeW::$7C37C441D3DDD4508EABAFA1EF31D942 *p_dmOrientation; // [rsp+250h] [rbp+150h]
  int v73; // [rsp+258h] [rbp+158h]
  __int64 v74; // [rsp+260h] [rbp+160h]
  int v75; // [rsp+268h] [rbp+168h]
  __int64 v76; // [rsp+270h] [rbp+170h]
  int v77; // [rsp+278h] [rbp+178h]
  __int64 v78; // [rsp+280h] [rbp+180h]
  LONG *p_y; // [rsp+288h] [rbp+188h]
  int v80; // [rsp+290h] [rbp+190h]
  __int64 v81; // [rsp+298h] [rbp+198h]
  int v82; // [rsp+2A0h] [rbp+1A0h]
  __int64 v83; // [rsp+2A8h] [rbp+1A8h]
  int v84; // [rsp+2B0h] [rbp+1B0h]
  __int64 v85; // [rsp+2B8h] [rbp+1B8h]
  int *v86; // [rsp+2C0h] [rbp+1C0h]
  int v87; // [rsp+2C8h] [rbp+1C8h]
  __int64 v88; // [rsp+2D0h] [rbp+1D0h]
  int v89; // [rsp+2D8h] [rbp+1D8h]
  int (*v90)(unsigned __int16 *, unsigned int, void *, unsigned int, void *, void *); // [rsp+2E0h] [rbp+1E0h]
  int v91; // [rsp+2E8h] [rbp+1E8h]
  __int64 v92; // [rsp+2F0h] [rbp+1F0h]
  struct _devicemodeW *v93; // [rsp+2F8h] [rbp+1F8h]
  int v94; // [rsp+300h] [rbp+200h]
  int *v95; // [rsp+308h] [rbp+208h]
  int v96; // [rsp+310h] [rbp+210h]
  __int64 v97; // [rsp+318h] [rbp+218h]
  int v98; // [rsp+320h] [rbp+220h]
  __int64 v99; // [rsp+328h] [rbp+228h]
  __int128 v100; // [rsp+330h] [rbp+230h]
  __int128 v101; // [rsp+340h] [rbp+240h]

  p_dmDisplayFixedOutput = &a2->dmDisplayFixedOutput;
  v31 = 0;
  v32 = 0;
  RegistryValues = 0;
  v9 = 1;
  if ( a3 )
  {
    memset(a2, 0, sizeof(struct _devicemodeW));
  }
  else
  {
    p_dmBitsPerPel = &a2->dmBitsPerPel;
    v11 = &a2->dmDisplayFixedOutput;
    p_dmPelsWidth = &a2->dmPelsWidth;
    if ( a4 )
    {
      *p_dmBitsPerPel = *(_DWORD *)(a4 + 168);
      *p_dmPelsWidth = *(_DWORD *)(a4 + 172);
      a2->dmPelsHeight = *(_DWORD *)(a4 + 176);
      a2->dmDisplayFrequency = *(_DWORD *)(a4 + 184);
      a2->dmDisplayFlags = *(_DWORD *)(a4 + 180);
      a2->dmPanningWidth = *(_DWORD *)(a4 + 212);
      a2->dmPanningHeight = *(_DWORD *)(a4 + 216);
      a2->dmPosition.x = *(_DWORD *)(a4 + 76);
      a2->dmPosition.y = *(_DWORD *)(a4 + 80);
      a2->dmDisplayOrientation = *(_DWORD *)(a4 + 84);
      *p_dmDisplayFixedOutput = *(_DWORD *)(a4 + 88);
      dmDriverExtra = a2->dmDriverExtra;
      if ( dmDriverExtra >= *(_WORD *)(a4 + 70) )
      {
        dmDriverExtra = *(_WORD *)(a4 + 70);
      }
      a2->dmDriverExtra = dmDriverExtra;
      memmove(&a2[1], (const void *)(a4 + 220), dmDriverExtra);
      if ( (*(_DWORD *)(a4 + 72) & 0x20) != 0 )
      {
        v31 = 1;
      }
      goto LABEL_14;
    }
    QueryTable[0].EntryContext = p_dmBitsPerPel;
    p_dmPanningHeight = &a2->dmPanningHeight;
    QueryTable[2].EntryContext = &a2->dmPelsHeight;
    QueryTable[0].DefaultData = 0LL;
    QueryTable[0].DefaultLength = 0;
    QueryTable[1].QueryRoutine = 0LL;
    QueryTable[1].Name = 0LL;
    QueryTable[1].DefaultData = 0LL;
    QueryTable[1].DefaultLength = 0;
    QueryTable[2].QueryRoutine = 0LL;
    QueryTable[2].Name = 0LL;
    p_dmOrientation = (_devicemodeW::$7C37C441D3DDD4508EABAFA1EF31D942 *)&a2->dmOrientation;
    QueryTable[1].EntryContext = p_dmPelsWidth;
    p_dmDisplayOrientation = &a2->dmDisplayOrientation;
    p_y = &a2->dmPosition.y;
    QueryTable[0].QueryRoutine = 0LL;
    QueryTable[0].Flags = 288;
    QueryTable[0].Name = 0LL;
    QueryTable[0].DefaultType = 0x4000000;
    QueryTable[1].Flags = 288;
    QueryTable[1].DefaultType = 0x4000000;
    QueryTable[2].Flags = 288;
    QueryTable[2].DefaultType = 0x4000000;
    QueryTable[2].DefaultData = 0LL;
    QueryTable[2].DefaultLength = 0;
    QueryTable[3].QueryRoutine = 0LL;
    QueryTable[3].Flags = 288;
    QueryTable[3].Name = 0LL;
    QueryTable[3].EntryContext = &a2->dmDisplayFrequency;
    QueryTable[3].DefaultType = 0x4000000;
    QueryTable[3].DefaultData = 0LL;
    QueryTable[3].DefaultLength = 0;
    v34 = 0LL;
    v35 = 288;
    v36 = 0LL;
    p_dmDisplayFlags = (_devicemodeW::$4FBEBCCE69364E072421C9DF045BB77C *)&a2->dmDisplayFlags;
    v38 = 0x4000000;
    v39 = 0LL;
    v40 = 0;
    v41 = 0LL;
    v42 = 288;
    v43 = 0LL;
    p_dmPanningWidth = &a2->dmPanningWidth;
    v45 = 0x4000000;
    v46 = 0LL;
    v47 = 0;
    v48 = 0LL;
    v49 = 288;
    v50 = 0LL;
    v52 = 0x4000000;
    v53 = 0LL;
    v54 = 0;
    v55 = 0LL;
    v56 = 288;
    v57 = 0LL;
    v59 = 0x4000000;
    v60 = 0LL;
    v61 = 0;
    v62 = 0LL;
    v63 = 288;
    v64 = 0LL;
    v65 = p_dmDisplayFixedOutput;
    v66 = 0x4000000;
    v67 = 0LL;
    v68 = 0;
    v69 = 0LL;
    v70 = 288;
    v71 = 0LL;
    v73 = 0x4000000;
    v74 = 0LL;
    v75 = 0;
    v76 = 0LL;
    v77 = 288;
    v78 = 0LL;
    v86 = &v31;
    v90 = DrvDriverExtraCallback;
    v95 = &v32;
    v80 = 0x4000000;
    v81 = 0LL;
    v82 = 0;
    v83 = 0LL;
    v84 = 288;
    v85 = 0LL;
    v87 = 0x4000000;
    v88 = 0LL;
    v89 = 0;
    v91 = 0;
    v92 = 0LL;
    v93 = a2;
    v94 = 4;
    v96 = 0x10000;
    v97 = 0LL;
    v98 = 0;
    v99 = 0LL;
    v100 = 0LL;
    v101 = 0LL;
    if ( !a2->dmDriverExtra )
    {
      v90 = 0LL;
      v91 = 0;
      v92 = 0LL;
      a2->dmDriverExtra = 0;
    }
    v13 = *(_DWORD *)(a1 + 160) & 8;
    if ( !(unsigned int)UserIsRemoteAndNotDisconnectConnection((__int64)&a2->dmDisplayOrientation, 0x4000000LL, 0LL)
      || !v13
      || (v24 = *(_OWORD **)(a1 + 264)) == 0LL )
    {
      p_Name = &QueryTable[0].Name;
      v15 = 13LL;
      v16 = off_140251010;
      do
      {
        v17 = *v16++;
        *p_Name = v17;
        p_Name += 7;
        --v15;
      }
      while ( v15 );
      v18 = 1;
      while ( 1 )
      {
        RegistryHandleFromDeviceMap = (WCHAR *)DrvGetRegistryHandleFromDeviceMap(
                                                 (unsigned __int16 *)a1,
                                                 v9,
                                                 0LL,
                                                 0LL,
                                                 0,
                                                 0LL);
        if ( RegistryHandleFromDeviceMap )
        {
          RegistryValues = RtlQueryRegistryValues(0x40000000u, RegistryHandleFromDeviceMap, QueryTable, 0LL, 0LL);
          ZwClose(RegistryHandleFromDeviceMap);
          if ( RegistryValues >= 0 )
          {
            SessionState = W32GetSessionState(v20);
            if ( v31
              && !a2->dmBitsPerPel
              && !a2->dmPelsWidth
              && !a2->dmPelsHeight
              && !a2->dmDisplayFrequency
              && !a2->dmDisplayFlags
              && !*(_DWORD *)(*(_QWORD *)(SessionState + 88) + 1148LL) )
            {
              DrvLogDisplayDriverEvent(6LL);
            }
            p_dmDisplayFixedOutput = v11;
            goto LABEL_14;
          }
        }
        else
        {
          RegistryValues = STATUS_UNSUCCESSFUL;
        }
        ++v18;
        v9 = 0;
        if ( v18 > 2 )
        {
          return (unsigned int)RegistryValues;
        }
      }
    }
    *(_OWORD *)a2->dmDeviceName = *v24;
    *(_OWORD *)&a2->dmDeviceName[8] = v24[1];
    *(_OWORD *)&a2->dmDeviceName[16] = v24[2];
    *(_OWORD *)&a2->dmDeviceName[24] = v24[3];
    *(_OWORD *)&a2->dmSpecVersion = v24[4];
    *(_devicemodeW::$7C37C441D3DDD4508EABAFA1EF31D942 *)((char *)&a2->76 + 4) = (_devicemodeW::$7C37C441D3DDD4508EABAFA1EF31D942)v24[5];
    *(_OWORD *)&a2->dmYResolution = v24[6];
    v25 = v24[7];
    v26 = v24 + 8;
    *(_OWORD *)&a2->dmFormName[5] = v25;
    *(_OWORD *)&a2->dmFormName[13] = *v26;
    *(_OWORD *)&a2->dmFormName[21] = v26[1];
    *(_OWORD *)&a2->dmFormName[29] = v26[2];
    *(_OWORD *)&a2->dmPelsHeight = v26[3];
    *(_OWORD *)&a2->dmICMIntent = v26[4];
    *(_QWORD *)&a2->dmReserved2 = *((_QWORD *)v26 + 10);
    a2->dmPanningHeight = *((_DWORD *)v26 + 22);
    memmove(&a2[1], (const void *)(*(_QWORD *)(a1 + 264) + 220LL), a2->dmDriverExtra);
    p_dmDisplayFixedOutput = v11;
  }
LABEL_14:
  *(_DWORD *)&a2->dmSpecVersion = 67175425;
  a2->dmSize = 220;
  DrvGetDisplayDriverDpiSetting(a2);
  v22 = 410910848;
  a2->dmFields = 410910848;
  if ( v31 )
  {
    v22 = 410910880;
    a2->dmFields = 410910880;
  }
  if ( *p_dmDisplayFixedOutput )
  {
    a2->dmFields = v22 | 0x20000000;
  }
  if ( (*(_DWORD *)(a1 + 160) & 0x2000000) != 0 )
  {
    memset(QueryTable, 0, 0xDCuLL);
    UserGetDisconnectDeviceResolutionHint(QueryTable, v28, v29);
    if ( ((__int64)QueryTable[1].Name & 0x80000) != 0
      && ((__int64)QueryTable[1].Name & 0x100000) != 0
      && ((__int64)QueryTable[1].Name & 0x40000) != 0 )
    {
      QueryRoutine_high = HIDWORD(QueryTable[3].QueryRoutine);
      a2->dmFields |= 0x1C0000u;
      a2->dmPelsWidth = QueryRoutine_high;
      a2->dmPelsHeight = QueryTable[3].Flags;
      a2->dmBitsPerPel = (DWORD)QueryTable[3].QueryRoutine;
    }
  }
  return (unsigned int)RegistryValues;
}

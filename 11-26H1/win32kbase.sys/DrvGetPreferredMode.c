/*
 * XREFs of ?DrvGetPreferredMode@@YAJPEAU_devicemodeW@@PEAUtagGRAPHICS_DEVICE@@@Z
 * Callers:
 *     DrvEnumDisplaySettings
 * Callees:
 *     ??1EnsureMonitorDevices@@QEAA@XZ
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     ?GetMonitorDevice@EnsureMonitorDevices@@QEBAXKAEAUtagVIDEO_MONITOR_DEVICE@@@Z
 *     ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     memset
 *     PALLOCMEM
 *     RtlWriteULongToUser
 */

__int64 __fastcall DrvGetPreferredMode(struct _devicemodeW *a1, struct tagGRAPHICS_DEVICE *a2)
{
  struct _devicemodeW *v3; // r15
  unsigned int v5; // r12d
  int v6; // edi
  unsigned int v7; // r14d
  unsigned __int64 v8; // rsi
  unsigned int v9; // r13d
  struct tagGRAPHICS_DEVICE *v10; // r15
  _OWORD *v11; // rax
  _OWORD *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rbx
  int DeviceInfoInternal; // edi
  __int64 v16; // rcx
  int v17; // eax
  __int64 DxgkWin32kInterface; // rax
  unsigned int v19; // eax
  unsigned int v20; // ebx
  int v21; // [rsp+20h] [rbp-918h]
  __int128 v22; // [rsp+28h] [rbp-910h] BYREF
  int v23; // [rsp+38h] [rbp-900h]
  _BYTE v24[8]; // [rsp+40h] [rbp-8F8h] BYREF
  unsigned int v25; // [rsp+48h] [rbp-8F0h]
  __int64 v26; // [rsp+50h] [rbp-8E8h]
  struct _devicemodeW *v27; // [rsp+60h] [rbp-8D8h]
  _OWORD v28[5]; // [rsp+70h] [rbp-8C8h] BYREF
  _BYTE v29[944]; // [rsp+C0h] [rbp-878h] BYREF
  _OWORD v30[14]; // [rsp+470h] [rbp-4C8h] BYREF
  _BYTE v31[32]; // [rsp+550h] [rbp-3E8h] BYREF
  __int128 v32; // [rsp+570h] [rbp-3C8h]
  __m128i v33; // [rsp+580h] [rbp-3B8h]
  __int128 v34; // [rsp+590h] [rbp-3A8h]
  __int64 v35; // [rsp+8E4h] [rbp-54h]

  v3 = a1;
  v27 = a1;
  if ( (*((_DWORD *)a2 + 40) & 0x800000) == 0 )
  {
    return 3221225711LL;
  }
  v5 = 0x7FFF;
  v6 = 0x7FFF;
  v21 = 0x7FFF;
  v7 = 0x7FFF;
  v8 = PALLOCMEM(0x100DBuLL, 0x76656447u);
  v9 = 0;
  if ( !v8 )
  {
    return 3221225495LL;
  }
  v25 = 0;
  v26 = 0LL;
  EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice((EnsureMonitorDevices *)v24, a2);
  if ( !v25 )
  {
    goto LABEL_22;
  }
  v10 = a2;
  do
  {
    v22 = 0LL;
    v23 = 0;
    EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v24, v9, (struct tagVIDEO_MONITOR_DEVICE *)&v22);
    if ( (v22 & 3) != 3 )
    {
      goto LABEL_20;
    }
    memset(v29, 0, sizeof(v29));
    v11 = v31;
    v12 = v29;
    v13 = 7LL;
    do
    {
      *v11 = *v12;
      v11[1] = v12[1];
      v11[2] = v12[2];
      v11[3] = v12[3];
      v11[4] = v12[4];
      v11[5] = v12[5];
      v11[6] = v12[6];
      v11 += 8;
      *(v11 - 1) = v12[7];
      v12 += 8;
      --v13;
    }
    while ( v13 );
    *v11 = *v12;
    v11[1] = v12[1];
    v11[2] = v12[2];
    *(_DWORD *)v31 = -7;
    *(_DWORD *)&v31[4] = 944;
    v14 = *((_QWORD *)&v22 + 1);
    *(_QWORD *)&v31[8] = *((_QWORD *)&v22 + 1);
    *(_DWORD *)&v31[16] = DWORD1(v22);
    DeviceInfoInternal = DrvDisplayConfigGetDeviceInfoInternal((struct DISPLAYCONFIG_DEVICE_INFO_HEADER *)v31, 0);
    memset(v30, 0, 0xD8uLL);
    *(_QWORD *)&v30[1] = *((_QWORD *)v10 + 30);
    DWORD2(v30[1]) = *((_DWORD *)v10 + 62);
    HIDWORD(v30[1]) = DWORD1(v22);
    if ( DeviceInfoInternal < 0 )
    {
      memset(v28, 0, sizeof(v28));
      *(_OWORD *)&v31[16] = v28[1];
      v32 = v28[2];
      v33 = (__m128i)v28[3];
      v34 = v28[4];
      *(_DWORD *)v31 = 3;
      *(_DWORD *)&v31[4] = 80;
      *(_QWORD *)&v31[8] = v14;
      *(_DWORD *)&v31[16] = DWORD1(v22);
      if ( (int)DrvDisplayConfigGetDeviceInfoInternal((struct DISPLAYCONFIG_DEVICE_INFO_HEADER *)v31, 0) < 0 )
      {
        goto LABEL_19;
      }
      v30[2] = v32;
      v30[3] = v33;
      v30[4] = v34;
      *(_QWORD *)((char *)&v30[12] + 4) = v33.m128i_i64[0];
      *((_QWORD *)&v30[5] + 1) = __PAIR64__(
                                   _mm_cvtsi128_si32(_mm_srli_si128(v33, 12)),
                                   _mm_cvtsi128_si32(_mm_srli_si128(v33, 8)));
      HIDWORD(v30[7]) = *(_DWORD *)&v31[20];
      v17 = *(_DWORD *)&v31[24];
    }
    else
    {
      v16 = (unsigned int)v35;
      *((_QWORD *)&v30[3] + 1) = v35;
      v17 = HIDWORD(v35);
      *(_QWORD *)&v30[3] = 0xFFFFFFFEFFFFFFFEuLL;
      *(_QWORD *)((char *)&v30[12] + 4) = 0xFFFFFFFEFFFFFFFEuLL;
      HIDWORD(v30[4]) = 1;
      *((_QWORD *)&v30[5] + 1) = v35;
      HIDWORD(v30[7]) = v35;
    }
    LODWORD(v30[8]) = v17;
    DWORD1(v30[13]) = 1;
    *(_QWORD *)&v30[0] = 0x700001030387LL;
    LODWORD(v30[7]) = 1;
    DWORD2(v30[6]) = 1;
    LODWORD(v30[6]) = 21;
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v16);
    if ( (*(int (__fastcall **)(_OWORD *, unsigned __int64))(DxgkWin32kInterface + 688))(v30, v8) >= 0 )
    {
      v19 = *(_DWORD *)(v8 + 184);
      if ( v19 >= v7 )
      {
        v19 = v7;
      }
      v7 = v19;
      if ( *(_DWORD *)(v8 + 172) <= v5 )
      {
        v5 = *(_DWORD *)(v8 + 172);
        v6 = *(_DWORD *)(v8 + 176);
        v21 = v6;
        goto LABEL_20;
      }
    }
LABEL_19:
    v6 = v21;
LABEL_20:
    ++v9;
  }
  while ( v9 < v25 );
  v3 = v27;
LABEL_22:
  GreDeleteFastMutex((char *)v8);
  v20 = -1073741583;
  if ( v5 != 0x7FFF )
  {
    v20 = 0;
  }
  RtlWriteULongToUser(&v3->dmDisplayFrequency, v7);
  RtlWriteULongToUser(&v3->dmPelsWidth, v5);
  RtlWriteULongToUser(&v3->dmPelsHeight, v6);
  RtlWriteULongToUser(&v3->dmFields, 5767168);
  EnsureMonitorDevices::~EnsureMonitorDevices((EnsureMonitorDevices *)v24);
  return v20;
}

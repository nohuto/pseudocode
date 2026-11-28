/*
 * XREFs of PciDoeDiscovery @ 0x14007A194
 * Callers:
 *     PciDoeInterface_Constructor @ 0x14007B000 (PciDoeInterface_Constructor.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x140015B58 (WPP_RECORDER_SF_DDDDD.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciDoeResetInstance @ 0x14007AE08 (PciDoeResetInstance.c)
 *     PciDoeWaitForInstanceReady @ 0x14007AF48 (PciDoeWaitForInstanceReady.c)
 */

__int64 __fastcall PciDoeDiscovery(__int64 a1)
{
  int v1; // esi
  _QWORD **v2; // r14
  _QWORD *v3; // rdi
  int v5; // ebx
  __int64 v6; // rcx
  unsigned int v7; // r8d
  __int64 v8; // rcx
  unsigned int v9; // r8d
  __int64 v10; // rcx
  unsigned int v11; // r8d
  unsigned int v12; // ebx
  __int64 Pool2; // rax
  __int64 *v14; // rdx
  __int64 v15; // r11
  unsigned __int16 v16; // r9
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r10
  unsigned __int16 v20; // r9
  _QWORD *i; // rbx
  _QWORD **v22; // rdi
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  int v26; // [rsp+30h] [rbp-50h]
  int v27; // [rsp+38h] [rbp-48h]
  int v28; // [rsp+40h] [rbp-40h]
  int v29; // [rsp+48h] [rbp-38h]
  int v30; // [rsp+50h] [rbp-30h] BYREF
  int v31; // [rsp+54h] [rbp-2Ch] BYREF
  int v32; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v33; // [rsp+5Ch] [rbp-24h] BYREF
  __int128 v34; // [rsp+60h] [rbp-20h] BYREF

  v1 = 0;
  v32 = 0;
  v31 = 0;
  v2 = (_QWORD **)(a1 + 2800);
  v33 = 0;
  v3 = *(_QWORD **)(a1 + 2800);
  v34 = 0LL;
LABEL_2:
  if ( v3 == v2 )
  {
    *(_BYTE *)(a1 + 2816) = 1;
  }
  else
  {
    v5 = 0;
    PciDoeResetInstance(v3);
    while ( 1 )
    {
      v1 = PciDoeWaitForInstanceReady(v3, 0LL);
      if ( v1 < 0 )
        break;
      v34 = 0LL;
      LOWORD(v34) = 1;
      BYTE2(v34) = 0;
      DWORD2(v34) = 3;
      PciWriteDeviceConfig(v3[2], (unsigned __int8 *)&v34, *((unsigned __int16 *)v3 + 12) + 16, 4u);
      PciWriteDeviceConfig(v3[2], (unsigned __int8 *)&v34 + 8, *((unsigned __int16 *)v3 + 12) + 16, 4u);
      v32 = v5;
      if ( *((_DWORD *)v3 + 12) >= 2u )
        v32 = v5 | 0x200;
      PciWriteDeviceConfig(v3[2], (unsigned __int8 *)&v32, *((unsigned __int16 *)v3 + 12) + 16, 4u);
      PciReadDeviceConfig(v3[2], (unsigned __int8 *)&v31, *((unsigned __int16 *)v3 + 12) + 8, 4u);
      v31 |= 0x80000000;
      PciWriteDeviceConfig(v3[2], (unsigned __int8 *)&v31, *((unsigned __int16 *)v3 + 12) + 8, 4u);
      v1 = PciDoeWaitForInstanceReady(v3, 1LL);
      if ( v1 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          v20 = 11;
          goto LABEL_30;
        }
        goto LABEL_31;
      }
      v6 = v3[2];
      v7 = *((unsigned __int16 *)v3 + 12) + 20;
      v30 = 0;
      PciReadDeviceConfig(v6, (unsigned __int8 *)&v34, v7, 4u);
      PciWriteDeviceConfig(v3[2], (unsigned __int8 *)&v30, *((unsigned __int16 *)v3 + 12) + 20, 4u);
      if ( (_DWORD)v34 == -1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          v19 = v3[2];
          v16 = 12;
          v29 = v1;
          v28 = *((unsigned __int16 *)v3 + 12);
          v17 = *(_QWORD *)(v19 + 144);
          v18 = *(_DWORD *)(v19 + 32);
          v27 = (*(_DWORD *)(v19 + 36) >> 5) & 7;
          v26 = *(_DWORD *)(v19 + 36) & 0x1F;
LABEL_19:
          WPP_RECORDER_SF_DDDDD(
            *(_QWORD *)(v17 + 1248),
            3u,
            7u,
            v16,
            (__int64)&WPP_b578dcd4f7a23444c5fbc7e49c71a3b6_Traceguids,
            v18,
            v26,
            v27,
            v28,
            v29);
        }
LABEL_20:
        v1 = -1073741436;
        goto LABEL_31;
      }
      v8 = v3[2];
      v9 = *((unsigned __int16 *)v3 + 12) + 20;
      v30 = 0;
      PciReadDeviceConfig(v8, (unsigned __int8 *)&v34 + 8, v9, 4u);
      PciWriteDeviceConfig(v3[2], (unsigned __int8 *)&v30, *((unsigned __int16 *)v3 + 12) + 20, 4u);
      if ( DWORD2(v34) == -1 || (DWORD2(v34) & 0x3FFFF) != 3 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          v15 = v3[2];
          v16 = 13;
          v29 = v1;
          v28 = *((unsigned __int16 *)v3 + 12);
          v17 = *(_QWORD *)(v15 + 144);
          v18 = *(_DWORD *)(v15 + 32);
          v27 = (*(_DWORD *)(v15 + 36) >> 5) & 7;
          v26 = *(_DWORD *)(v15 + 36) & 0x1F;
          goto LABEL_19;
        }
        goto LABEL_20;
      }
      v10 = v3[2];
      v11 = *((unsigned __int16 *)v3 + 12) + 20;
      v30 = 0;
      PciReadDeviceConfig(v10, (unsigned __int8 *)&v33, v11, 4u);
      PciWriteDeviceConfig(v3[2], (unsigned __int8 *)&v30, *((unsigned __int16 *)v3 + 12) + 20, 4u);
      v12 = v33;
      Pool2 = ExAllocatePool2(256LL, 24LL, 1114202960LL);
      if ( !Pool2 )
      {
        v1 = -1073741670;
        goto LABEL_31;
      }
      *(_WORD *)(Pool2 + 16) = v12;
      *(_BYTE *)(Pool2 + 18) = BYTE2(v12);
      v14 = (__int64 *)v3[5];
      if ( (_QWORD *)*v14 != v3 + 4 )
LABEL_42:
        __fastfail(3u);
      *(_QWORD *)Pool2 = v3 + 4;
      *(_QWORD *)(Pool2 + 8) = v14;
      v5 = HIBYTE(v12);
      *v14 = Pool2;
      v3[5] = Pool2;
      if ( !v5 )
      {
        v3 = (_QWORD *)*v3;
        goto LABEL_2;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v20 = 10;
LABEL_30:
      WPP_RECORDER_SF_DDDDD(
        *(_QWORD *)(*(_QWORD *)(v3[2] + 144LL) + 1248LL),
        3u,
        7u,
        v20,
        (__int64)&WPP_b578dcd4f7a23444c5fbc7e49c71a3b6_Traceguids,
        *(_DWORD *)(v3[2] + 32LL),
        *(_DWORD *)(v3[2] + 36LL) & 0x1F,
        (unsigned __int8)*(_DWORD *)(v3[2] + 36LL) >> 5,
        *((unsigned __int16 *)v3 + 12),
        v1);
    }
LABEL_31:
    for ( i = *v2; i != v2; i = (_QWORD *)*i )
    {
      v22 = (_QWORD **)(i + 4);
      while ( 1 )
      {
        v23 = *v22;
        if ( *v22 == v22 )
          break;
        if ( (_QWORD **)v23[1] != v22 )
          goto LABEL_42;
        v24 = (_QWORD *)*v23;
        if ( *(_QWORD **)(*v23 + 8LL) != v23 )
          goto LABEL_42;
        *v22 = v24;
        v24[1] = v22;
        ExFreePoolWithTag(v23, 0x42696350u);
      }
    }
  }
  return (unsigned int)v1;
}

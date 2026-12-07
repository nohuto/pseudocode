/*
 * XREFs of PciDoeDiscovery
 * Callers:
 *     PciDoeInterface_Constructor
 * Callees:
 *     __security_check_cookie
 *     PciDoeResetInstance
 *     PciDoeWaitForInstanceReady
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DDDDD
 */

__int64 __fastcall PciDoeDiscovery(__int64 a1)
{
  int v1; // esi
  _QWORD **v2; // r14
  __int64 v3; // rdi
  int v5; // ebx
  __int64 v6; // rcx
  unsigned int v7; // r8d
  __int64 v8; // rcx
  unsigned int v9; // r8d
  __int64 v10; // rcx
  unsigned int v11; // r8d
  unsigned int v12; // ebx
  _WORD *Pool2; // rax
  _QWORD *v14; // rdx
  USHORT v15; // r9
  _QWORD *i; // rbx
  _QWORD **v17; // rdi
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  int v21; // [rsp+50h] [rbp-30h] BYREF
  int v22; // [rsp+54h] [rbp-2Ch] BYREF
  int v23; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v24; // [rsp+5Ch] [rbp-24h] BYREF
  __int128 v25; // [rsp+60h] [rbp-20h] BYREF

  v1 = 0;
  v23 = 0;
  v22 = 0;
  v2 = (_QWORD **)(a1 + 2800);
  v24 = 0;
  v3 = *(_QWORD *)(a1 + 2800);
  v25 = 0LL;
LABEL_2:
  if ( (_QWORD **)v3 == v2 )
  {
    *(_BYTE *)(a1 + 2816) = 1;
  }
  else
  {
    v5 = 0;
    PciDoeResetInstance(v3);
    while ( 1 )
    {
      v1 = PciDoeWaitForInstanceReady(v3, 0);
      if ( v1 < 0 )
      {
        break;
      }
      v25 = 0LL;
      LOWORD(v25) = 1;
      BYTE2(v25) = 0;
      DWORD2(v25) = 3;
      PciWriteDeviceConfig(*(_QWORD *)(v3 + 16), (unsigned __int8 *)&v25, *(unsigned __int16 *)(v3 + 24) + 16, 4u);
      PciWriteDeviceConfig(*(_QWORD *)(v3 + 16), (unsigned __int8 *)&v25 + 8, *(unsigned __int16 *)(v3 + 24) + 16, 4u);
      v23 = v5;
      if ( *(_DWORD *)(v3 + 48) >= 2u )
      {
        v23 = v5 | 0x200;
      }
      PciWriteDeviceConfig(*(_QWORD *)(v3 + 16), (unsigned __int8 *)&v23, *(unsigned __int16 *)(v3 + 24) + 16, 4u);
      PciReadDeviceConfig(*(_QWORD *)(v3 + 16), (unsigned __int8 *)&v22, *(unsigned __int16 *)(v3 + 24) + 8, 4u);
      v22 |= 0x80000000;
      PciWriteDeviceConfig(*(_QWORD *)(v3 + 16), (unsigned __int8 *)&v22, *(unsigned __int16 *)(v3 + 24) + 8, 4u);
      v1 = PciDoeWaitForInstanceReady(v3, 1);
      if ( v1 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          v15 = 11;
          goto LABEL_29;
        }
        goto LABEL_30;
      }
      v6 = *(_QWORD *)(v3 + 16);
      v7 = *(unsigned __int16 *)(v3 + 24) + 20;
      v21 = 0;
      PciReadDeviceConfig(v6, (unsigned __int8 *)&v25, v7, 4u);
      PciWriteDeviceConfig(*(_QWORD *)(v3 + 16), (unsigned __int8 *)&v21, *(unsigned __int16 *)(v3 + 24) + 20, 4u);
      if ( (_DWORD)v25 == -1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_DDDDD(
            *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 144LL) + 1248LL),
            3u,
            7u,
            0xCu,
            (LPGUID)&WPP_b578dcd4f7a23444c5fbc7e49c71a3b6_Traceguids,
            *(_DWORD *)(*(_QWORD *)(v3 + 16) + 32LL),
            *(_DWORD *)(*(_QWORD *)(v3 + 16) + 36LL) & 0x1F,
            (*(_DWORD *)(*(_QWORD *)(v3 + 16) + 36LL) >> 5) & 7,
            *(unsigned __int16 *)(v3 + 24),
            v1);
        }
        goto LABEL_19;
      }
      v8 = *(_QWORD *)(v3 + 16);
      v9 = *(unsigned __int16 *)(v3 + 24) + 20;
      v21 = 0;
      PciReadDeviceConfig(v8, (unsigned __int8 *)&v25 + 8, v9, 4u);
      PciWriteDeviceConfig(*(_QWORD *)(v3 + 16), (unsigned __int8 *)&v21, *(unsigned __int16 *)(v3 + 24) + 20, 4u);
      if ( DWORD2(v25) == -1 || (DWORD2(v25) & 0x3FFFF) != 3 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_DDDDD(
            *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 144LL) + 1248LL),
            3u,
            7u,
            0xDu,
            (LPGUID)&WPP_b578dcd4f7a23444c5fbc7e49c71a3b6_Traceguids,
            *(_DWORD *)(*(_QWORD *)(v3 + 16) + 32LL),
            *(_DWORD *)(*(_QWORD *)(v3 + 16) + 36LL) & 0x1F,
            (*(_DWORD *)(*(_QWORD *)(v3 + 16) + 36LL) >> 5) & 7,
            *(unsigned __int16 *)(v3 + 24),
            v1);
        }
LABEL_19:
        v1 = -1073741436;
        goto LABEL_30;
      }
      v10 = *(_QWORD *)(v3 + 16);
      v11 = *(unsigned __int16 *)(v3 + 24) + 20;
      v21 = 0;
      PciReadDeviceConfig(v10, (unsigned __int8 *)&v24, v11, 4u);
      PciWriteDeviceConfig(*(_QWORD *)(v3 + 16), (unsigned __int8 *)&v21, *(unsigned __int16 *)(v3 + 24) + 20, 4u);
      v12 = v24;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'BicP');
      if ( !Pool2 )
      {
        v1 = -1073741670;
        goto LABEL_30;
      }
      Pool2[8] = v12;
      *((_BYTE *)Pool2 + 18) = BYTE2(v12);
      v14 = *(_QWORD **)(v3 + 40);
      if ( *v14 != v3 + 32 )
      {
LABEL_41:
        __fastfail(3u);
      }
      *(_QWORD *)Pool2 = v3 + 32;
      *((_QWORD *)Pool2 + 1) = v14;
      v5 = HIBYTE(v12);
      *v14 = Pool2;
      *(_QWORD *)(v3 + 40) = Pool2;
      if ( !v5 )
      {
        v3 = *(_QWORD *)v3;
        goto LABEL_2;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      v15 = 10;
LABEL_29:
      WPP_RECORDER_SF_DDDDD(
        *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v3 + 16) + 144LL) + 1248LL),
        3u,
        7u,
        v15,
        (LPGUID)&WPP_b578dcd4f7a23444c5fbc7e49c71a3b6_Traceguids,
        *(_DWORD *)(*(_QWORD *)(v3 + 16) + 32LL),
        *(_DWORD *)(*(_QWORD *)(v3 + 16) + 36LL) & 0x1F,
        (unsigned __int8)*(_DWORD *)(*(_QWORD *)(v3 + 16) + 36LL) >> 5,
        *(unsigned __int16 *)(v3 + 24),
        v1);
    }
LABEL_30:
    for ( i = *v2; i != v2; i = (_QWORD *)*i )
    {
      v17 = (_QWORD **)(i + 4);
      while ( 1 )
      {
        v18 = *v17;
        if ( *v17 == v17 )
        {
          break;
        }
        if ( (_QWORD **)v18[1] != v17 )
        {
          goto LABEL_41;
        }
        v19 = (_QWORD *)*v18;
        if ( *(_QWORD **)(*v18 + 8LL) != v18 )
        {
          goto LABEL_41;
        }
        *v17 = v19;
        v19[1] = v17;
        ExFreePoolWithTag(v18, 'BicP');
      }
    }
  }
  return (unsigned int)v1;
}

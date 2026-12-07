/*
 * XREFs of RaidAdapterCompleteInitialization
 * Callers:
 *     RaidAdapterStartDevice
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IsDmarEnabled
 *     McTemplateK0qqqqzjzquqxxqd_EtwWriteTransfer
 *     McTemplateK0qzzuqqqqqqd_EtwWriteTransfer
 *     RaFreeRaidResources
 *     RaidAdapterEnableIoResourceAutoReclaim
 *     RaidAllocatePool
 *     RaidInitializeDma
 *     RaidIsDmaInitialized
 *     RaidQueryPciDeviceType
 *     RaInitializePower
 *     RaInitializeRaidResources
 *     RaMiniportIsFeatureSupported
 *     StorCreateIoGateways
 *     StorCreateSymbolicLink
 *     StorGetActiveGatewayCountRequired
 */

__int64 __fastcall RaidAdapterCompleteInitialization(__int64 a1)
{
  int v1; // eax
  int v3; // r15d
  __int64 v4; // rax
  _DWORD *v5; // rsi
  bool v6; // zf
  unsigned int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  int IoGateways; // edi
  __int64 v11; // r8
  unsigned int ActiveGatewayCountRequired; // r12d
  unsigned int v13; // eax
  unsigned int v14; // r14d
  __int64 v15; // r13
  int v16; // eax
  unsigned int v17; // r13d
  ULONG v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rcx
  unsigned int v23; // eax
  __int64 v24; // rax
  unsigned int v25; // esi
  const wchar_t *v26; // rdx
  const wchar_t *v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  int v32; // [rsp+38h] [rbp-D8h]
  int v33; // [rsp+48h] [rbp-C8h]
  char v34; // [rsp+90h] [rbp-80h] BYREF
  ULONG v35; // [rsp+94h] [rbp-7Ch] BYREF
  unsigned int v36; // [rsp+98h] [rbp-78h] BYREF
  int v37; // [rsp+9Ch] [rbp-74h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-70h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v40; // [rsp+B0h] [rbp-60h] BYREF
  __int64 v41; // [rsp+D0h] [rbp-40h]
  __int64 v42; // [rsp+D8h] [rbp-38h]
  unsigned int *v43; // [rsp+E0h] [rbp-30h]
  __int64 v44; // [rsp+E8h] [rbp-28h]
  char v45[16]; // [rsp+F0h] [rbp-20h] BYREF
  char *v46; // [rsp+100h] [rbp-10h]
  __int64 v47; // [rsp+108h] [rbp-8h]
  char v48[16]; // [rsp+110h] [rbp+0h] BYREF
  ULONG *v49; // [rsp+120h] [rbp+10h]
  __int64 v50; // [rsp+128h] [rbp+18h]
  int *v51; // [rsp+130h] [rbp+20h]
  __int64 v52; // [rsp+138h] [rbp+28h]
  __int64 *v53; // [rsp+140h] [rbp+30h]
  __int64 v54; // [rsp+148h] [rbp+38h]
  __int64 *v55; // [rsp+150h] [rbp+40h]
  __int64 v56; // [rsp+158h] [rbp+48h]

  v1 = *(_DWORD *)a1;
  v35 = 0;
  v3 = 0;
  if ( v1 == 1314275652 )
  {
    v4 = a1 + 274;
    v5 = (_DWORD *)(a1 + 316);
  }
  else
  {
    v6 = v1 == 1094997074;
    v4 = a1 + 482;
    if ( !v6 )
    {
      v4 = 98LL;
    }
    v5 = (_DWORD *)(a1 + 524);
  }
  v7 = ((*v5 + 7) & 0xFFFFFFF8) + 1200;
  if ( *(_BYTE *)v4 == 1 )
  {
    v3 = (*(_DWORD *)(*(_QWORD *)(a1 + 608) + 184LL) & 0x80u) != 0 ? 224 : 184;
    v7 += v3;
  }
  IoGateways = StorCreateIoGateways(a1);
  if ( IoGateways < 0 )
  {
    *(_DWORD *)(a1 + 6252) = 13;
    goto LABEL_47;
  }
  ActiveGatewayCountRequired = StorGetActiveGatewayCountRequired(a1, &v35);
  v13 = *(_DWORD *)(a1 + 1036);
  if ( ActiveGatewayCountRequired > v13 )
  {
    if ( (byte_1401784B6 & 0x20) != 0 )
    {
      McTemplateK0qzzuqqqqqqd_EtwWriteTransfer(
        v9,
        &EventTooManyActiveGatewayRequired,
        v11,
        *(_DWORD *)(a1 + 56),
        *(const wchar_t **)(a1 + 4792),
        *(const wchar_t **)(a1 + 4784),
        *(_BYTE *)(a1 + 4435),
        v32,
        v35,
        v33,
        v13,
        ActiveGatewayCountRequired,
        0,
        0);
    }
    ActiveGatewayCountRequired = *(_DWORD *)(a1 + 1036);
  }
  v36 = 0;
  v14 = 0;
  if ( !ActiveGatewayCountRequired )
  {
    goto LABEL_46;
  }
  while ( 1 )
  {
    v15 = 320LL * v14;
    IoGateways = RaInitializeRaidResources(
                   v15 + *(_QWORD *)(a1 + 1024),
                   *(_DWORD *)(a1 + 588),
                   v7,
                   *(_QWORD **)(a1 + 8),
                   *(_BYTE *)(a1 + 4434),
                   v3);
    if ( IoGateways < 0 )
    {
      break;
    }
    v9 = *(_QWORD *)(a1 + 1024);
    v6 = FeatureFixKcsanRacyAccessV2 == 0;
    v16 = *(_DWORD *)(v9 + v15 + 136);
    *(_DWORD *)(v9 + v15 + 32) = v16;
    if ( !v6 )
    {
      v16 = *(_DWORD *)(v9 + v15 + 136);
    }
    ++v14;
    *(_DWORD *)(v9 + v15 + 28) = v16;
    v36 = v14;
    v17 = v14;
    if ( v14 >= ActiveGatewayCountRequired )
    {
      goto LABEL_21;
    }
  }
  v17 = v36;
LABEL_21:
  if ( !v14 )
  {
LABEL_46:
    *(_DWORD *)(a1 + 6252) = 14;
    if ( IoGateways >= 0 )
    {
      goto LABEL_51;
    }
    goto LABEL_47;
  }
  if ( v14 != ActiveGatewayCountRequired && (byte_1401784B6 & 0x20) != 0 )
  {
    McTemplateK0qzzuqqqqqqd_EtwWriteTransfer(
      v9,
      &EventInsufficientGatewayInitialized,
      v11,
      *(_DWORD *)(a1 + 56),
      *(const wchar_t **)(a1 + 4792),
      *(const wchar_t **)(a1 + 4784),
      *(_BYTE *)(a1 + 4435),
      v32,
      v35,
      v33,
      *(_DWORD *)(a1 + 1036),
      ActiveGatewayCountRequired,
      v14,
      IoGateways);
  }
  v18 = v35 - 1;
  *(_DWORD *)(a1 + 1032) = v14;
  *(_DWORD *)(a1 + 1040) = (v14 + v18 - (v14 + v18) % v17) / v14;
  if ( v14 > 1 )
  {
    RaidAdapterEnableIoResourceAutoReclaim(a1, 0);
    if ( *(_QWORD *)(a1 + 5024) )
    {
      v19 = *(unsigned int *)(a1 + 1032);
      *(_QWORD *)(a1 + 6136) = 0LL;
      if ( (unsigned int)v19 > 1 )
      {
        *(_QWORD *)(a1 + 6136) = RaidAllocatePool(POOL_FLAG_NON_PAGED, 24 * v19, 0x41476152u, *(void **)(a1 + 8));
      }
    }
  }
  if ( *(_BYTE *)(a1 + 4434) )
  {
    if ( !RaidIsDmaInitialized((_QWORD *)(a1 + 896)) )
    {
      IoGateways = RaidInitializeDma(v20, *(_DEVICE_OBJECT **)(a1 + 32), a1 + 384, v21, (*(_BYTE *)(a1 + 108) & 4) != 0);
      if ( IoGateways < 0 )
      {
        *(_DWORD *)(a1 + 6252) = 15;
        goto LABEL_47;
      }
    }
  }
  v22 = *(_QWORD *)(a1 + 8);
  v23 = *(_DWORD *)(a1 + 432);
  if ( v23 > *(_DWORD *)(v22 + 152) )
  {
    *(_DWORD *)(v22 + 152) = v23;
  }
  IoGateways = StorCreateSymbolicLink((PUNICODE_STRING)(a1 + 40), 0, (unsigned int *)(a1 + 56), (int *)a1);
  if ( IoGateways < 0 )
  {
    *(_DWORD *)(a1 + 6252) = 16;
LABEL_47:
    if ( *(_DWORD *)(a1 + 1032) )
    {
      v25 = 0;
      do
      {
        RaFreeRaidResources(*(_QWORD *)(a1 + 1024) + 320LL * v25++, *(_QWORD *)(a1 + 8), *(_BYTE *)(a1 + 4434));
      }
      while ( v25 < *(_DWORD *)(a1 + 1032) );
      *(_DWORD *)(a1 + 1032) = 0;
    }
    goto LABEL_51;
  }
  v24 = *(_QWORD *)(a1 + 608);
  *(_DWORD *)(a1 + 5844) = -1;
  if ( *(_DWORD *)(v24 + 4) == 5 && RaidQueryPciDeviceType(*(_DEVICE_OBJECT **)(a1 + 32), (int *)(a1 + 5844)) < 0 )
  {
    *(_DWORD *)(a1 + 5844) = -2;
  }
  RaInitializePower(a1, v8);
  *(_BYTE *)(a1 + 356) = 0;
  *(_DWORD *)(a1 + 344) = 1;
  *(_QWORD *)(a1 + 348) = 1LL;
  if ( RaMiniportIsFeatureSupported(a1 + 376, 14)
    && *(int *)(a1 + 604) < 0
    && !IsDmarEnabled(a1)
    && (*(_BYTE *)(a1 + 4435) & 0x20) != 0
    && ForwardedIoEnabled )
  {
    *(_BYTE *)(a1 + 112) |= 2u;
  }
LABEL_51:
  if ( (byte_1401784B6 & 0x20) != 0 )
  {
    McTemplateK0qqqqzjzquqxxqd_EtwWriteTransfer(
      a1 + 5128,
      v8,
      v11,
      *(_DWORD *)(a1 + 56),
      *(_DWORD *)(a1 + 952),
      *(_DWORD *)(a1 + 960),
      *(_DWORD *)(a1 + 964),
      *(const wchar_t **)(a1 + 4792),
      a1 + 5128,
      *(const wchar_t **)(a1 + 4784),
      *(_DWORD *)(a1 + 4340),
      *(_BYTE *)(a1 + 4435),
      *(_DWORD *)(a1 + 588),
      *(_QWORD *)(a1 + 104),
      *(_QWORD *)(a1 + 112),
      *(_DWORD *)(a1 + 6252),
      IoGateways);
  }
  if ( (unsigned int)dword_140177178 > 5 && tlgKeywordOn(v9, 0x400000000000LL) )
  {
    v26 = *(const wchar_t **)(a1 + 4784);
    v41 = a1 + 5128;
    v36 = *(_DWORD *)(a1 + 56);
    v43 = &v36;
    v42 = 16LL;
    v44 = 4LL;
    tlgCreate1Sz_wchar_t((__int64)v45, v26);
    v27 = *(const wchar_t **)(a1 + 4792);
    v34 = *(_BYTE *)(a1 + 4340);
    v46 = &v34;
    v47 = 1LL;
    tlgCreate1Sz_wchar_t((__int64)v48, v27);
    v28 = *(unsigned int *)(a1 + 588);
    v49 = &v35;
    v35 = v28;
    v51 = &v37;
    v38 = *(_QWORD *)(a1 + 104);
    v53 = &v38;
    v39 = *(_QWORD *)(a1 + 112);
    v55 = &v39;
    v50 = 4LL;
    v37 = IoGateways;
    v52 = 4LL;
    v54 = 8LL;
    v56 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(v28, (unsigned __int8 *)dword_1401644B1, v29, v30, 0xBu, &v40);
  }
  return (unsigned int)IoGateways;
}

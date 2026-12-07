/*
 * XREFs of PciBuildRequirementsList
 * Callers:
 *     PciAssignSlotResources
 *     PciDevice_QueryResourceRequirements
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NullResourceRequirement
 *     PciAllocateIoRequirementsList
 *     PciGetBarRequirementCount
 *     PciGetMessageCount
 *     PciGetSavedSlotInformation
 *     PciIsDeviceFeatureEnabled
 *     PciIsSriovSupported
 *     PciMatchResourcesWithRequirements
 *     PciPopulateBarRequirements
 *     PciPopulateMsiRequirements
 *     PciSubtractiveDecodeBridge
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall PciBuildRequirementsList(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r12
  unsigned int v4; // r13d
  int v5; // edx
  __int64 v6; // rcx
  __int64 v7; // r9
  int SavedSlotInformation; // edi
  __int64 v9; // r8
  unsigned int v10; // r15d
  char v11; // si
  __int64 v12; // rdi
  char v13; // al
  __int64 v14; // rax
  int BarRequirementCount; // eax
  unsigned int v16; // r8d
  char v17; // cl
  unsigned int *IoRequirementsList; // rax
  unsigned int *v19; // r14
  __int64 result; // rax
  NTSTATUS MessageCount; // eax
  _DWORD *v22; // rax
  int v23; // edx
  unsigned __int8 v24; // r8
  unsigned __int8 v25; // r14
  const signed __int16 *v26; // rcx
  __int64 v27; // r11
  unsigned int v28; // r10d
  int v29; // esi
  const signed __int16 *v30; // r12
  unsigned __int64 v31; // rdx
  char v32; // cl
  unsigned int v33; // r15d
  char v34; // r12
  int v35; // ecx
  int v36; // ecx
  char v37; // al
  PVOID v38; // rbx
  unsigned int v39; // r8d
  PVOID Pool2; // rax
  __int64 v41; // rcx
  unsigned __int8 v42; // cf
  unsigned int v43; // eax
  __int16 v44; // ax
  __int16 v45; // ax
  unsigned __int8 v46; // [rsp+30h] [rbp-D0h]
  char v47; // [rsp+31h] [rbp-CFh]
  char v48; // [rsp+32h] [rbp-CEh]
  unsigned int v49; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v50; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v51; // [rsp+40h] [rbp-C0h]
  unsigned int v52; // [rsp+48h] [rbp-B8h]
  int v53; // [rsp+4Ch] [rbp-B4h]
  _BYTE *v54; // [rsp+50h] [rbp-B0h]
  _DWORD *v55; // [rsp+58h] [rbp-A8h]
  unsigned int *v56; // [rsp+60h] [rbp-A0h]
  _QWORD *v57; // [rsp+68h] [rbp-98h]
  _BYTE v58[288]; // [rsp+70h] [rbp-90h] BYREF

  v2 = a2;
  v57 = a2;
  memset(v58, 0, sizeof(v58));
  v4 = 0;
  *v2 = 0LL;
  v5 = *(_DWORD *)(a1 + 36);
  v6 = *(_QWORD *)(a1 + 144);
  v49 = 0;
  SavedSlotInformation = PciGetSavedSlotInformation(v6, v5, (const WCHAR *)L"BiosConfig", v7, v58);
  if ( SavedSlotInformation < 0 )
  {
    return (unsigned int)SavedSlotInformation;
  }
  v10 = 0;
  v54 = &v58[24];
  v52 = 0;
  v50 = 0;
  if ( *(_DWORD *)(a1 + 1312) )
  {
    MessageCount = PciGetMessageCount(a1, &v50);
    v10 = v50;
    if ( MessageCount < 0 )
    {
      v10 = 0;
    }
    v52 = v10;
  }
  v11 = 1;
  v47 = 1;
  if ( !*(_BYTE *)(a1 + 52) && PciIsSriovSupported(a1) )
  {
    v11 = 0;
    v47 = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 216) + 414LL) = 1;
  }
  LODWORD(v12) = 2;
  if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x26u) )
  {
    v13 = 1;
  }
  else
  {
    v13 = (unsigned int)PciIsDeviceFeatureEnabled(a1, L"IoNotRequired") == 2;
  }
  v48 = v13;
  if ( !PciMatchResourcesWithRequirements(&v58[24], a1 + 760, v9, v13)
    || (v14 = *(_QWORD *)(a1 + 1712), (v14 & 0x10000000000LL) != 0)
    && (*(_BYTE *)(a1 + 52) != 1 || (v41 = *(_QWORD *)(a1 + 144)) == 0 || *(_QWORD *)(v41 + 176))
    || (v14 & 0x20004000000000LL) == 0x20004000000000LL )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
        3u,
        2u,
        0xAu,
        (LPGUID)&WPP_df6c1d6bf1f63b1d2598d88799a08d43_Traceguids,
        a1);
    }
    v54 = (_BYTE *)(a1 + 240);
  }
  BarRequirementCount = PciGetBarRequirementCount(a1);
  v17 = 1;
  if ( *(_DWORD *)(a1 + 1312) == 3 )
  {
    v17 = 1;
    if ( v10 > 1 )
    {
      v17 = 2;
    }
  }
  if ( v11 )
  {
    LOBYTE(v12) = v17;
    LOBYTE(v16) = v17;
  }
  else
  {
    v16 = (unsigned __int8)(2 * v17);
    LODWORD(v51) = v16;
    LODWORD(v12) = v16;
    v42 = _bittest64((const signed __int64 *)(a1 + 1744), 0x2Du);
    v50 = v16;
    if ( !v42 )
    {
      goto LABEL_13;
    }
    LOBYTE(v12) = (unsigned __int8)v16 >> 1;
  }
  LODWORD(v51) = v16;
  v50 = v12;
LABEL_13:
  IoRequirementsList = PciAllocateIoRequirementsList(
                         *(_DWORD *)(a1 + 32),
                         *(_DWORD *)(a1 + 36),
                         (unsigned __int8)v16,
                         (v10 + BarRequirementCount + 5) * (unsigned __int8)v16);
  v56 = IoRequirementsList;
  v19 = IoRequirementsList;
  if ( !IoRequirementsList )
  {
    return (unsigned int)-1073741670;
  }
  v22 = IoRequirementsList + 8;
  v46 = 0;
  v55 = v22;
  v23 = 0;
  v53 = 0;
  v24 = 0;
  if ( !(_BYTE)v12 )
  {
    goto LABEL_42;
  }
  v25 = v51;
  v26 = (const signed __int16 *)(a1 + 764);
  v27 = 32LL;
  v28 = 1;
  do
  {
    v12 = (__int64)(v22 + 2);
    *v22 = 65537;
    v29 = 0;
    v30 = v26;
    v31 = a1 + 760;
    v51 = a1 + 760;
    do
    {
      v32 = *((_BYTE *)v30 - 3);
      if ( v32 && !_bittest16(v30, 0xCu) )
      {
        if ( v48 && v32 == (_BYTE)v28 )
        {
          NullResourceRequirement((_WORD *)v12);
          v12 += v27;
          v29 += v28;
        }
        else if ( *(_BYTE *)(a1 + 52) || !v47 && v24 < (unsigned __int8)(v25 >> 1) || v31 < a1 + 984 )
        {
          v43 = PciPopulateBarRequirements(a1, v4, (__int64)v54, (_WORD *)v12);
          v31 = v51;
          v28 = 1;
          v24 = v46;
          v12 += 32LL * v43;
          v27 = 32LL;
          v29 += v43;
        }
      }
      v31 += v27;
      v4 += v28;
      v30 = (const signed __int16 *)((char *)v30 + v27);
      v51 = v31;
    }
    while ( v4 < 0xD );
    v33 = v52;
    v4 = 0;
    v34 = 0;
    if ( !v52 )
    {
      goto LABEL_33;
    }
    v35 = *(_DWORD *)(a1 + 1312);
    v34 = v28;
    if ( v35 == 3 )
    {
      if ( (v24 & (unsigned __int8)v28) == 0 && v52 > v28 )
      {
        PciPopulateMsiRequirements(a1, v52, v12, (int *)&v49);
        v28 = 1;
        v12 += 32LL * v49;
        v29 += v49;
        goto LABEL_37;
      }
LABEL_75:
      PciPopulateMsiRequirements(a1, v28, v12, (int *)&v49);
      if ( *(_BYTE *)(a1 + 1281) != 2 )
      {
        *(_BYTE *)v12 &= ~1u;
      }
      v28 = 1;
LABEL_32:
      v27 = 32LL;
      v12 += 32LL;
      ++v29;
      goto LABEL_33;
    }
    v36 = v35 - 2;
    if ( !v36 )
    {
      if ( v52 > v28 )
      {
        PciPopulateMsiRequirements(a1, v52, v12, (int *)&v49);
        v28 = 1;
        v12 += 32LL;
        ++v29;
      }
      PciPopulateMsiRequirements(a1, v28, v12, (int *)&v49);
      v28 = 1;
      if ( v33 > 1 )
      {
        *(_BYTE *)v12 = 8;
      }
      goto LABEL_32;
    }
    if ( v36 == 1 )
    {
      goto LABEL_75;
    }
    v34 = 0;
LABEL_33:
    if ( *(_BYTE *)(a1 + 1281) == 2 )
    {
      *(_OWORD *)v12 = *(_OWORD *)(a1 + 1280);
      *(_OWORD *)(v12 + 16) = *(_OWORD *)(a1 + 1296);
      if ( v34 )
      {
        *(_BYTE *)v12 = 8;
      }
      v12 += v27;
      v29 += v28;
    }
LABEL_37:
    v37 = *(_BYTE *)(a1 + 52);
    if ( (v37 == (_BYTE)v28 || v37 == 2) && !PciSubtractiveDecodeBridge(a1) )
    {
      v44 = *(_WORD *)(a1 + 1358);
      v27 = 32LL;
      if ( (v44 & 8) != 0 )
      {
        *(_BYTE *)(v12 + 1) = -127;
        *(_DWORD *)(v12 + 8) = 3;
        *(_DWORD *)(v12 + 12) = 3;
        *(_BYTE *)(v12 + 33) = 3;
        *(_WORD *)(v12 + 36) = 0;
        *(_QWORD *)(v12 + 48) = 655360LL;
        *(_QWORD *)(v12 + 56) = 786431LL;
        *(_DWORD *)(v12 + 40) = 0x20000;
        *(_DWORD *)(v12 + 44) = v28;
        *(_WORD *)(v12 + 68) = 32;
        *(_BYTE *)(v12 + 65) = v28;
        v45 = v44 & 0x10;
        if ( !v45 )
        {
          *(_WORD *)(v12 + 68) = 36;
        }
        *(_QWORD *)(v12 + 80) = 944LL;
        *(_QWORD *)(v12 + 88) = 955LL;
        *(_DWORD *)(v12 + 72) = 12;
        *(_DWORD *)(v12 + 76) = v28;
        *(_WORD *)(v12 + 100) = 32;
        *(_BYTE *)(v12 + 97) = v28;
        if ( !v45 )
        {
          *(_WORD *)(v12 + 100) = 36;
        }
        v29 += 4;
        *(_QWORD *)(v12 + 112) = 960LL;
        *(_QWORD *)(v12 + 120) = 991LL;
        *(_DWORD *)(v12 + 104) = 32;
        *(_DWORD *)(v12 + 108) = v28;
        v12 += 128LL;
      }
    }
    else
    {
      v27 = 32LL;
    }
    v26 = (const signed __int16 *)(a1 + 764);
    v23 = v29 + v53;
    v24 = v28 + v46;
    v53 += v29;
    v55[1] = v29;
    v22 = (_DWORD *)v12;
    LOBYTE(v12) = v50;
    v55 = v22;
    v46 = v24;
  }
  while ( v24 < (unsigned __int8)v50 );
  v19 = v56;
  v2 = v57;
LABEL_42:
  v38 = 0LL;
  v19[7] = (unsigned __int8)v12;
  v39 = 32 * v23 + 40 * (unsigned __int8)v12;
  *v19 = v39;
  if ( v23 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v39, 'BicP');
    v38 = Pool2;
    if ( !Pool2 )
    {
      SavedSlotInformation = -1073741670;
      ExFreePoolWithTag(v19, 'BicP');
      return (unsigned int)SavedSlotInformation;
    }
    memmove(Pool2, v19, *v19);
  }
  ExFreePoolWithTag(v19, 'BicP');
  result = 0LL;
  *v2 = v38;
  return result;
}

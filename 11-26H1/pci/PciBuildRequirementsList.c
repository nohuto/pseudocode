/*
 * XREFs of PciBuildRequirementsList @ 0x140098948
 * Callers:
 *     PciDevice_QueryResourceRequirements @ 0x140078C00 (PciDevice_QueryResourceRequirements.c)
 *     PciAssignSlotResources @ 0x140086860 (PciAssignSlotResources.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000BFC0 (WPP_RECORDER_SF_q.c)
 *     PciSubtractiveDecodeBridge @ 0x14001F0DC (PciSubtractiveDecodeBridge.c)
 *     NullResourceRequirement @ 0x140020758 (NullResourceRequirement.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     memmove @ 0x14003E280 (memmove.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciIsSriovSupported @ 0x14006D1A4 (PciIsSriovSupported.c)
 *     PciPopulateMsiRequirements @ 0x14006E150 (PciPopulateMsiRequirements.c)
 *     PciMatchResourcesWithRequirements @ 0x14006FD14 (PciMatchResourcesWithRequirements.c)
 *     PciGetSavedSlotInformation @ 0x140099000 (PciGetSavedSlotInformation.c)
 *     PciAllocateIoRequirementsList @ 0x14009911C (PciAllocateIoRequirementsList.c)
 *     PciGetBarRequirementCount @ 0x1400991B0 (PciGetBarRequirementCount.c)
 *     PciIsDeviceFeatureEnabled @ 0x14009944C (PciIsDeviceFeatureEnabled.c)
 *     PciGetMessageCount @ 0x140099E30 (PciGetMessageCount.c)
 *     PciPopulateBarRequirements @ 0x1400A5F3C (PciPopulateBarRequirements.c)
 */

__int64 __fastcall PciBuildRequirementsList(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r12
  unsigned int v4; // r13d
  int v5; // edx
  __int64 v6; // rcx
  int v7; // r9d
  int SavedSlotInformation; // edi
  __int64 v9; // r8
  unsigned int v10; // r15d
  char v11; // si
  __int64 v12; // rdi
  char v13; // al
  int v14; // edx
  __int64 v15; // rax
  int BarRequirementCount; // eax
  unsigned int v17; // r8d
  char v18; // cl
  __int64 IoRequirementsList; // rax
  unsigned int *v20; // r14
  __int64 result; // rax
  int MessageCount; // eax
  _DWORD *v23; // rax
  int v24; // edx
  unsigned __int8 v25; // r8
  unsigned __int8 v26; // r14
  const signed __int16 *v27; // rcx
  __int64 v28; // r11
  unsigned int v29; // r10d
  int v30; // esi
  const signed __int16 *v31; // r12
  unsigned __int64 v32; // rdx
  char v33; // cl
  unsigned int v34; // r15d
  char v35; // r12
  int v36; // ecx
  int v37; // ecx
  char v38; // al
  void *v39; // rbx
  unsigned int v40; // r8d
  void *Pool2; // rax
  __int64 v42; // rcx
  unsigned __int8 v43; // cf
  unsigned int v44; // eax
  __int16 v45; // ax
  __int16 v46; // ax
  unsigned __int8 v47; // [rsp+30h] [rbp-D0h]
  char v48; // [rsp+31h] [rbp-CFh]
  char v49; // [rsp+32h] [rbp-CEh]
  unsigned int v50; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v51; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v52; // [rsp+40h] [rbp-C0h]
  unsigned int v53; // [rsp+48h] [rbp-B8h]
  int v54; // [rsp+4Ch] [rbp-B4h]
  _BYTE *v55; // [rsp+50h] [rbp-B0h]
  _DWORD *v56; // [rsp+58h] [rbp-A8h]
  unsigned int *v57; // [rsp+60h] [rbp-A0h]
  _QWORD *v58; // [rsp+68h] [rbp-98h]
  _BYTE v59[288]; // [rsp+70h] [rbp-90h] BYREF

  v2 = a2;
  v58 = a2;
  memset(v59, 0, sizeof(v59));
  v4 = 0;
  *v2 = 0LL;
  v5 = *(_DWORD *)(a1 + 36);
  v6 = *(_QWORD *)(a1 + 144);
  v50 = 0;
  SavedSlotInformation = PciGetSavedSlotInformation(v6, v5, (int)L"BiosConfig", v7, v59);
  if ( SavedSlotInformation < 0 )
    return (unsigned int)SavedSlotInformation;
  v10 = 0;
  v55 = &v59[24];
  v53 = 0;
  v51 = 0;
  if ( *(_DWORD *)(a1 + 1312) )
  {
    MessageCount = PciGetMessageCount(a1, &v51);
    v10 = v51;
    if ( MessageCount < 0 )
      v10 = 0;
    v53 = v10;
  }
  v11 = 1;
  v48 = 1;
  if ( !*(_BYTE *)(a1 + 52) && (unsigned int)PciIsSriovSupported(a1) )
  {
    v11 = 0;
    v48 = 0;
    *(_BYTE *)(*(_QWORD *)(a1 + 216) + 414LL) = 1;
  }
  LODWORD(v12) = 2;
  if ( _bittest64((const signed __int64 *)(a1 + 1712), 0x26u) )
    v13 = 1;
  else
    v13 = (unsigned int)PciIsDeviceFeatureEnabled(a1, L"IoNotRequired") == 2;
  v49 = v13;
  if ( !PciMatchResourcesWithRequirements(&v59[24], a1 + 760, v9, v13)
    || (v15 = *(_QWORD *)(a1 + 1712), (v15 & 0x10000000000LL) != 0)
    && (*(_BYTE *)(a1 + 52) != 1 || (v42 = *(_QWORD *)(a1 + 144)) == 0 || *(_QWORD *)(v42 + 176))
    || (v15 & 0x20004000000000LL) == 0x20004000000000LL )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(v14) = 3;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        v14,
        2,
        10,
        (__int64)&WPP_df6c1d6bf1f63b1d2598d88799a08d43_Traceguids,
        a1);
    }
    v55 = (_BYTE *)(a1 + 240);
  }
  BarRequirementCount = PciGetBarRequirementCount(a1);
  v18 = 1;
  if ( *(_DWORD *)(a1 + 1312) == 3 )
  {
    v18 = 1;
    if ( v10 > 1 )
      v18 = 2;
  }
  if ( v11 )
  {
    LOBYTE(v12) = v18;
    LOBYTE(v17) = v18;
  }
  else
  {
    v17 = (unsigned __int8)(2 * v18);
    LODWORD(v52) = v17;
    LODWORD(v12) = v17;
    v43 = _bittest64((const signed __int64 *)(a1 + 1744), 0x2Du);
    v51 = v17;
    if ( !v43 )
      goto LABEL_13;
    LOBYTE(v12) = (unsigned __int8)v17 >> 1;
  }
  LODWORD(v52) = v17;
  v51 = v12;
LABEL_13:
  IoRequirementsList = PciAllocateIoRequirementsList(
                         *(unsigned int *)(a1 + 32),
                         *(unsigned int *)(a1 + 36),
                         (unsigned __int8)v17,
                         (v10 + BarRequirementCount + 5) * (unsigned __int8)v17);
  v57 = (unsigned int *)IoRequirementsList;
  v20 = (unsigned int *)IoRequirementsList;
  if ( !IoRequirementsList )
    return (unsigned int)-1073741670;
  v23 = (_DWORD *)(IoRequirementsList + 32);
  v47 = 0;
  v56 = v23;
  v24 = 0;
  v54 = 0;
  v25 = 0;
  if ( !(_BYTE)v12 )
    goto LABEL_42;
  v26 = v52;
  v27 = (const signed __int16 *)(a1 + 764);
  v28 = 32LL;
  v29 = 1;
  do
  {
    v12 = (__int64)(v23 + 2);
    *v23 = 65537;
    v30 = 0;
    v31 = v27;
    v32 = a1 + 760;
    v52 = a1 + 760;
    do
    {
      v33 = *((_BYTE *)v31 - 3);
      if ( v33 && !_bittest16(v31, 0xCu) )
      {
        if ( v49 && v33 == (_BYTE)v29 )
        {
          NullResourceRequirement((_WORD *)v12);
          v12 += v28;
          v30 += v29;
        }
        else if ( *(_BYTE *)(a1 + 52) || !v48 && v25 < (unsigned __int8)(v26 >> 1) || v32 < a1 + 984 )
        {
          v44 = PciPopulateBarRequirements(a1, v4, v55, v12);
          v32 = v52;
          v29 = 1;
          v25 = v47;
          v12 += 32LL * v44;
          v28 = 32LL;
          v30 += v44;
        }
      }
      v32 += v28;
      v4 += v29;
      v31 = (const signed __int16 *)((char *)v31 + v28);
      v52 = v32;
    }
    while ( v4 < 0xD );
    v34 = v53;
    v4 = 0;
    v35 = 0;
    if ( !v53 )
      goto LABEL_33;
    v36 = *(_DWORD *)(a1 + 1312);
    v35 = v29;
    if ( v36 == 3 )
    {
      if ( (v25 & (unsigned __int8)v29) == 0 && v53 > v29 )
      {
        PciPopulateMsiRequirements(a1, v53, v12, (int *)&v50);
        v29 = 1;
        v12 += 32LL * v50;
        v30 += v50;
        goto LABEL_37;
      }
LABEL_75:
      PciPopulateMsiRequirements(a1, v29, v12, (int *)&v50);
      if ( *(_BYTE *)(a1 + 1281) != 2 )
        *(_BYTE *)v12 &= ~1u;
      v29 = 1;
LABEL_32:
      v28 = 32LL;
      v12 += 32LL;
      ++v30;
      goto LABEL_33;
    }
    v37 = v36 - 2;
    if ( !v37 )
    {
      if ( v53 > v29 )
      {
        PciPopulateMsiRequirements(a1, v53, v12, (int *)&v50);
        v29 = 1;
        v12 += 32LL;
        ++v30;
      }
      PciPopulateMsiRequirements(a1, v29, v12, (int *)&v50);
      v29 = 1;
      if ( v34 > 1 )
        *(_BYTE *)v12 = 8;
      goto LABEL_32;
    }
    if ( v37 == 1 )
      goto LABEL_75;
    v35 = 0;
LABEL_33:
    if ( *(_BYTE *)(a1 + 1281) == 2 )
    {
      *(_OWORD *)v12 = *(_OWORD *)(a1 + 1280);
      *(_OWORD *)(v12 + 16) = *(_OWORD *)(a1 + 1296);
      if ( v35 )
        *(_BYTE *)v12 = 8;
      v12 += v28;
      v30 += v29;
    }
LABEL_37:
    v38 = *(_BYTE *)(a1 + 52);
    if ( (v38 == (_BYTE)v29 || v38 == 2) && !PciSubtractiveDecodeBridge(a1) )
    {
      v45 = *(_WORD *)(a1 + 1358);
      v28 = 32LL;
      if ( (v45 & 8) != 0 )
      {
        *(_BYTE *)(v12 + 1) = -127;
        *(_DWORD *)(v12 + 8) = 3;
        *(_DWORD *)(v12 + 12) = 3;
        *(_BYTE *)(v12 + 33) = 3;
        *(_WORD *)(v12 + 36) = 0;
        *(_QWORD *)(v12 + 48) = 655360LL;
        *(_QWORD *)(v12 + 56) = 786431LL;
        *(_DWORD *)(v12 + 40) = 0x20000;
        *(_DWORD *)(v12 + 44) = v29;
        *(_WORD *)(v12 + 68) = 32;
        *(_BYTE *)(v12 + 65) = v29;
        v46 = v45 & 0x10;
        if ( !v46 )
          *(_WORD *)(v12 + 68) = 36;
        *(_QWORD *)(v12 + 80) = 944LL;
        *(_QWORD *)(v12 + 88) = 955LL;
        *(_DWORD *)(v12 + 72) = 12;
        *(_DWORD *)(v12 + 76) = v29;
        *(_WORD *)(v12 + 100) = 32;
        *(_BYTE *)(v12 + 97) = v29;
        if ( !v46 )
          *(_WORD *)(v12 + 100) = 36;
        v30 += 4;
        *(_QWORD *)(v12 + 112) = 960LL;
        *(_QWORD *)(v12 + 120) = 991LL;
        *(_DWORD *)(v12 + 104) = 32;
        *(_DWORD *)(v12 + 108) = v29;
        v12 += 128LL;
      }
    }
    else
    {
      v28 = 32LL;
    }
    v27 = (const signed __int16 *)(a1 + 764);
    v24 = v30 + v54;
    v25 = v29 + v47;
    v54 += v30;
    v56[1] = v30;
    v23 = (_DWORD *)v12;
    LOBYTE(v12) = v51;
    v56 = v23;
    v47 = v25;
  }
  while ( v25 < (unsigned __int8)v51 );
  v20 = v57;
  v2 = v58;
LABEL_42:
  v39 = 0LL;
  v20[7] = (unsigned __int8)v12;
  v40 = 32 * v24 + 40 * (unsigned __int8)v12;
  *v20 = v40;
  if ( v24 )
  {
    Pool2 = (void *)ExAllocatePool2(256LL, v40, 1114202960LL);
    v39 = Pool2;
    if ( !Pool2 )
    {
      SavedSlotInformation = -1073741670;
      ExFreePoolWithTag(v20, 0x42696350u);
      return (unsigned int)SavedSlotInformation;
    }
    memmove(Pool2, v20, *v20);
  }
  ExFreePoolWithTag(v20, 0x42696350u);
  result = 0LL;
  *v2 = v39;
  return result;
}

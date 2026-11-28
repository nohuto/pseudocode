/*
 * XREFs of InitializeRestartState @ 0x14020409C
 * Callers:
 *     NtfsRestartVolume @ 0x140203D54 (NtfsRestartVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x140020540 (NtfsFreeRestartTableIndex.c)
 *     NtfsLinkRestartTable @ 0x140020F80 (NtfsLinkRestartTable.c)
 *     NtfsAllocateRestartTableIndex @ 0x1400213E0 (NtfsAllocateRestartTableIndex.c)
 *     InitializeNewTable @ 0x14003CC20 (InitializeNewTable.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsTrackRestartTableLogRecoveryInit @ 0x14004AA18 (NtfsTrackRestartTableLogRecoveryInit.c)
 *     Feature_1006627130__private_IsEnabledDeviceUsageNoInline @ 0x14004DB30 (Feature_1006627130__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_1319609658__private_IsEnabledDeviceUsageNoInline @ 0x14004DB88 (Feature_1319609658__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_761773371__private_IsEnabledDeviceUsageNoInline @ 0x14004DEA0 (Feature_761773371__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     ReadRestartTable @ 0x1400E9240 (ReadRestartTable.c)
 *     LfsReadRestartArea @ 0x14011764C (LfsReadRestartArea.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsFreeRestartTable @ 0x140177C80 (NtfsFreeRestartTable.c)
 *     NtfsAddOpenAttributeForScb @ 0x140182C70 (NtfsAddOpenAttributeForScb.c)
 *     LfsReadLogRecord @ 0x1401B77FC (LfsReadLogRecord.c)
 *     NtfsGetFirstRestartTable @ 0x1401BD1A0 (NtfsGetFirstRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1401CFB40 (NtfsGetNextRestartTable.c)
 *     LfsQueryLogFileInformation @ 0x140227EAC (LfsQueryLogFileInformation.c)
 *     NtfsUpdateOatVersion @ 0x14022CCEC (NtfsUpdateOatVersion.c)
 *     NtfsInitializeRestartTable @ 0x14022CDF0 (NtfsInitializeRestartTable.c)
 *     NtfsCheckLogRecord @ 0x140236F08 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1402538CC (LfsTerminateLogQuery.c)
 */

void __fastcall InitializeRestartState(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, LARGE_INTEGER *a5, void *a6)
{
  __int64 v10; // r13
  __int64 v11; // rbx
  unsigned int *PoolWithTag; // r12
  int v13; // ebx
  int v14; // r14d
  _QWORD *v15; // rcx
  unsigned __int16 *restarted; // rbx
  unsigned int v17; // ecx
  unsigned int v18; // ebx
  PVOID v19; // rax
  unsigned __int16 *v20; // rbx
  unsigned __int16 v21; // ax
  _DWORD *j; // rbx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v24; // rdx
  __int64 v25; // r9
  char *v26; // r9
  __int64 v27; // r8
  unsigned __int64 v28; // rdx
  unsigned int v29; // ebx
  PVOID v30; // rax
  _DWORD *i; // r10
  int v32; // ecx
  unsigned __int64 v33; // rdx
  unsigned int v34; // edx
  _DWORD *k; // r13
  _DWORD *NextRestartTable; // rbx
  __int64 v37; // rax
  unsigned __int16 *v38; // rdx
  unsigned int v39; // eax
  __int64 v40; // rdi
  int v41; // ebx
  __int64 v42; // r8
  int v43; // ecx
  unsigned __int16 v44; // dx
  int v45; // eax
  SIZE_T v46; // rbx
  PVOID v47; // rax
  unsigned __int16 *v48; // rbx
  unsigned int v49; // edi
  _OWORD *v50; // rbx
  _DWORD *v51; // rax
  __int64 v52; // rbx
  _OWORD *v53; // rdi
  unsigned int v54; // eax
  unsigned __int16 *v55; // rdx
  __int64 v56; // r8
  char *v57; // r8
  _QWORD *v58; // rcx
  unsigned __int16 *v59; // rdx
  unsigned int v60; // eax
  unsigned int v61; // edi
  _OWORD *v62; // rbx
  __int64 v63; // r9
  _DWORD *FirstRestartTable; // rax
  __int64 v65; // rbx
  _DWORD *v66; // rdi
  _OWORD *v67; // r8
  _QWORD *v68; // rcx
  unsigned __int16 *v69; // rcx
  unsigned int v70; // eax
  unsigned int v71; // r11d
  unsigned __int16 *v72; // r9
  __int64 v73; // r8
  unsigned int v74; // edi
  unsigned __int16 *v75; // r10
  __int16 v76; // bx
  char *v77; // rdx
  unsigned __int16 *v78; // r10
  unsigned __int16 v79; // bx
  __int64 v80; // r8
  unsigned __int64 v81; // rcx
  int v82; // eax
  unsigned int NumberOfBytes; // [rsp+44h] [rbp-3B4h] BYREF
  unsigned __int16 NumberOfBytes_4; // [rsp+48h] [rbp-3B0h] BYREF
  char NumberOfBytes_6; // [rsp+4Ah] [rbp-3AEh]
  void *Src; // [rsp+50h] [rbp-3A8h]
  _OWORD *v87; // [rsp+58h] [rbp-3A0h]
  void *v88; // [rsp+60h] [rbp-398h]
  _DWORD *v89; // [rsp+68h] [rbp-390h] BYREF
  __int64 v90; // [rsp+70h] [rbp-388h] BYREF
  unsigned int v91; // [rsp+78h] [rbp-380h]
  __int64 v92; // [rsp+80h] [rbp-378h]
  __int64 v93; // [rsp+88h] [rbp-370h]
  _BYTE *v94; // [rsp+90h] [rbp-368h]
  unsigned __int16 *v95; // [rsp+98h] [rbp-360h]
  __int64 v96; // [rsp+A0h] [rbp-358h]
  _QWORD v97[30]; // [rsp+B0h] [rbp-348h] BYREF
  _QWORD v98[28]; // [rsp+1A0h] [rbp-258h] BYREF
  _QWORD v99[10]; // [rsp+280h] [rbp-178h] BYREF
  _BYTE P[224]; // [rsp+2D0h] [rbp-128h] BYREF

  v93 = (__int64)a4;
  v92 = a2;
  v96 = a3;
  Src = a5;
  v88 = a6;
  memset(v97, 0, 0x58uLL);
  v90 = 0LL;
  v87 = 0LL;
  NumberOfBytes = 224;
  memset(v99, 0, sizeof(v99));
  LODWORD(v89) = 80;
  v10 = 0LL;
  v11 = 0LL;
  LOBYTE(NumberOfBytes_4) = 0;
  NumberOfBytes_6 = 0;
  *a4 = 0LL;
  *a5 = NtfsLarge0;
  NtfsInitializeRestartTable(8 * *(_DWORD *)(a2 + 404) + 32, 32, *(_DWORD *)(a2 + 4892) >= 2u, 0, (PERESOURCE)a3);
  PoolWithTag = (unsigned int *)P;
  v94 = P;
  if ( !NtfsDisableRestart
    && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0
    && (unsigned int)LfsReadRestartArea(
                       *(_QWORD *)(a2 + 232),
                       &NumberOfBytes,
                       P,
                       &NumberOfBytes_4,
                       &v90,
                       (_DWORD *)(a1 + 456)) == -1073741789 )
  {
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), NumberOfBytes, 0x5246744Eu);
    v94 = PoolWithTag;
    LfsReadRestartArea(*(_QWORD *)(a2 + 232), &NumberOfBytes, PoolWithTag, &NumberOfBytes_4, &v90, (_DWORD *)(a1 + 456));
  }
  LfsQueryLogFileInformation(*(_QWORD *)(a2 + 232), v99, &v89);
  *(_QWORD *)(a2 + 1312) = v99[4];
  *(_QWORD *)(a2 + 1320) = v99[7];
  if ( (_BYTE)NumberOfBytes_4 )
  {
    v10 = *((_QWORD *)PoolWithTag + 8);
    v11 = *((_QWORD *)PoolWithTag + 11);
    goto LABEL_24;
  }
  if ( !NumberOfBytes || NtfsDisableRestart || (*(_DWORD *)(a2 + 4) & 0x20000000) != 0 )
  {
LABEL_24:
    memset(PoolWithTag, 0, 0x70uLL);
    if ( (_BYTE)NumberOfBytes_4 )
    {
      *((_QWORD *)PoolWithTag + 8) = v10;
      *((_QWORD *)PoolWithTag + 11) = v11;
    }
    goto LABEL_26;
  }
  v13 = *PoolWithTag;
  if ( *PoolWithTag > 2 || !v13 && PoolWithTag[1] )
  {
    *(_BYTE *)v88 = 1;
    memset(PoolWithTag, 0, 0x70uLL);
    v90 = 0LL;
    goto LABEL_26;
  }
  v14 = *(_DWORD *)(a2 + 4892);
  if ( v13 != v14 )
  {
    memset(v98, 0, sizeof(v98));
    if ( v13 == 2 )
    {
      InitializeNewTable(0x30u, 5u, 1, (__int64)v98);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      *(_QWORD *)(a2 + 1272) = v98[26];
      NtfsLinkRestartTable(1u, *(unsigned __int16 **)(a2 + 1040));
      NtfsLinkRestartTable(1u, *(unsigned __int16 **)(a3 + 208));
    }
    else if ( v14 == 2 )
    {
      InitializeNewTable(0x28u, 5u, 0, (__int64)v98);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      *(_QWORD *)(a2 + 1272) = v98[26];
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a2 + 1040));
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a3 + 208));
    }
    NtfsUpdateOatVersion(a2, *PoolWithTag);
  }
  if ( NumberOfBytes == 64 )
  {
    *((_QWORD *)PoolWithTag + 8) = 0LL;
    *((_QWORD *)PoolWithTag + 11) = 0LL;
    *((_QWORD *)PoolWithTag + 12) = 0LL;
LABEL_26:
    NumberOfBytes = 112;
  }
  *(_QWORD *)(a2 + 1936) = *((_QWORD *)PoolWithTag + 8);
  *(_QWORD *)(a2 + 1944) = *((_QWORD *)PoolWithTag + 11);
  *(_QWORD *)(a2 + 1952) = 0LL;
  v15 = Src;
  *(_QWORD *)Src = *((_QWORD *)PoolWithTag + 1);
  if ( !*((_QWORD *)PoolWithTag + 1) )
    *v15 = v90;
  if ( PoolWithTag[15] )
  {
    restarted = ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 5), (__int64)v97, &NumberOfBytes);
    Src = restarted;
    if ( (restarted[3] & 1) != 0 && *PoolWithTag < 2 )
    {
      *(_BYTE *)v88 = 1;
      memset(PoolWithTag, 0, 0x70uLL);
      NumberOfBytes = 112;
      v90 = 0LL;
    }
    else
    {
      if ( (unsigned int)Feature_761773371__private_IsEnabledDeviceUsageNoInline() )
      {
        v17 = 48;
        if ( *PoolWithTag != 2 )
          v17 = 40;
        if ( *restarted < v17 )
        {
          *(_DWORD *)(a1 + 456) = 80;
          v93 = 0x28B001E04F1LL;
          NtfsAttachCorruptionSimple(a1, 1u, 2050, 1967345, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x28B001E04F1LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E04F1u);
          NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1967345LL);
        }
      }
      ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
      v18 = NumberOfBytes;
      v19 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a2 + 1272) = v19;
      memmove(v19, Src, v18);
      *(_WORD *)(*(_QWORD *)(a2 + 1272) + 10LL) = *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL);
      NtfsTrackRestartTableLogRecoveryInit(a1, a2 + 1064);
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v97);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
  NumberOfBytes_6 = 1;
  if ( PoolWithTag[14] )
  {
    v20 = ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 4), (__int64)v97, &NumberOfBytes);
    Src = v20;
    ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
    v21 = *v20;
    NumberOfBytes_4 = *v20;
    if ( *PoolWithTag )
    {
      if ( v21 < 0x28u )
      {
        *(_DWORD *)(a1 + 456) = 70;
        v97[14] = 0x117001E0594LL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 1967508, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x117001E0594LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0594u);
        NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1967508LL);
      }
      ExFreePoolWithTag(*(PVOID *)(a3 + 208), 0);
      *(_QWORD *)(a3 + 208) = 0LL;
      v29 = NumberOfBytes;
      v30 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a3 + 208) = v30;
      memmove(v30, Src, v29);
      *(_WORD *)(*(_QWORD *)(a3 + 208) + 10LL) = *(_WORD *)(*(_QWORD *)(a3 + 208) + 4LL);
      for ( i = NtfsGetFirstRestartTable(a3); i; i = NtfsGetNextRestartTable(a3, (__int64)i) )
      {
        v32 = i[3];
        if ( v32 )
        {
          v33 = 8LL * (unsigned int)(v32 - 1);
          v97[15] = v33;
          if ( v33 <= 0xFFFFFFFF )
          {
            v34 = v33 + 40;
            if ( v34 >= 0x28 && **(unsigned __int16 **)(a3 + 208) >= v34 )
              continue;
          }
        }
        *(_DWORD *)(a1 + 456) = 70;
        v97[16] = 0x118001E05BALL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 1967546, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x118001E05BALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E05BAu);
        NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1967546LL);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
    }
    else
    {
      memset(v98, 0, sizeof(v98));
      if ( NumberOfBytes_4 < 0x2Cu )
      {
        *(_DWORD *)(a1 + 456) = 70;
        v97[28] = 0x115001E054BLL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 1967435, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x115001E054BLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E054Bu);
        NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1967435LL);
      }
      v98[26] = v20;
      if ( (unsigned __int64)*v20 - 44 > (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 )
      {
        NtfsFreeRestartTable((PERESOURCE)a3);
        NtfsInitializeRestartTable(*v20 - 4, 32, 0, 0, (PERESOURCE)a3);
        ExAcquireResourceExclusiveLite((PERESOURCE)a3, 1u);
      }
      for ( j = NtfsGetFirstRestartTable((__int64)v98); j; j = NtfsGetNextRestartTable((__int64)v98, (__int64)j) )
      {
        RestartTableIndex = NtfsAllocateRestartTableIndex(a1, a3);
        v24 = *(unsigned __int16 **)(a3 + 208);
        if ( (v24[3] & 1) != 0 )
          v25 = *v24 * (RestartTableIndex - 1) + 24LL;
        else
          v25 = RestartTableIndex;
        v26 = (char *)v24 + v25;
        *(_OWORD *)v26 = *(_OWORD *)j;
        *((_QWORD *)v26 + 2) = *(_QWORD *)(j + 5);
        *((_QWORD *)v26 + 3) = *(_QWORD *)(j + 7);
        v27 = *((unsigned int *)v26 + 3);
        if ( (_DWORD)v27 )
        {
          v28 = 8LL * (unsigned int)(v27 - 1);
          v97[12] = v28;
          if ( v28 > 0xFFFFFFFF || (unsigned __int64)**(unsigned __int16 **)(a3 + 208) - 40 < (unsigned int)v28 )
          {
            *(_DWORD *)(a1 + 456) = 70;
            v97[13] = 0xE8001E057FLL;
            NtfsAttachCorruptionSimple(a1, 1u, 2050, 1967487, 0);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE8001E057FLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E057Fu);
            NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1967487LL);
          }
          memmove(v26 + 32, j + 9, 8 * v27);
        }
      }
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v97);
    if ( *(_DWORD *)(a2 + 356) > 0x1000u )
    {
      v88 = 0LL;
      for ( k = NtfsGetFirstRestartTable(a3); k; k = NtfsGetNextRestartTable(a3, (__int64)k) )
      {
        NextRestartTable = k;
        v88 = k;
        while ( 1 )
        {
          NextRestartTable = NtfsGetNextRestartTable(a3, (__int64)NextRestartTable);
          v88 = NextRestartTable;
          if ( !NextRestartTable )
            break;
          if ( NextRestartTable[1] == k[1] && *((_QWORD *)NextRestartTable + 2) == *((_QWORD *)k + 2) )
          {
            v37 = *((_QWORD *)NextRestartTable + 3);
            if ( v37 < *((_QWORD *)k + 3) )
              *((_QWORD *)k + 3) = v37;
            v38 = *(unsigned __int16 **)(a3 + 208);
            v39 = (_DWORD)NextRestartTable - (_DWORD)v38;
            if ( (v38[3] & 1) != 0 )
              v39 = (v39 - 24) / *v38 + 1;
            NtfsFreeRestartTableIndex(a1, a3, v39);
          }
        }
      }
    }
  }
  if ( *(_DWORD *)(a2 + 4892) >= 2u )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
    NtfsAddOpenAttributeForScb(a1, a2, *(_QWORD *)(a2 + 48));
    LODWORD(v40) = 0;
  }
  else
  {
    v40 = 0LL;
    if ( PoolWithTag[13] )
    {
      LfsReadLogRecord(*(_QWORD *)(a2 + 232), *((_QWORD *)PoolWithTag + 3), 2, v97, (_DWORD *)(a1 + 456));
      Src = (void *)v97[9];
      v41 = v97[8];
      if ( !(unsigned __int8)NtfsCheckLogRecord(
                               a2,
                               (unsigned int)v97,
                               v97[9],
                               v97[8],
                               HIDWORD(v97[7]),
                               **(unsigned __int16 **)(a2 + 1272),
                               *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
                               a1 + 456) )
      {
        v97[17] = 0xE3001E0613LL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 1967635, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE3001E0613LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0613u);
        NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1967635LL);
      }
      v43 = *(unsigned __int16 *)(v42 + 14);
      v44 = *(_WORD *)(v42 + 14);
      v45 = 8 * v43 - 8;
      if ( (unsigned __int16)v43 <= 1u )
        v45 = 0;
      v46 = (unsigned int)(v41 - v45 - 40);
      NumberOfBytes = v46;
      if ( (unsigned __int16)v43 > 1u )
        v40 = 8LL * v44 - 8;
      if ( (unsigned int)Feature_1006627130__private_IsEnabledDeviceUsageNoInline()
        && PoolWithTag[13] > (unsigned int)v46 )
      {
        *(_DWORD *)(a1 + 456) = 79;
        v97[18] = 0x289001E061FLL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 1967647, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x289001E061FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E061Fu);
        NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1967647LL);
      }
      v47 = ExAllocatePoolWithTag((POOL_TYPE)528, v46, 0x5246744Eu);
      *(_QWORD *)v93 = v47;
      memmove(v47, (char *)Src + v40 + 40, v46);
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v97);
      LODWORD(v40) = 0;
    }
    if ( PoolWithTag[12] )
    {
      v89 = 0LL;
      v48 = ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 2), (__int64)v97, &NumberOfBytes);
      v88 = v48;
      if ( (unsigned int)Feature_1319609658__private_IsEnabledDeviceUsageNoInline()
        && *v48 < (unsigned int)(*PoolWithTag != 0 ? 40 : 44) )
      {
        *(_DWORD *)(a1 + 456) = 78;
        v97[19] = 0x28A001E0657LL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 1967703, v40);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x28A001E0657LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0657u);
        NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1967703LL);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
      if ( *PoolWithTag )
      {
        v61 = NumberOfBytes;
        v62 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v87 = v62;
        ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
        *(_QWORD *)(a2 + 1040) = v62;
        v87 = 0LL;
        memmove(v62, v88, v61);
        *(_WORD *)(*(_QWORD *)(a2 + 1040) + 10LL) = *(_WORD *)(*(_QWORD *)(a2 + 1040) + 4LL);
        NtfsTrackRestartTableLogRecoveryInit(a1, a2 + 832);
        FirstRestartTable = NtfsGetFirstRestartTable(v63);
        v65 = (__int64)FirstRestartTable;
        v89 = FirstRestartTable;
        v66 = FirstRestartTable;
        while ( FirstRestartTable )
        {
          v67 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
          v87 = v67;
          *v67 = 0LL;
          v67[1] = 0LL;
          v67[2] = 0LL;
          v68 = *(_QWORD **)(a2 + 4936);
          if ( *v68 != a2 + 4928 )
            __fastfail(3u);
          *(_QWORD *)v67 = a2 + 4928;
          *((_QWORD *)v67 + 1) = v68;
          *v68 = v67;
          *(_QWORD *)(a2 + 4936) = v67;
          *((_QWORD *)v66 + 4) = v67;
          v87 = 0LL;
          v69 = *(unsigned __int16 **)(a2 + 1040);
          v70 = v65 - (_DWORD)v69;
          if ( (v69[3] & 1) != 0 )
            v70 = (v70 - 24) / *v69 + 1;
          *((_DWORD *)v67 + 4) = v70;
          FirstRestartTable = NtfsGetNextRestartTable(a2 + 832, v65);
          v65 = (__int64)FirstRestartTable;
          v66 = FirstRestartTable;
          v89 = FirstRestartTable;
        }
        LODWORD(v40) = 0;
      }
      else
      {
        Src = 0LL;
        v49 = NumberOfBytes;
        v50 = ExAllocatePoolWithTag((POOL_TYPE)528, NumberOfBytes, 0x5246744Eu);
        v87 = v50;
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4920) + 208LL), 0);
        *(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) = v50;
        v87 = 0LL;
        memmove(*(void **)(*(_QWORD *)(a2 + 4920) + 208LL), v88, v49);
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) + 10LL) = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920)
                                                                                              + 208LL)
                                                                                  + 4LL);
        NtfsTrackRestartTableLogRecoveryInit(a1, *(_QWORD *)(a2 + 4920));
        v51 = NtfsGetFirstRestartTable(*(_QWORD *)(a2 + 4920));
        v52 = (__int64)v51;
        for ( Src = v51; ; Src = v51 )
        {
          LODWORD(v40) = 0;
          if ( !v51 )
            break;
          v53 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x5246744Eu);
          v87 = v53;
          *v53 = 0LL;
          v53[1] = 0LL;
          v53[2] = 0LL;
          v54 = NtfsAllocateRestartTableIndex(a1, a2 + 832);
          *(_DWORD *)(v52 + 4) = v54;
          v55 = *(unsigned __int16 **)(a2 + 1040);
          if ( (v55[3] & 1) != 0 )
            v56 = *v55 * (v54 - 1) + 24LL;
          else
            v56 = v54;
          v57 = (char *)v55 + v56;
          v89 = v57;
          v58 = *(_QWORD **)(a2 + 4936);
          if ( *v58 != a2 + 4928 )
            __fastfail(3u);
          *(_QWORD *)v53 = a2 + 4928;
          *((_QWORD *)v53 + 1) = v58;
          *v58 = v53;
          *(_QWORD *)(a2 + 4936) = v53;
          *((_QWORD *)v57 + 4) = v53;
          v87 = 0LL;
          v59 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
          v60 = v52 - (_DWORD)v59;
          if ( (v59[3] & 1) != 0 )
            v60 = (v60 - 24) / *v59 + 1;
          *((_DWORD *)v53 + 4) = v60;
          *((_DWORD *)v57 + 1) = *(_DWORD *)(v52 + 40);
          *((_DWORD *)v57 + 2) = *(_DWORD *)(v52 + 28);
          *((_QWORD *)v57 + 2) = *(_QWORD *)(v52 + 8);
          *((_QWORD *)v57 + 3) = *(_QWORD *)(v52 + 16);
          v51 = NtfsGetNextRestartTable(*(_QWORD *)(a2 + 4920), v52);
          v52 = (__int64)v51;
        }
      }
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 232), v97);
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
    }
  }
  if ( *(_DWORD *)(a2 + 4892) < 2u )
  {
    v71 = PoolWithTag[13];
    if ( v71 )
    {
      if ( !*(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4920) + 208LL) + 4LL) )
      {
        *(_DWORD *)(a1 + 456) = 74;
        v97[20] = 0x283001E0717LL;
        NtfsAttachCorruptionSimple(a1, 1u, 2050, 1967895, v40);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x283001E0717LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0717u);
        NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1967895LL);
      }
      v91 = PoolWithTag[13];
      v72 = *(unsigned __int16 **)v93;
      v95 = *(unsigned __int16 **)v93;
      while ( 1 )
      {
        v73 = *v72;
        if ( !(_WORD)v73 )
          goto LABEL_145;
        if ( v71 < 4 )
        {
          *(_DWORD *)(a1 + 456) = 79;
          v97[21] = 0x284001E072DLL;
          NtfsAttachCorruptionSimple(a1, 1u, 2050, 1967917, v40);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x284001E072DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E072Du);
          NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1967917LL);
        }
        v74 = v72[1] + 6;
        if ( v74 > v71 )
        {
          *(_DWORD *)(a1 + 456) = 79;
          v97[22] = 0x286001E073BLL;
          NtfsAttachCorruptionSimple(a1, 1u, 2050, 1967931, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x286001E073BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E073Bu);
          NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1967931LL);
        }
        v75 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4920) + 208LL);
        v76 = v75[3] & 1;
        if ( v76 )
        {
          if ( (unsigned __int16)v73 > v75[1] )
            goto LABEL_190;
        }
        else if ( (unsigned __int16)v73 < 0x18u
               || (unsigned int)v73 >= *v75 * (unsigned int)v75[1] + 24
               || (v73 - 24) % (unsigned __int64)*v75 )
        {
LABEL_190:
          *(_DWORD *)(a1 + 456) = 73;
          v97[26] = 0xE9001E0742LL;
          NtfsAttachCorruptionSimple(a1, 1u, 2050, 1967938, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE9001E0742LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0742u);
          NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1967938LL);
        }
        if ( v76 )
          v77 = (char *)v75 + *v75 * ((int)v73 - 1) + 24;
        else
          v77 = (char *)v75 + v73;
        if ( *(_DWORD *)v77 != -1 )
        {
          *(_DWORD *)(a1 + 456) = 74;
          v97[23] = 0xEA001E074BLL;
          NtfsAttachCorruptionSimple(a1, 1u, 2050, 1967947, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEA001E074BLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E074Bu);
          NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1967947LL);
        }
        if ( !*(_DWORD *)(a2 + 4892) )
          break;
LABEL_144:
        *(_WORD *)(*((_QWORD *)v77 + 4) + 32LL) = v72[1];
        *(_WORD *)(*((_QWORD *)v77 + 4) + 34LL) = *(_WORD *)(*((_QWORD *)v77 + 4) + 32LL);
        *(_QWORD *)(*((_QWORD *)v77 + 4) + 40LL) = v72 + 2;
        v71 -= v74;
        v91 = v71;
        v72 = (unsigned __int16 *)((char *)v72 + v74);
        v95 = v72;
        LODWORD(v40) = 0;
      }
      v78 = *(unsigned __int16 **)(a2 + 1040);
      v79 = v78[3];
      v80 = *((unsigned int *)v77 + 1);
      if ( (v79 & 1) != 0 )
      {
        if ( (_DWORD)v80 && (unsigned int)v80 <= v78[1] )
        {
LABEL_137:
          v82 = 1;
LABEL_139:
          if ( !v82 )
          {
            *(_DWORD *)(a1 + 456) = 73;
            v97[24] = 0xEB001E0758LL;
            NtfsAttachCorruptionSimple(a1, 1u, 2050, 1967960, 0);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEB001E0758LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0758u);
            NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1967960LL);
          }
          if ( (v79 & 1) != 0 )
            v77 = (char *)v78 + (unsigned int)*v78 * ((_DWORD)v80 - 1) + 24;
          else
            v77 = (char *)v78 + v80;
          if ( *(_DWORD *)v77 != -1 )
          {
            *(_DWORD *)(a1 + 456) = 74;
            v97[25] = 0xEC001E0762LL;
            NtfsAttachCorruptionSimple(a1, 1u, 2050, 1967970, 0);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEC001E0762LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E0762u);
            NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1967970LL);
          }
          goto LABEL_144;
        }
      }
      else if ( (unsigned int)v80 >= 0x18 )
      {
        v81 = *v78;
        if ( (unsigned int)v80 < (unsigned int)v81 * v78[1] + 24 && !((v80 - 24) % v81) )
          goto LABEL_137;
      }
      v82 = 0;
      goto LABEL_139;
    }
  }
LABEL_145:
  if ( PoolWithTag != (unsigned int *)P )
    ExFreePoolWithTag(PoolWithTag, 0);
}

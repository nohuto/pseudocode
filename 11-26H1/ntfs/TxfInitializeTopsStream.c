/*
 * XREFs of TxfInitializeTopsStream @ 0x1401F5C74
 * Callers:
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x140049C2C (McTemplateU0spj_EtwWriteTransfer.c)
 *     McTemplateU0spjs_EtwWriteTransfer @ 0x140054DF8 (McTemplateU0spjs_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsClearPerFileQuota @ 0x1400E5C60 (NtfsClearPerFileQuota.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddPagingIoToFcb @ 0x14013A060 (NtfsAddPagingIoToFcb.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsSetCcFileSizes @ 0x140158EF0 (NtfsSetCcFileSizes.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1401F7670 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 */

void __fastcall TxfInitializeTopsStream(_DWORD *a1, __int64 a2, char a3)
{
  char v5; // si
  char v6; // r12
  __int64 v7; // r13
  __int64 v8; // r13
  unsigned int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int i; // ecx
  int v14; // eax
  __int64 v15; // rcx
  char v16; // al
  char v17; // al
  __int64 v18; // rdi
  __int16 v19; // dx
  _QWORD *v20; // r9
  __int16 v21; // ax
  __int64 v22; // rcx
  __int64 v23; // r13
  unsigned int Attribute; // eax
  __int64 v25; // rcx
  unsigned int v26; // edi
  int v27; // r9d
  _WORD *v28; // rcx
  char *v29; // rdx
  __int64 v30; // rcx
  _QWORD *v31; // rcx
  __int64 v32; // rcx
  __int16 **v33; // rdi
  void *v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // r8
  __int64 v38; // r9
  unsigned int v39; // eax
  __int64 v40; // rcx
  unsigned int v41; // edi
  __int64 v42; // rsi
  int v43; // r9d
  __int64 v44; // rdi
  __int64 v45; // rax
  unsigned __int64 v46; // rdi
  PVOID PoolWithTag; // rax
  _DWORD *v48; // rax
  void *v49; // r8
  size_t v50; // r9
  size_t v51; // rdx
  PVOID v52; // rax
  signed __int64 v53; // rcx
  int v54; // edx
  signed __int64 v55; // r8
  signed __int64 v56; // rdi
  __int64 v57; // rcx
  LARGE_INTEGER v58; // rax
  signed __int64 v59; // rdi
  signed __int64 v60; // rdi
  int v61; // edx
  signed __int64 v62; // rcx
  signed __int64 v63; // r8
  unsigned __int64 v64; // rax
  __int64 Status; // rdx
  unsigned int j; // eax
  __int64 v67; // rdx
  _QWORD *v68; // rbx
  __int64 v69; // rax
  const char *v70; // rcx
  PLARGE_INTEGER Timeout; // [rsp+88h] [rbp-218h]
  int Timeouta; // [rsp+88h] [rbp-218h]
  char v73[8]; // [rsp+A0h] [rbp-200h]
  char v74[8]; // [rsp+A0h] [rbp-200h]
  char v75; // [rsp+D8h] [rbp-1C8h]
  char v76; // [rsp+D9h] [rbp-1C7h]
  __int64 v77; // [rsp+E0h] [rbp-1C0h] BYREF
  char v78; // [rsp+E8h] [rbp-1B8h]
  char v79; // [rsp+E9h] [rbp-1B7h]
  void *v80; // [rsp+F0h] [rbp-1B0h] BYREF
  size_t Size; // [rsp+F8h] [rbp-1A8h] BYREF
  PVOID Bcb; // [rsp+100h] [rbp-1A0h] BYREF
  int v83[2]; // [rsp+108h] [rbp-198h]
  unsigned int v84; // [rsp+110h] [rbp-190h]
  int v85; // [rsp+114h] [rbp-18Ch] BYREF
  LARGE_INTEGER StartOffset; // [rsp+118h] [rbp-188h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+120h] [rbp-180h] BYREF
  UNICODE_STRING v88; // [rsp+128h] [rbp-178h] BYREF
  size_t v89; // [rsp+138h] [rbp-168h]
  _DWORD *v90; // [rsp+140h] [rbp-160h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+148h] [rbp-158h] BYREF
  __int64 v92[12]; // [rsp+158h] [rbp-148h] BYREF
  _DWORD *v93; // [rsp+1B8h] [rbp-E8h]
  __int16 v94; // [rsp+1C0h] [rbp-E0h]
  __int16 v95; // [rsp+1C2h] [rbp-DEh]
  _QWORD *v96; // [rsp+1C8h] [rbp-D8h]
  int v97[4]; // [rsp+1D0h] [rbp-D0h] BYREF
  __int128 Source1; // [rsp+1E0h] [rbp-C0h] BYREF
  __int64 v99[14]; // [rsp+1F8h] [rbp-A8h] BYREF

  v79 = a3;
  v90 = a1;
  v5 = 0;
  v77 = 0LL;
  *(_QWORD *)&v88.Length = 393220LL;
  v88.Buffer = (PWCH)L"$T";
  Bcb = 0LL;
  v6 = 0;
  v78 = 0;
  *(_OWORD *)v97 = 0LL;
  v85 = 0;
  v80 = 0LL;
  FileOffset.QuadPart = 0LL;
  StartOffset.QuadPart = 0LL;
  IoStatus = 0LL;
  memset(v92, 0, 0x58uLL);
  v7 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v7 + 6248) )
  {
    v8 = *(_QWORD *)(v7 + 6240);
    if ( !v8 )
      ExRaiseStatus(-1073741608);
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 96);
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, v8, 0);
  v9 = TxfFlushAndInvalidateExistingStructures((int)a1, v8, (__int64)&v77);
  v10 = v9;
  if ( v9 )
  {
    if ( NtfsStatusDebugFlags
      && (((v9 - 294) & 0xFFFFFFFA) != 0 || v9 == 295)
      && v9 < 0xFFFFFFED
      && v9 != -1073741608
      && v9 != -1073741802
      && v9 != -1073741807
      && v9 + 2147483643 > 1
      && v9 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v9, 0x33048Au);
    }
    NtfsRaiseStatusInternal((__int64)a1, v10, 0LL, *(_QWORD *)(v8 + 184), 3343498LL);
  }
  if ( v77 )
  {
    NtfsReleaseFcbEx((__int64)a1, v77, 0);
    v77 = 0LL;
  }
  v11 = NtfsInitializeFileInDirectory((__int64)a1, v8, 0LL, &NtfsTopsName, 0, 0, 0, 1, 0, 0);
  v77 = v11;
  if ( v11 )
  {
    v76 = 0;
    v83[0] = 2;
    LODWORD(Size) = 2;
  }
  else
  {
    v5 = 1;
    v76 = 1;
    if ( (a1[109] & 0x2000) != 0 )
    {
      if ( (a1[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v12, &txftxfdir_c1215, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x3304C7u);
      NtfsRaiseStatusInternal((__int64)a1, 3222863878LL, 0LL, *(_QWORD *)(v8 + 184), 3343559LL);
    }
    if ( !v79 )
    {
      if ( (a1[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v12, &txftxfdir_c1234, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x3304DAu);
      NtfsRaiseStatusInternal((__int64)a1, 3222863878LL, 0LL, *(_QWORD *)(v8 + 184), 3343578LL);
    }
    v11 = NtfsInitializeFileInDirectory((__int64)a1, v8, 0LL, &NtfsTopsName, 0, 0, 0, 1, 1, 0);
    v77 = v11;
    v83[0] = 0;
    LODWORD(Size) = 0;
  }
  if ( *(_QWORD *)(v11 + 112) )
  {
    v78 = 1;
  }
  else
  {
    NtfsAddPagingIoToFcb((__int64)a1, v77, 1);
    v78 = 1;
    if ( a1 )
    {
      v84 = 0;
      for ( i = 0; ; ++i )
      {
        v84 = i;
        if ( i >= 2 )
          break;
        if ( *(_QWORD *)&a1[2 * i + 12] == v77 )
          *(_QWORD *)&a1[2 * i + 12] = 0LL;
      }
    }
  }
  v14 = *(_DWORD *)(v77 + 176);
  if ( (v14 & 0x4000) != 0 || (v14 & 0x800) != 0 )
  {
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      v70 = "encrypted";
      if ( (v14 & 0x4000) == 0 )
        v70 = "compressed";
      McTemplateU0spjs_EtwWriteTransfer((__int64)v70, v14 & 0x4000, 0LL, a2, a2 + 672, v70);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330514u);
    NtfsRaiseStatusInternal((__int64)a1, 3222863878LL, 0LL, *(_QWORD *)(v8 + 184), 3343636LL);
  }
  *(_DWORD *)(v77 + 4) |= 0xA0000u;
  if ( *(_QWORD *)(v77 + 120) )
    NtfsClearPerFileQuota((__int64)a1, v77);
  if ( !v5 )
  {
    if ( !NtfsLookupInFileRecord((__int64)a1, v77, (_DWORD *)(v77 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v92) )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v15, &txftxfdir_c1390, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330576u);
      NtfsRaiseStatusInternal((__int64)a1, 3222863878LL, 0LL, v77, 3343734LL);
    }
    if ( *(_DWORD *)v92[0] != 16 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v15, &txftxfdir_c1377, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330569u);
      NtfsRaiseStatusInternal((__int64)a1, 3222863878LL, 0LL, v77, 3343721LL);
    }
    if ( (*(_BYTE *)(v92[1] + 22) & 0xA) != 0
      || (v92[5]
        ? (*(_DWORD *)v73 = 0,
           v16 = NtfsLookupExternalAttribute((__int64)a1, v77, 0x30u, 0LL, 0LL, 0, 0LL, *(size_t *)v73, (__int64)v92))
        : (v16 = NtfsLookupInFileRecord((__int64)a1, v77, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v92)),
          !v16) )
    {
LABEL_84:
      v6 = 1;
    }
    else
    {
      while ( 1 )
      {
        if ( v92[5] )
        {
          *(_DWORD *)v74 = 0;
          v17 = NtfsLookupExternalAttribute((__int64)a1, v77, 0, 0LL, 0LL, 0, 0LL, *(size_t *)v74, (__int64)v92);
        }
        else
        {
          v17 = NtfsLookupInFileRecord((__int64)a1, v77, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v92);
        }
        if ( !v17 )
          break;
        v18 = v92[0];
        v19 = *(unsigned __int8 *)(v92[0] + 9);
        v15 = *(unsigned __int8 *)(v92[0] + 9);
        LOWORD(v15) = 2 * v15;
        v94 = v15;
        v95 = v15;
        v20 = (_QWORD *)(v92[0] + *(unsigned __int16 *)(v92[0] + 10));
        v96 = v20;
        if ( *(_DWORD *)v92[0] != 256 || (_WORD)v15 != 18 )
          goto LABEL_289;
        v15 = *v20 - 0x46005800540024LL;
        if ( *v20 == 0x46005800540024LL )
        {
          v15 = v20[1] - 0x5400410044005FLL;
          if ( v20[1] == 0x5400410044005FLL )
            v15 = *((unsigned __int16 *)v20 + 8) - 65LL;
        }
        if ( !v15 )
        {
          if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL) )
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfTxfDir.c",
              1455,
              "Status",
              -1072103418);
        }
        else
        {
LABEL_289:
          if ( *(_DWORD *)v92[0] != 128 || (_BYTE)v19 && (v19 != v88.Length >> 1 || memcmp(v20, v88.Buffer, v88.Length)) )
            goto LABEL_84;
          v21 = *(_WORD *)(v18 + 12);
          v15 = 16639LL;
          if ( (v21 & 0x40FF) != 0 )
            goto LABEL_84;
          if ( !*(_BYTE *)(v18 + 8) || !*(_QWORD *)(v18 + 16) )
          {
            v15 = 49407LL;
            if ( (v21 & 0xC0FF) != 0 )
              goto LABEL_84;
          }
        }
      }
    }
    NtfsCleanupAttributeContext(v15, v92);
    if ( v6 )
    {
      v22 = v77;
      *(_DWORD *)(v77 + 4) &= ~0x20000u;
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v22, &txftxfdir_c1534, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330606u);
      NtfsRaiseStatusInternal((__int64)a1, 3222863878LL, 0LL, v77, 3343878LL);
    }
  }
  memset(v92, 0, 0x58uLL);
  LOWORD(v97[0]) = 0;
  v23 = a2 + 288;
  Attribute = NtOfsCreateAttributeEx(
                (__int64)a1,
                v77,
                (const UNICODE_STRING *)v97,
                128,
                v83[0],
                1,
                (__int16 **)(a2 + 288));
  v26 = Attribute;
  if ( Attribute )
  {
    if ( !v76 && Attribute == -1073741772 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v25, &txftxfdir_c1589, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x33063Du);
      NtfsRaiseStatusInternal((__int64)a1, 3222863878LL, 0LL, v77, 3343933LL);
    }
    if ( NtfsStatusDebugFlags
      && (((Attribute - 294) & 0xFFFFFFFA) != 0 || Attribute == 295)
      && Attribute < 0xFFFFFFED
      && Attribute != -1073741608
      && Attribute != -1073741802
      && Attribute != -1073741807
      && Attribute + 2147483643 > 1
      && Attribute != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, Attribute, 0x330642u);
    }
    NtfsRaiseStatusInternal((__int64)a1, v26, 0LL, v77, 3343938LL);
  }
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)v23 + 184LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)v23 + 184LL) + 8LL),
          *(_DWORD *)(*(_QWORD *)v23 + 256LL),
          (PCUNICODE_STRING)(*(_QWORD *)v23 + 264LL),
          0LL,
          0,
          0LL,
          0,
          (__int64)v92)
    && (*(_DWORD *)(*(_QWORD *)v23 + 512LL) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      3343948,
      v27,
      (_DWORD *)(*(_QWORD *)(*(_QWORD *)v23 + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)v23 + 184LL),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90033064CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x33064Cu);
    NtfsRaiseStatusInternal(
      (__int64)a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(*(_QWORD *)v23 + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)v23 + 184LL),
      3343948LL);
  }
  NtfsMapAttributeValue((__int64)a1, v77, &v80, &v85, &Bcb, (LARGE_INTEGER)v92);
  if ( v76 )
  {
    memset(v99, 0, 0x64uLL);
    v34 = v99;
    v80 = v99;
    if ( v92[2] )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v34 = v80;
      }
    }
    else
    {
      v92[2] = (__int64)Bcb;
      Bcb = 0LL;
    }
    memset(v34, 0, 0x64uLL);
    *(_WORD *)v80 = 10;
    *((_WORD *)v80 + 1) = 100;
    *((_DWORD *)v80 + 20) = -1;
    *((_DWORD *)v80 + 21) = -1;
    *((_DWORD *)v80 + 22) = -1;
    *((_WORD *)v80 + 48) = -1;
    *((_WORD *)v80 + 49) = -1;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL) )
    {
      ++*(_DWORD *)(a2 + 584);
      TxfUpdateTxfDataAttributeMembers(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL),
        v35,
        v36,
        (int)Timeout,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (int *)(a2 + 584));
      NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(a2 + 80), 0);
      TxfUpdateTxfDataAttributeMembers(
        (__int64)a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL),
        v37,
        v38,
        Timeouta,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (int *)(a2 + 584));
    }
    *((_DWORD *)v80 + 1) = *(_DWORD *)(a2 + 584);
    *((CLFS_LSN *)v80 + 4) = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)(a2 + 408) = CLFS_LSN_INVALID_EXT;
    LODWORD(Timeout) = *((unsigned __int16 *)v80 + 1);
    NtfsChangeAttributeValue((__int64)a1, v77, 0, v80, (SIZE_T)Timeout, 1, 1, 0, 0, v92);
    v33 = (__int16 **)(a2 + 280);
    ClearFlagInterlocked((unsigned int *)(*(_QWORD *)(a2 + 288) + 200LL), 544);
    NtfsUpdateScbFromAttribute((__int64)a1, *(_QWORD *)(a2 + 288), v92[0]);
  }
  else
  {
    v28 = v80;
    v29 = (char *)v80 + 8;
    *(_OWORD *)(a2 + 672) = *(_OWORD *)((char *)v80 + 8);
    if ( v79 )
    {
      Source1 = 0LL;
      if ( RtlCompareMemory(&Source1, v29, 0x10uLL) != 16 )
      {
        if ( (!a1 || (a1[4] & 0x100000LL) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer(v30, &txftxfdir_c1691, "TxfInitializeTopsStream", a2, a2 + 672);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x3306A3u);
        NtfsRaiseStatusInternal((__int64)a1, 3222863878LL, 0LL, v77, 3344035LL);
      }
    }
    else
    {
      if ( v85 != 100 )
      {
        if ( (!a1 || (a1[4] & 0x100000LL) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer((__int64)v28, &txftxfdir_c1666, "TxfInitializeTopsStream", a2, a2 + 672);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x33068Au);
        NtfsRaiseStatusInternal((__int64)a1, 3222863878LL, 0LL, v77, 3344010LL);
      }
      if ( *v28 != 10 || v28[1] != 100 )
      {
        if ( (!a1 || (a1[4] & 0x100000LL) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
        {
          McTemplateU0spj_EtwWriteTransfer((__int64)v28, &txftxfdir_c1651, "TxfInitializeTopsStream", a2, a2 + 672);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x33067Bu);
        NtfsRaiseStatusInternal((__int64)a1, 3222863878LL, 0LL, v77, 3343995LL);
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v31 = v80;
    *(_QWORD *)(a2 + 408) = *((_QWORD *)v80 + 4);
    *(_DWORD *)(a2 + 128) |= 2u;
    *(_QWORD *)(a2 + 432) = v31[6];
    KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 536) = *((_QWORD *)v80 + 7);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
    *(_QWORD *)(a2 + 440) = *((_QWORD *)v80 + 7);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    *(_QWORD *)(a2 + 688) = *((_QWORD *)v80 + 5);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    v32 = *(unsigned int *)(a2 + 584);
    if ( *((_DWORD *)v80 + 1) != (_DWORD)v32 )
    {
      if ( (!a1 || (a1[4] & 0x100000LL) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v32, &txftxfdir_c1764, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x3306ECu);
      NtfsRaiseStatusInternal((__int64)a1, 3222863878LL, 0LL, v77, 3344108LL);
    }
    v33 = (__int16 **)(a2 + 280);
  }
  v75 = 0;
  NtfsCleanupAttributeContext(0LL, v92);
  memset(v92, 0, 0x58uLL);
  v39 = NtOfsCreateAttributeEx((__int64)a1, v77, &v88, 128, Size, 1, v33);
  v41 = v39;
  if ( v39 )
  {
    if ( !v76 && v39 == -1073741772 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v40, &txftxfdir_c1905, "TxfInitializeTopsStream", a2, a2 + 672);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 0x330779u);
      NtfsRaiseStatusInternal((__int64)a1, 3222863878LL, 0LL, v77, 3344249LL);
    }
    if ( NtfsStatusDebugFlags
      && (((v39 - 294) & 0xFFFFFFFA) != 0 || v39 == 295)
      && v39 < 0xFFFFFFED
      && v39 != -1073741608
      && v39 != -1073741802
      && v39 != -1073741807
      && v39 + 2147483643 > 1
      && v39 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v39, 0x33077Eu);
    }
    NtfsRaiseStatusInternal((__int64)a1, v41, 0LL, v77, 3344254LL);
  }
  v42 = *(_QWORD *)(a2 + 280);
  if ( (*(_DWORD *)(v42 + 200) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute((__int64)a1, *(_QWORD *)(a2 + 280), 0LL);
  if ( (*(_DWORD *)(v42 + 200) & 8) != 0 )
  {
    v75 = 1;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(v42 + 184),
            (_DWORD *)(*(_QWORD *)(v42 + 184) + 8LL),
            *(_DWORD *)(v42 + 256),
            (PCUNICODE_STRING)(v42 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v92)
      && (*(_DWORD *)(v42 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        3344283,
        v43,
        (_DWORD *)(*(_QWORD *)(v42 + 184) + 8LL),
        *(_QWORD *)(v42 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90033079BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x33079Bu);
      NtfsRaiseStatusInternal(
        (__int64)a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(v42 + 184) + 8LL),
        *(_QWORD *)(v42 + 184),
        3344283LL);
    }
    NtfsConvertToNonresident((int)a1, v77, v92);
  }
  NtfsPreloadAllocationInternal((__int64)a1, v42, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  v44 = *(_QWORD *)(v42 + 24);
  if ( v44 < 0x100000 )
  {
    v45 = *(_QWORD *)(a2 + 16);
    NtfsAddAllocation(
      (__int64)a1,
      0LL,
      v42,
      (*(unsigned int *)(v45 + 480) + v44) >> *(_BYTE *)(v45 + 488),
      ((*(unsigned int *)(v45 + 480) + 0x100000LL) >> *(_BYTE *)(v45 + 488))
    - ((*(unsigned int *)(v45 + 480) + v44) >> *(_BYTE *)(v45 + 488)),
      0,
      0LL);
  }
  v46 = ((*(_QWORD *)(v42 + 24) + 4095LL) / 4096) & 0xFFFFFFF8LL;
  *(_QWORD *)v83 = v46;
  Size = v46 >> 3;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v46 >> 3, 0x62547854u);
  *(_QWORD *)(a2 + 312) = PoolWithTag;
  memset(PoolWithTag, 0, Size);
  v48 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Size, 0x62547854u);
  v49 = v48;
  *(_QWORD *)(a2 + 328) = v48;
  v50 = Size;
  v93 = v48;
  v51 = Size >> 2;
  v89 = Size >> 2;
  if ( Size >> 2 )
  {
    if ( ((unsigned __int8)v48 & 4) != 0 )
    {
      *v48 = -1;
      v89 = --v51;
      if ( !v51 )
        goto LABEL_210;
      v49 = v48 + 1;
      v93 = v48 + 1;
    }
    memset(v49, 0xFFu, 8 * (v51 >> 1));
    if ( (v51 & 1) != 0 )
      *((_DWORD *)v49 + v51 - 1) = -1;
    LODWORD(v46) = v83[0];
  }
LABEL_210:
  v52 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v50, 0x62547854u);
  *(_QWORD *)(a2 + 344) = v52;
  memset(v52, 0, Size);
  *(_DWORD *)(a2 + 304) = v46;
  *(_DWORD *)(a2 + 320) = v46;
  *(_DWORD *)(a2 + 336) = v46;
  *(_DWORD *)(a2 + 300) = v46;
  *(_DWORD *)(a2 + 296) = 0;
  *(_WORD *)(a2 + 352) = -1;
  NtfsCreateInternalAttributeStream((__int64)a1, v42, 0, 8u, 0LL, 0LL);
  CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(v42 + 280), 0, 1u);
  if ( (*(_DWORD *)(v42 + 200) & 0x20000) != 0 )
  {
    v53 = *(_QWORD *)(v42 + 24);
    if ( *(_QWORD *)(v42 + 32) < v53 )
    {
      if ( v53 >= *(_QWORD *)(v42 + 464) )
        v53 = *(_QWORD *)(v42 + 464);
      if ( v53 > *(_QWORD *)(v42 + 40) )
      {
        v54 = *(_DWORD *)(v42 + 200);
        if ( (v54 & 0x20000) != 0 )
        {
          v55 = *(_QWORD *)(v42 + 464);
          if ( v55 < v53 )
          {
LABEL_222:
            *(_QWORD *)(v42 + 464) = v53;
            goto LABEL_223;
          }
          if ( *(_QWORD *)(v42 + 40) > v53 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v42 + 288) + 16LL) && v53 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v56 = (v53 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v56 < v55 )
                *(_QWORD *)(v42 + 464) = v56;
              goto LABEL_223;
            }
            goto LABEL_222;
          }
        }
LABEL_223:
        *(_QWORD *)(v42 + 40) = v53;
      }
    }
  }
  *(_QWORD *)(v42 + 32) = *(_QWORD *)(v42 + 24);
  NtfsWriteFileSizes((__int64)a1, v42, 0LL, 1, 1, 1);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( v76 )
    NtfsSetCcFileSizes(
      *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 288) + 280LL),
      *(_QWORD *)(a2 + 288),
      (struct _CC_FILE_SIZES *)(*(_QWORD *)(a2 + 288) + 24LL));
  NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v42 + 280), v42, (struct _CC_FILE_SIZES *)(v42 + 24));
  v58 = *(LARGE_INTEGER *)(v42 + 40);
  if ( v58.QuadPart != *(_QWORD *)(v42 + 32) )
  {
    FileOffset = *(LARGE_INTEGER *)(v42 + 40);
    v59 = *(_QWORD *)(v42 + 32) - 1LL;
    *(_QWORD *)v83 = v59;
    StartOffset = v58;
    while ( v58.QuadPart <= v59 )
    {
      Size = v58.QuadPart + 4095;
      if ( v58.QuadPart + 4095 > v59 )
        Size = v59;
      CcZeroData(*(PFILE_OBJECT *)(v42 + 280), &StartOffset, (PLARGE_INTEGER)&Size, 1u);
      v58.QuadPart = Size + 1;
      StartOffset.QuadPart = Size + 1;
    }
    v60 = v59 + 1;
    *(_QWORD *)v83 = v60;
    FsRtlAcquireHeaderMutex(v42 + 120, v42 + 160);
    v61 = *(_DWORD *)(v42 + 200);
    if ( (v61 & 0x20000) == 0 )
      goto LABEL_241;
    v62 = *(_QWORD *)(v42 + 32);
    v63 = *(_QWORD *)(v42 + 464);
    if ( v63 >= v62 )
    {
      if ( *(_QWORD *)(v42 + 40) <= v62 )
        goto LABEL_241;
      if ( *(_QWORD *)(*(_QWORD *)(v42 + 288) + 16LL) && v62 != 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (__int64)((v62 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v63 )
        {
          v64 = (*(_QWORD *)(v42 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_240:
          *(_QWORD *)(v42 + 464) = v64;
        }
LABEL_241:
        *(_QWORD *)(v42 + 40) = *(_QWORD *)(v42 + 32);
        FsRtlReleaseHeaderMutex(v42 + 120, v42 + 160);
        CcFlushCache(
          (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v42 + 288) + 16LL),
          &FileOffset,
          v60 - FileOffset.LowPart,
          &IoStatus);
        if ( IoStatus.Status < 0 )
        {
          Status = (unsigned int)IoStatus.Status;
          if ( NtfsStatusDebugFlags
            && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
            && IoStatus.Status < 0xFFFFFFED
            && IoStatus.Status != -1073741608
            && IoStatus.Status != -1073741802
            && IoStatus.Status != -1073741807
            && (unsigned int)(IoStatus.Status + 2147483643) > 1 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, IoStatus.Status, 0x330860u);
            Status = (unsigned int)IoStatus.Status;
          }
          NtfsRaiseStatusInternal(
            (__int64)a1,
            Status,
            (__int64 *)(*(_QWORD *)(v42 + 184) + 8LL),
            *(_QWORD *)(v42 + 184),
            3344480LL);
        }
        NtfsWriteFileSizes((__int64)a1, v42, 0LL, 1, 1, 1);
        NtfsCheckpointCurrentTransaction((__int64)a1);
        goto LABEL_252;
      }
    }
    v64 = *(_QWORD *)(v42 + 32);
    goto LABEL_240;
  }
LABEL_252:
  if ( *(_QWORD *)(v77 + 320) != a2 )
  {
    if ( a2 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a2 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(a2 + 36), 1u);
    }
    v57 = *(_QWORD *)(v77 + 320);
    if ( v57 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v57 + 36));
      v57 = *(_QWORD *)(v77 + 320);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v57 + 64), 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*(PVOID *)(v77 + 320));
    }
    *(_QWORD *)(v77 + 320) = a2;
  }
  if ( v78 )
  {
    if ( a1 && a1[7] )
    {
      for ( j = 0; j < 2; ++j )
      {
        v57 = j;
        v67 = *(_QWORD *)&a1[2 * j + 12];
        if ( !v67 || v67 == v77 )
        {
          *(_QWORD *)&a1[2 * j + 12] = v77;
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(v57, v77);
      if ( a1 )
      {
        v68 = a1 + 12;
        v69 = v77;
        v57 = 2LL;
        do
        {
          if ( *v68 == v69 )
            *v68 = 0LL;
          ++v68;
          --v57;
        }
        while ( v57 );
      }
    }
  }
  if ( v75 )
    NtfsCleanupAttributeContext(v57, v92);
  if ( Bcb )
    CcUnpinData(Bcb);
}

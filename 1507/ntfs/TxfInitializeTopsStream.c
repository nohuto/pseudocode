/*
 * XREFs of TxfInitializeTopsStream @ 0x1C01103DC
 * Callers:
 *     TxfStartRm @ 0x1C0117AD8 (TxfStartRm.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0023530 (TxfFlushAndInvalidateExistingStructures.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_sq_guid_ @ 0x1C0038FD0 (WPP_SF_sq_guid_.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     WPP_SF_sq_guid_s @ 0x1C004980C (WPP_SF_sq_guid_s.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00FBF4C (NtfsAddPagingIoToFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateAttributeEx @ 0x1C0111CFC (NtOfsCreateAttributeEx.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsClearPerFileQuota @ 0x1C0191850 (NtfsClearPerFileQuota.c)
 *     TxfDeleteTxfRmcb @ 0x1C01AEEC0 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfInitializeTopsStream(_DWORD *a1, __int64 a2, char a3)
{
  char v6; // r13
  char v7; // r12
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r15
  unsigned int i; // eax
  int v16; // edi
  __int64 v17; // rcx
  char v18; // al
  char v19; // al
  __int64 v20; // rdi
  __int16 v21; // r8
  _QWORD *v22; // r9
  __int16 v23; // ax
  __int64 *v24; // rdi
  NTSTATUS Attribute; // eax
  int v26; // r9d
  _WORD *v27; // rcx
  char *v28; // rdx
  __int64 v29; // rdi
  _QWORD *v30; // rcx
  __int64 v31; // rcx
  NTSTATUS v32; // eax
  __int64 v33; // rsi
  struct _CC_FILE_SIZES *v34; // rdi
  __int64 v35; // r8
  PVOID PoolWithTag; // rax
  _DWORD *v37; // rax
  void *v38; // rdx
  size_t v39; // r9
  size_t v40; // r8
  PVOID v41; // rax
  int v42; // eax
  __int64 v43; // rcx
  LARGE_INTEGER v44; // rax
  PVOID *v45; // rdi
  _BYTE *v46; // rcx
  int v47; // r9d
  int v48; // r9d
  __int64 v49; // rax
  __int64 v50; // rdi
  LARGE_INTEGER v51; // rax
  __int64 v52; // rdi
  const char *v53; // rdx
  __int64 j; // rcx
  unsigned int k; // eax
  __int64 v56; // rdx
  PLARGE_INTEGER Timeout; // [rsp+98h] [rbp-238h]
  int Timeouta; // [rsp+98h] [rbp-238h]
  size_t v59; // [rsp+B0h] [rbp-220h]
  size_t v60; // [rsp+B0h] [rbp-220h]
  char v61; // [rsp+E8h] [rbp-1E8h]
  __int64 v62; // [rsp+F0h] [rbp-1E0h] BYREF
  char v63; // [rsp+F8h] [rbp-1D8h]
  void *v64; // [rsp+100h] [rbp-1D0h] BYREF
  NTSTATUS v65; // [rsp+108h] [rbp-1C8h]
  char v66; // [rsp+10Ch] [rbp-1C4h]
  PVOID Bcb; // [rsp+110h] [rbp-1C0h] BYREF
  __int64 v68; // [rsp+118h] [rbp-1B8h]
  __int64 *v69; // [rsp+120h] [rbp-1B0h]
  size_t Size; // [rsp+128h] [rbp-1A8h]
  LARGE_INTEGER EndOffset; // [rsp+130h] [rbp-1A0h] BYREF
  __int64 v72; // [rsp+138h] [rbp-198h]
  unsigned int v73; // [rsp+140h] [rbp-190h]
  int v74; // [rsp+144h] [rbp-18Ch] BYREF
  int v75; // [rsp+148h] [rbp-188h] BYREF
  void *Buf2; // [rsp+150h] [rbp-180h]
  _DWORD *v77; // [rsp+158h] [rbp-178h]
  size_t v78; // [rsp+160h] [rbp-170h]
  LARGE_INTEGER StartOffset; // [rsp+168h] [rbp-168h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+170h] [rbp-160h] BYREF
  unsigned __int64 v81; // [rsp+178h] [rbp-158h]
  _QWORD *v82; // [rsp+180h] [rbp-150h]
  __int64 v83[12]; // [rsp+188h] [rbp-148h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+1E8h] [rbp-E8h] BYREF
  _DWORD *v85; // [rsp+1F8h] [rbp-D8h]
  int v86; // [rsp+200h] [rbp-D0h]
  int v87; // [rsp+208h] [rbp-C8h] BYREF
  _QWORD Source1[2]; // [rsp+218h] [rbp-B8h] BYREF
  _BYTE v89[48]; // [rsp+228h] [rbp-A8h] BYREF

  v66 = a3;
  v77 = a1;
  v6 = 0;
  v62 = 0LL;
  v75 = 393220;
  Buf2 = L"$T";
  Bcb = 0LL;
  v7 = 0;
  memset(v83, 0, 0x58uLL);
  v8 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v8 + 6312) )
  {
    v9 = *(_QWORD *)(v8 + 6304);
    v68 = v9;
    if ( !v9 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741608, 3343464);
      ExRaiseStatus(-1073741608);
    }
  }
  else
  {
    v9 = *(_QWORD *)(a2 + 96);
    v68 = v9;
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, v9);
  v65 = TxfFlushAndInvalidateExistingStructures((__int64)a1, v9, v10, v11, &v62);
  if ( v65 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v65, 3343510);
    NtfsRaiseStatusInternal((__int64)a1, v65, 0, *(_QWORD *)(v68 + 168), 3343510LL);
  }
  if ( v62 )
  {
    NtfsReleaseFcb((__int64)a1, v62);
    v62 = 0LL;
  }
  v14 = NtfsInitializeFileInDirectory(a1, v9, 0LL, (unsigned __int16 *)&NtfsTopsName, 0, 0, 0, 1, 0, 0);
  v62 = v14;
  if ( v14 )
  {
    v63 = 0;
  }
  else
  {
    v6 = 1;
    v63 = 1;
    if ( (a1[99] & 0x2000) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (a1[3] & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3343571);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v68 + 168), 3343571LL);
    }
    if ( !a3 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (a1[3] & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x12u,
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3343590);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v68 + 168), 3343590LL);
    }
    v14 = NtfsInitializeFileInDirectory(a1, v9, 0LL, (unsigned __int16 *)&NtfsTopsName, 0, 0, 0, 1, 1, 0);
    v62 = v14;
  }
  if ( !*(_QWORD *)(v14 + 104) )
  {
    NtfsAddPagingIoToFcb((__int64)a1, v14, 1);
    if ( a1 )
    {
      for ( i = 0; ; ++i )
      {
        v73 = i;
        if ( i >= 2 )
          break;
        if ( *(_QWORD *)&a1[2 * i + 10] == v14 )
          *(_QWORD *)&a1[2 * i + 10] = 0LL;
      }
    }
  }
  v16 = *(_DWORD *)(v14 + 160);
  if ( (v16 & 0x4800) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (a1[3] & 0x100000) == 0) )
    {
      v53 = "encrypted";
      if ( (v16 & 0x4000) == 0 )
        v53 = "compressed";
      WPP_SF_sq_guid_s(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)v53, v12, v13, a2, a2 + 672, (__int64)v53);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3343648);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, *(_QWORD *)(v68 + 168), 3343648LL);
  }
  *(_DWORD *)(v14 + 4) |= 0xA0000u;
  if ( *(_QWORD *)(v14 + 200) )
    NtfsClearPerFileQuota(a1, v14, 0LL);
  if ( !v6 )
  {
    if ( !NtfsLookupInFileRecord((__int64)a1, v14, (_DWORD *)(v14 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v83) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3343746);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v62, 3343746LL);
    }
    if ( *(_DWORD *)v83[0] != 16 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3343733);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v62, 3343733LL);
    }
    if ( (*(_BYTE *)(v83[1] + 22) & 0xA) != 0
      || (v83[5]
        ? (LODWORD(v59) = 0,
           v18 = NtfsLookupExternalAttribute((__int64)a1, v14, 0x30u, 0LL, 0LL, 0, 0LL, v59, (__int64)v83))
        : (v18 = NtfsLookupInFileRecord((__int64)a1, v14, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v83)),
          !v18) )
    {
LABEL_110:
      v7 = 1;
    }
    else
    {
      while ( 1 )
      {
        if ( v83[5] )
        {
          LODWORD(v60) = 0;
          v19 = NtfsLookupExternalAttribute((__int64)a1, v14, 0, 0LL, 0LL, 0, 0LL, v60, (__int64)v83);
        }
        else
        {
          v19 = NtfsLookupInFileRecord((__int64)a1, v14, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v83);
        }
        if ( !v19 )
          break;
        v20 = v83[0];
        v21 = *(unsigned __int8 *)(v83[0] + 9);
        v17 = 2 * (unsigned int)*(unsigned __int8 *)(v83[0] + 9);
        LOWORD(v81) = v17;
        WORD1(v81) = v17;
        v22 = (_QWORD *)(*(unsigned __int16 *)(v83[0] + 10) + v83[0]);
        v82 = v22;
        if ( *(_DWORD *)v83[0] != 256 || (_WORD)v17 != 18 )
          goto LABEL_265;
        v17 = *v22 - *(_QWORD *)L"$TXF_DATA";
        if ( *v22 == *(_QWORD *)L"$TXF_DATA" )
        {
          v17 = v22[1] - *(_QWORD *)L"_DATA";
          if ( !v17 )
            v17 = *((unsigned __int16 *)v22 + 8) - (unsigned __int64)aTxfData[8];
        }
        if ( !v17 )
        {
          if ( a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6312LL) )
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfTxfDir.c",
              1467,
              "Status",
              -1072103418);
        }
        else
        {
LABEL_265:
          if ( *(_DWORD *)v83[0] != 128
            || (_BYTE)v21 && (v21 != (unsigned __int16)v75 >> 1 || memcmp(v22, Buf2, (unsigned __int16)v75)) )
          {
            goto LABEL_110;
          }
          v23 = *(_WORD *)(v20 + 12);
          v17 = 16639LL;
          if ( (v23 & 0x40FF) != 0 )
            goto LABEL_110;
          if ( !*(_BYTE *)(v20 + 8) || !*(_QWORD *)(v20 + 16) )
          {
            v17 = 49407LL;
            if ( (v23 & 0xC0FF) != 0 )
              goto LABEL_110;
          }
        }
      }
    }
    NtfsCleanupAttributeContext(v17, v83);
    if ( v7 )
    {
      *(_DWORD *)(v14 + 4) &= ~0x20000u;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x16u,
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3343890);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v62, 3343890LL);
    }
  }
  memset(v83, 0, 0x58uLL);
  LOWORD(v87) = 0;
  v24 = (__int64 *)(a2 + 288);
  v69 = (__int64 *)(a2 + 288);
  Attribute = NtOfsCreateAttributeEx((int)a1, v14, (int)&v87, 128, v6 == 0 ? 2 : 0, 1, a2 + 288);
  v65 = Attribute;
  if ( Attribute )
  {
    if ( !v6 && Attribute == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x17u,
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3343945);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v62, 3343945LL);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v65, 3343950);
    NtfsRaiseStatusInternal((__int64)a1, v65, 0, v62, 3343950LL);
  }
  if ( !NtfsLookupInFileRecord(
          (__int64)a1,
          *(_QWORD *)(*v24 + 168),
          (_DWORD *)(*(_QWORD *)(*v24 + 168) + 8LL),
          *(_DWORD *)(*v24 + 240),
          (PCUNICODE_STRING)(*v24 + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v83)
    && (*(_DWORD *)(*v24 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 3343960, v26, *(_QWORD *)(*v24 + 168) + 8LL, *(_QWORD *)(*v24 + 168));
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900330658LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 3343960);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(*v24 + 168) + 8, *(_QWORD *)(*v24 + 168), 3343960LL);
  }
  NtfsMapAttributeValue((__int64)a1, v14, &v64, &v74, &Bcb, (int **)v83);
  if ( v6 )
  {
    v46 = v89;
    v64 = v89;
    if ( v83[2] )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v46 = v64;
      }
    }
    else
    {
      v83[2] = (__int64)Bcb;
      Bcb = 0LL;
    }
    memset(v46, 0, 0x64uLL);
    *(_WORD *)v64 = 10;
    *((_WORD *)v64 + 1) = 100;
    *((_DWORD *)v64 + 20) = -1;
    *((_DWORD *)v64 + 21) = -1;
    *((_DWORD *)v64 + 22) = -1;
    *((_WORD *)v64 + 48) = -1;
    *((_WORD *)v64 + 49) = -1;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6312LL) )
    {
      ++*(_DWORD *)(a2 + 584);
      TxfUpdateTxfDataAttributeMembers(
        (int)a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL),
        (int)Timeout,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        a2 + 584);
      NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(a2 + 80));
      TxfUpdateTxfDataAttributeMembers(
        (int)a1,
        *(_QWORD *)(*(_QWORD *)(a2 + 80) + 168LL),
        Timeouta,
        0,
        0,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        a2 + 584);
      v24 = v69;
    }
    *((_DWORD *)v64 + 1) = *(_DWORD *)(a2 + 584);
    *((CLFS_LSN *)v64 + 4) = CLFS_LSN_INVALID_EXT;
    *(CLFS_LSN *)(a2 + 408) = CLFS_LSN_INVALID_EXT;
    LODWORD(Timeout) = *((unsigned __int16 *)v64 + 1);
    NtfsChangeAttributeValue((__int64)a1, v14, 0, v64, (SIZE_T)Timeout, 1, 1, 0, 0, v83);
    _InterlockedAnd((volatile signed __int32 *)(*v24 + 184), 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute((__int64)a1, *v24, v83[0], v47);
    v14 = v62;
    v6 = v63;
  }
  else
  {
    v27 = v64;
    v28 = (char *)v64 + 8;
    v29 = a2 + 672;
    *(_OWORD *)(a2 + 672) = *(_OWORD *)((char *)v64 + 8);
    if ( v66 )
    {
      Source1[0] = 0LL;
      Source1[1] = 0LL;
      if ( RtlCompareMemory(Source1, v28, 0x10uLL) != 16 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Au,
            (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v29);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3344047);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v62, 3344047LL);
      }
    }
    else
    {
      if ( v74 != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v29);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3344022);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v62, 3344022LL);
      }
      if ( *v27 != 10 || v27[1] != 100 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x18u,
            (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
            "TxfInitializeTopsStream",
            a2,
            v29);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3344007);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v62, 3344007LL);
      }
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v30 = v64;
    *(_QWORD *)(a2 + 408) = *((_QWORD *)v64 + 4);
    *(_DWORD *)(a2 + 128) |= 2u;
    *(_QWORD *)(a2 + 432) = v30[6];
    KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
    *(_QWORD *)(a2 + 536) = *((_QWORD *)v64 + 7);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
    *(_QWORD *)(a2 + 440) = *((_QWORD *)v64 + 7);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    *(_QWORD *)(a2 + 688) = *((_QWORD *)v64 + 5);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
    v31 = *(unsigned int *)(a2 + 584);
    if ( *((_DWORD *)v64 + 1) != (_DWORD)v31 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          v29);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3344120);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v62, 3344120LL);
    }
  }
  v61 = 0;
  NtfsCleanupAttributeContext(v31, v83);
  memset(v83, 0, 0x58uLL);
  v32 = NtOfsCreateAttributeEx((int)a1, v14, (int)&v75, 128, v6 == 0 ? 2 : 0, 1, a2 + 280);
  v65 = v32;
  if ( v32 )
  {
    if ( !v6 && v32 == -1073741772 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Cu,
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTopsStream",
          a2,
          a2 + 672);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3344261);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, 0, v62, 3344261LL);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v65, 3344266);
    NtfsRaiseStatusInternal((__int64)a1, v65, 0, v62, 3344266LL);
  }
  v33 = *(_QWORD *)(a2 + 280);
  v69 = (__int64 *)v33;
  if ( (*(_DWORD *)(v33 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute((__int64)a1, v33, 0LL, 0);
  if ( (*(_DWORD *)(v33 + 184) & 8) != 0 )
  {
    v61 = 1;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(v33 + 168),
            (_DWORD *)(*(_QWORD *)(v33 + 168) + 8LL),
            *(_DWORD *)(v33 + 240),
            (PCUNICODE_STRING)(v33 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v83)
      && (*(_DWORD *)(v33 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 3344295, v48, *(_QWORD *)(v33 + 168) + 8LL, *(_QWORD *)(v33 + 168));
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9003307A7LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 3344295);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v33 + 168) + 8, *(_QWORD *)(v33 + 168), 3344295LL);
    }
    NtfsConvertToNonresident((__int64)a1, v14, v83[0], 1, v83);
  }
  NtfsPreloadAllocation((__int64)a1, v33, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  v34 = (struct _CC_FILE_SIZES *)(v33 + 24);
  v35 = *(_QWORD *)(v33 + 24);
  if ( v35 < 0x100000 )
  {
    v49 = *(_QWORD *)(a2 + 16);
    NtfsAddAllocation(
      (__int64)a1,
      0LL,
      v33,
      (*(unsigned int *)(v49 + 464) + v35) >> *(_BYTE *)(v49 + 472),
      ((*(unsigned int *)(v49 + 464) + 0x100000LL) >> *(_BYTE *)(v49 + 472))
    - ((*(unsigned int *)(v49 + 464) + v35) >> *(_BYTE *)(v49 + 472)),
      0,
      0LL);
  }
  v81 = ((v34->AllocationSize.QuadPart + 4095) / 4096) & 0xFFFFFFF8LL;
  v86 = v81;
  Size = v81 >> 3;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v81 >> 3, 0x62547854u);
  *(_QWORD *)(a2 + 312) = PoolWithTag;
  memset(PoolWithTag, 0, Size);
  v37 = ExAllocatePoolWithTag((POOL_TYPE)17, Size, 0x62547854u);
  v38 = v37;
  *(_QWORD *)(a2 + 328) = v37;
  v39 = Size;
  v85 = v37;
  v40 = Size >> 2;
  v78 = Size >> 2;
  if ( Size >> 2 )
  {
    if ( ((unsigned __int8)v37 & 4) != 0 )
    {
      *v37 = -1;
      v78 = --v40;
      if ( !v40 )
        goto LABEL_60;
      v38 = v37 + 1;
      v85 = v37 + 1;
    }
    memset(v38, 0xFFu, 8 * (v40 >> 1));
    v34 = (struct _CC_FILE_SIZES *)(v33 + 24);
    if ( (v40 & 1) != 0 )
      *((_DWORD *)v38 + v40 - 1) = -1;
  }
LABEL_60:
  v41 = ExAllocatePoolWithTag((POOL_TYPE)17, v39, 0x62547854u);
  *(_QWORD *)(a2 + 344) = v41;
  memset(v41, 0, Size);
  v42 = v81;
  *(_DWORD *)(a2 + 304) = v81;
  *(_DWORD *)(a2 + 320) = v42;
  *(_DWORD *)(a2 + 336) = v42;
  *(_DWORD *)(a2 + 300) = v42;
  *(_DWORD *)(a2 + 296) = 0;
  *(_WORD *)(a2 + 352) = -1;
  NtfsCreateInternalAttributeStream((__int64)a1, v33, 0, 8, 0LL, 0LL);
  CcSetAdditionalCacheAttributes(*(PFILE_OBJECT *)(v33 + 264), 0, 1u);
  *(_QWORD *)(v33 + 32) = v34->AllocationSize.QuadPart;
  NtfsWriteFileSizes((__int64)a1, v33, 0LL, 1, 1, 1);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  if ( v6 )
    CcSetFileSizesEx(*(PFILE_OBJECT *)(*(_QWORD *)(a2 + 288) + 264LL), (PCC_FILE_SIZES)(*(_QWORD *)(a2 + 288) + 24LL));
  CcSetFileSizesEx(*(PFILE_OBJECT *)(v33 + 264), v34);
  v44 = *(LARGE_INTEGER *)(v33 + 40);
  if ( v44.QuadPart != *(_QWORD *)(v33 + 32) )
  {
    FileOffset = *(LARGE_INTEGER *)(v33 + 40);
    v50 = *(_QWORD *)(v33 + 32) - 1LL;
    v72 = v50;
    StartOffset = v44;
    while ( v44.QuadPart <= v50 )
    {
      v51.QuadPart = v44.QuadPart + 4095;
      EndOffset = v51;
      if ( v51.QuadPart > v50 )
        v51.QuadPart = v50;
      EndOffset = v51;
      CcZeroData(*(PFILE_OBJECT *)(v33 + 264), &StartOffset, &EndOffset, 1u);
      v44.QuadPart = EndOffset.QuadPart + 1;
      StartOffset.QuadPart = EndOffset.QuadPart + 1;
    }
    v72 = v50 + 1;
    FsRtlAcquireHeaderMutex(v33 + 104);
    _InterlockedIncrement((volatile signed __int32 *)(v33 + 144));
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 3344477);
    v69[5] = v69[4];
    _InterlockedIncrement((volatile signed __int32 *)(v33 + 144));
    FsRtlReleaseHeaderMutex(v33 + 104);
    v52 = (__int64)v69;
    CcFlushCache((PSECTION_OBJECT_POINTERS)(v69[34] + 16), &FileOffset, v72 - FileOffset.LowPart, &IoStatus);
    if ( IoStatus.Status < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, IoStatus.Status, 3344490);
      NtfsRaiseStatusInternal((__int64)a1, IoStatus.Status, v69[21] + 8, v69[21], 3344490LL);
    }
    NtfsWriteFileSizes((__int64)a1, v52, 0LL, 1, 1, 1);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v14 = v62;
  }
  v45 = (PVOID *)(v14 + 280);
  if ( *(_QWORD *)(v14 + 280) != a2 )
  {
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 36));
      v14 = v62;
    }
    if ( *v45 )
    {
      _InterlockedDecrement((volatile signed __int32 *)*v45 + 9);
      v43 = (__int64)*v45;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v45 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*v45);
      v14 = v62;
    }
    *v45 = (PVOID)a2;
  }
  if ( a1 && a1[5] )
  {
    for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
    {
      v56 = *(_QWORD *)&a1[2 * (unsigned int)j + 10];
      if ( !v56 || v56 == v14 )
      {
        *(_QWORD *)&a1[2 * (unsigned int)j + 10] = v14;
        break;
      }
    }
  }
  else
  {
    NtfsReleasePagingResourcePriv(v43, v14);
    if ( a1 )
    {
      for ( k = 0; k < 2; ++k )
      {
        j = k;
        if ( *(_QWORD *)&a1[2 * k + 10] == v14 )
          *(_QWORD *)&a1[2 * k + 10] = 0LL;
      }
    }
  }
  if ( v61 )
    NtfsCleanupAttributeContext(j, v83);
  if ( Bcb )
    CcUnpinData(Bcb);
}

/*
 * XREFs of NtfsDeleteAllocationInternal @ 0x1401694E8
 * Callers:
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1401CFCA8 (NtfsDeleteAllocationForward.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000A450 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x14002F940 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x14003F140 (McTemplateU0pp_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsDeallocateClusters @ 0x14014A5B0 (NtfsDeallocateClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsPurgeCacheSection @ 0x14017AC08 (NtfsPurgeCacheSection.c)
 *     NtfsDeleteAttributeAllocation @ 0x14019B2D8 (NtfsDeleteAttributeAllocation.c)
 *     NtfsFreeReservedClusters @ 0x1401D1B60 (NtfsFreeReservedClusters.c)
 */

int __fastcall NtfsDeleteAllocationInternal(__int64 a1, __int64 a2, LONGLONG a3, __int64 a4, char a5)
{
  _UNKNOWN **v5; // rax
  __int64 v9; // rdx
  char v10; // cl
  LONGLONG v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r14
  unsigned int v14; // r12d
  __int64 v15; // rcx
  LONGLONG v16; // rcx
  __int64 v17; // r8
  int v18; // r9d
  int *v19; // r14
  LONGLONG v20; // rax
  int v21; // r9d
  int v22; // r9d
  unsigned int v23; // r8d
  __int64 v24; // rdx
  char v25; // al
  LONGLONG v26; // rax
  int v27; // r9d
  int v28; // r8d
  LONGLONG *v29; // rdx
  signed __int64 v30; // r9
  signed __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v34; // [rsp+20h] [rbp-168h]
  int v35; // [rsp+28h] [rbp-160h]
  size_t v36; // [rsp+38h] [rbp-150h]
  LONGLONG v37; // [rsp+58h] [rbp-130h] BYREF
  char v38; // [rsp+60h] [rbp-128h]
  LONGLONG v39; // [rsp+68h] [rbp-120h] BYREF
  __int64 v40; // [rsp+70h] [rbp-118h] BYREF
  __int64 v41; // [rsp+78h] [rbp-110h]
  LONGLONG v42; // [rsp+80h] [rbp-108h]
  int *v43[12]; // [rsp+90h] [rbp-F8h] BYREF
  _BYTE v44[152]; // [rsp+F0h] [rbp-98h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+0h] BYREF
  LONGLONG v46; // [rsp+1A0h] [rbp+18h] BYREF
  char v47; // [rsp+1A8h] [rbp+20h]

  v5 = &retaddr;
  v46 = a3;
  v40 = 0LL;
  v37 = 0LL;
  v9 = *(_QWORD *)(a2 + 192);
  v41 = v9;
  v47 = 0;
  v10 = *(_BYTE *)(v9 + 488);
  v11 = a3 << v10;
  v42 = a3 << v10;
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
  {
    v5 = *(_UNKNOWN ***)(a2 + 288);
    if ( v5[2] )
    {
      v39 = a3 << v10;
      if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
      {
        LODWORD(v5) = NtfsPurgeCacheSection(a1, a2, &v39, 0LL, 0);
        if ( !(_BYTE)v5 )
        {
          if ( !a1 || (LODWORD(v5) = *(_DWORD *)(a1 + 16), ((unsigned int)v5 & 0x100000) == 0) )
          {
            LODWORD(v5) = Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits;
            if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 8) != 0 )
              LODWORD(v5) = McTemplateU0pp_EtwWriteTransfer(v12, &allocsup_c4495, a2, v39);
          }
        }
        v9 = v41;
      }
      else
      {
        v13 = (a4 - v46 + 1) << v10;
        if ( v13 > 0 )
        {
          do
          {
            v14 = v13;
            if ( (unsigned __int64)v13 > 0xFFFFF000 )
              v14 = -4096;
            if ( !(unsigned __int8)NtfsPurgeCacheSection(a1, a2, &v39, v14, 0)
              && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 8) != 0 )
            {
              LODWORD(v34) = v14;
              McTemplateU0ppd_EtwWriteTransfer(v15, &allocsup_c4531, a2, v39, v34);
            }
            LODWORD(v5) = v14;
            v39 += v14;
            v13 -= v14;
          }
          while ( v13 > 0 );
          v11 = v42;
          v9 = v41;
        }
      }
    }
  }
  if ( (a5 & 2) != 0 || (LODWORD(v5) = NtfsDeallocateClusters(a1, v9, a2, v46, a4, (__int64 *)(a2 + 472)), !(_BYTE)v5) )
  {
    if ( a4 != 0x7FFFFFFFFFFFFFFFLL )
      return (int)v5;
  }
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    NtfsUnloadNtfsMcbRange(a2 + 400, v46, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
  memset(v43, 0, 0x58uLL);
  memset(v44, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 184),
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_DWORD *)(a2 + 256),
          (PCUNICODE_STRING)(a2 + 264),
          (__int64)&v46,
          0,
          0LL,
          0,
          (__int64)v43)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      70262,
      v18,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900011276LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x11276u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), *(_QWORD *)(a2 + 184), 70262LL);
  }
  if ( (a5 & 1) == 0 )
  {
LABEL_88:
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( (a5 & 1) != 0 )
        NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
      if ( *(_DWORD *)(a2 + 452) && (*(_DWORD *)(a2 + 512) & 1) == 0 )
        NtfsFreeReservedClusters(a1, a2, v46 << *(_BYTE *)(v41 + 488), 0, 1);
    }
    goto LABEL_94;
  }
  while ( 1 )
  {
    v19 = v43[0];
    v16 = *((_QWORD *)v43[0] + 3);
    if ( v16 >= v46 )
    {
      v20 = *((_QWORD *)v43[0] + 2);
      if ( v20 <= a4 )
        break;
    }
LABEL_52:
    v23 = *(_DWORD *)(a2 + 256);
    v24 = *(_QWORD *)(a2 + 184);
    if ( v43[5] )
    {
      LODWORD(v36) = 0;
      v25 = NtfsLookupExternalAttribute(a1, v24, v23, a2 + 264, 0LL, 0, 0LL, v36, (__int64)v43);
    }
    else
    {
      v25 = NtfsLookupInFileRecord(a1, v24, 0LL, v23, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)v43);
    }
    if ( !v25 )
      goto LABEL_56;
  }
  if ( v20 >= v46 && a4 == 0x7FFFFFFFFFFFFFFFLL && v20 )
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 184), 3, v43);
    goto LABEL_52;
  }
  if ( a4 <= v16 )
    goto LABEL_56;
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v37 = v46 - 1;
    LOBYTE(v35) = 1;
    NtfsDeleteAttributeAllocation(a1, a2, v17, &v37, v43, v35);
    v47 = 1;
    v38 = 1;
    goto LABEL_52;
  }
  v37 = *((_QWORD *)v43[0] + 3);
  v40 = v16 - *((_QWORD *)v43[0] + 2) + 1;
  v37 = *((_QWORD *)v43[0] + 2);
  NtfsCleanupAttributeContext(v40, v44);
  memset(v44, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 184),
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_DWORD *)(a2 + 256),
          (PCUNICODE_STRING)(a2 + 264),
          0LL,
          0,
          0LL,
          0,
          (__int64)v44)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      70377,
      v21,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000112E9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x112E9u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), *(_QWORD *)(a2 + 184), 70377LL);
  }
  NtfsAddAttributeAllocation(a1, a2, (__int64)v44, &v37, &v40, 0);
  v46 = v40 + v37;
  if ( v40 + v37 <= a4 )
  {
    NtfsCleanupAttributeContext(v16, v43);
    memset(v43, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_DWORD *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v43)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        70404,
        v22,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900011304LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x11304u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        70404LL);
    }
    goto LABEL_52;
  }
LABEL_56:
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( v47 )
      goto LABEL_88;
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v11 && *(_QWORD *)(a2 + 464) > v11 )
    {
      v16 = 512LL;
      *(_QWORD *)(a2 + 464) = v11;
    }
    else
    {
      v16 = 512LL;
    }
    *(_QWORD *)(a2 + 24) = v11;
    if ( *(_QWORD *)(a2 + 40) <= v11 )
      goto LABEL_83;
    v28 = *(_DWORD *)(a2 + 200);
    if ( (v28 & 0x20000) != 0 )
    {
      v29 = (LONGLONG *)(a2 + 464);
      v30 = *(_QWORD *)(a2 + 464);
      if ( v30 < v11 )
      {
LABEL_81:
        *v29 = v11;
        goto LABEL_82;
      }
      if ( *(_QWORD *)(a2 + 40) > v11 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
        {
          if ( v11 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v31 = (v11 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v31 < v30 )
              *(_QWORD *)(a2 + 464) = v31;
            goto LABEL_82;
          }
          if ( (v28 & 0x200) != 0 && v30 != 0x7FFFFFFFFFFFFFFFLL )
            v29 = (LONGLONG *)(a2 + 464);
        }
        goto LABEL_81;
      }
    }
LABEL_82:
    *(_QWORD *)(a2 + 40) = v11;
LABEL_83:
    if ( *(_QWORD *)(a2 + 32) > v11 )
      *(_QWORD *)(a2 + 32) = v11;
    if ( *(_BYTE *)(a2 + 460) && v11 < *(_QWORD *)(a2 + 464) )
      *(_QWORD *)(a2 + 464) = v11;
    goto LABEL_88;
  }
  v26 = *((_QWORD *)v19 + 3);
  v37 = v26;
  if ( v26 >= v46 )
  {
    v40 = v26 - *((_QWORD *)v19 + 2) + 1;
    v37 = *((_QWORD *)v19 + 2);
    NtfsCleanupAttributeContext(v16, v43);
    memset(v43, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_DWORD *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v43)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        70487,
        v27,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900011357LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x11357u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        70487LL);
    }
    NtfsAddAttributeAllocation(a1, a2, (__int64)v43, &v37, &v40, 0);
    goto LABEL_88;
  }
LABEL_94:
  NtfsCleanupAttributeContext(v16, v43);
  LODWORD(v5) = NtfsCleanupAttributeContext(v32, v44);
  return (int)v5;
}

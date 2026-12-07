/*
 * XREFs of NtfsDeleteAllocationInternal
 * Callers:
 *     NtfsDeleteAllocation
 *     NtfsDeleteAllocationForward
 *     NtfsShuffleFile
 * Callees:
 *     McTemplateU0pp_EtwWriteTransfer
 *     McTemplateU0ppd_EtwWriteTransfer
 *     memset
 *     NtfsAddAttributeAllocation
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDeallocateClusters
 *     NtfsDeleteAttributeAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsFreeReservedClusters
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsPurgeCacheSection
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     NtfsWriteFileSizes
 */

void __fastcall NtfsDeleteAllocationInternal(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v8; // rdx
  char v9; // cl
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r14
  ULONG v13; // r12d
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r14
  __int64 v19; // rax
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // rdx
  char v23; // al
  __int64 v24; // rax
  __int64 v25; // r9
  int v26; // r8d
  __int64 *v27; // rdx
  signed __int64 v28; // r9
  signed __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // [rsp+20h] [rbp-168h]
  size_t v32; // [rsp+38h] [rbp-150h]
  __int64 v33; // [rsp+58h] [rbp-130h] BYREF
  char v34; // [rsp+60h] [rbp-128h]
  LARGE_INTEGER v35; // [rsp+68h] [rbp-120h] BYREF
  __int64 v36; // [rsp+70h] [rbp-118h] BYREF
  __int64 v37; // [rsp+78h] [rbp-110h]
  __int64 v38; // [rsp+80h] [rbp-108h]
  _QWORD v39[12]; // [rsp+90h] [rbp-F8h] BYREF
  _QWORD v40[19]; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v41; // [rsp+1A0h] [rbp+18h] BYREF
  char v42; // [rsp+1A8h] [rbp+20h]

  v41 = a3;
  v36 = 0LL;
  v33 = 0LL;
  v8 = *(_QWORD *)(a2 + 192);
  v37 = v8;
  v42 = 0;
  v9 = *(_BYTE *)(v8 + 488);
  v10 = a3 << v9;
  v38 = a3 << v9;
  if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 && *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
  {
    v35.QuadPart = a3 << v9;
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( !NtfsPurgeCacheSection((__int64)a1, (__int64 *)a2, &v35, 0, 0)
        && (!a1 || (a1[4] & 0x100000LL) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 8) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v11, &allocsup_c4495, a2, v35.QuadPart);
      }
      LODWORD(v8) = v37;
    }
    else
    {
      v12 = (a4 - v41 + 1) << v9;
      if ( v12 > 0 )
      {
        do
        {
          v13 = v12;
          if ( (unsigned __int64)v12 > 0xFFFFF000 )
          {
            v13 = -4096;
          }
          if ( !NtfsPurgeCacheSection((__int64)a1, (__int64 *)a2, &v35, v13, 0)
            && (!a1 || (a1[4] & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 8) != 0 )
          {
            LODWORD(v31) = v13;
            McTemplateU0ppd_EtwWriteTransfer(v14, &allocsup_c4531, a2, v35.QuadPart, v31);
          }
          v35.QuadPart += v13;
          v12 -= v13;
        }
        while ( v12 > 0 );
        v10 = v38;
        LODWORD(v8) = v37;
      }
    }
  }
  if ( ((a5 & 2) != 0 || !(unsigned __int8)NtfsDeallocateClusters((_DWORD)a1, v8, a2, v41, a4, a2 + 472))
    && a4 != 0x7FFFFFFFFFFFFFFFLL )
  {
    return;
  }
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 400), v41, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
  }
  memset(v39, 0, 0x58uLL);
  memset(v40, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           (_DWORD)a1,
                           *(_QWORD *)(a2 + 184),
                           (PCUNICODE_STRING)(a2 + 264),
                           (__int64)&v41,
                           0,
                           0LL,
                           0,
                           (__int64)v39)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xA900011276LL,
      v17,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, 0xA900011276LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x11276u);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 70262LL);
  }
  if ( (a5 & 1) == 0 )
  {
LABEL_88:
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( (a5 & 1) != 0 )
      {
        NtfsWriteFileSizes((__int64)a1, a2, 0LL, 0, 1, 1);
      }
      if ( *(_DWORD *)(a2 + 452) && (*(_DWORD *)(a2 + 512) & 1) == 0 )
      {
        NtfsFreeReservedClusters((__int64)a1, a2, v41 << *(_BYTE *)(v37 + 488), 0, 1);
      }
    }
    goto LABEL_94;
  }
  while ( 1 )
  {
    v18 = v39[0];
    v15 = *(_QWORD *)(v39[0] + 24LL);
    if ( v15 >= v41 )
    {
      v19 = *(_QWORD *)(v39[0] + 16LL);
      if ( v19 <= a4 )
      {
        break;
      }
    }
LABEL_52:
    v22 = *(_QWORD *)(a2 + 184);
    if ( v39[5] )
    {
      LODWORD(v32) = 0;
      v23 = NtfsLookupExternalAttribute(
              (__int64)a1,
              v22,
              *(_DWORD *)(a2 + 256),
              a2 + 264,
              0LL,
              0,
              0LL,
              v32,
              (__int64)v39);
    }
    else
    {
      v23 = NtfsLookupInFileRecord((_DWORD)a1, v22, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)v39);
    }
    if ( !v23 )
    {
      goto LABEL_56;
    }
  }
  if ( v19 >= v41 && a4 == 0x7FFFFFFFFFFFFFFFLL && v19 )
  {
    NtfsDeleteAttributeRecord((_DWORD)a1, *(_QWORD *)(a2 + 184));
    goto LABEL_52;
  }
  if ( a4 <= v15 )
  {
    goto LABEL_56;
  }
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v33 = v41 - 1;
    NtfsDeleteAttributeAllocation((__int64)a1, a2, v16, &v33, v39, 1);
    v42 = 1;
    v34 = 1;
    goto LABEL_52;
  }
  v33 = *(_QWORD *)(v39[0] + 24LL);
  v36 = v15 - *(_QWORD *)(v39[0] + 16LL) + 1;
  v33 = *(_QWORD *)(v39[0] + 16LL);
  NtfsCleanupAttributeContext(v36, v40);
  memset(v40, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           (_DWORD)a1,
                           *(_QWORD *)(a2 + 184),
                           (PCUNICODE_STRING)(a2 + 264),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)v40)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0xA9000112E9LL,
      v20,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, 0xA9000112E9LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x112E9u);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 70377LL);
  }
  NtfsAddAttributeAllocation(a1, a2, (__int64)v40, &v33, &v36, 0);
  v41 = v36 + v33;
  if ( v36 + v33 <= a4 )
  {
    NtfsCleanupAttributeContext(v15, v39);
    memset(v39, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (_DWORD)a1,
                             *(_QWORD *)(a2 + 184),
                             (PCUNICODE_STRING)(a2 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v39)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA900011304LL,
        v21,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, 0xA900011304LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x11304u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 70404LL);
    }
    goto LABEL_52;
  }
LABEL_56:
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    if ( v42 )
    {
      goto LABEL_88;
    }
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v10 && *(_QWORD *)(a2 + 464) > v10 )
    {
      v15 = 512LL;
      *(_QWORD *)(a2 + 464) = v10;
    }
    else
    {
      v15 = 512LL;
    }
    *(_QWORD *)(a2 + 24) = v10;
    if ( *(_QWORD *)(a2 + 40) <= v10 )
    {
      goto LABEL_83;
    }
    v26 = *(_DWORD *)(a2 + 200);
    if ( (v26 & 0x20000) != 0 )
    {
      v27 = (__int64 *)(a2 + 464);
      v28 = *(_QWORD *)(a2 + 464);
      if ( v28 < v10 )
      {
LABEL_81:
        *v27 = v10;
        goto LABEL_82;
      }
      if ( *(_QWORD *)(a2 + 40) > v10 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
        {
          if ( v10 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v29 = (v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v29 < v28 )
            {
              *(_QWORD *)(a2 + 464) = v29;
            }
            goto LABEL_82;
          }
          if ( (v26 & 0x200) != 0 && v28 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v27 = (__int64 *)(a2 + 464);
          }
        }
        goto LABEL_81;
      }
    }
LABEL_82:
    *(_QWORD *)(a2 + 40) = v10;
LABEL_83:
    if ( *(_QWORD *)(a2 + 32) > v10 )
    {
      *(_QWORD *)(a2 + 32) = v10;
    }
    if ( *(_BYTE *)(a2 + 460) && v10 < *(_QWORD *)(a2 + 464) )
    {
      *(_QWORD *)(a2 + 464) = v10;
    }
    goto LABEL_88;
  }
  v24 = *(_QWORD *)(v18 + 24);
  v33 = v24;
  if ( v24 >= v41 )
  {
    v36 = v24 - *(_QWORD *)(v18 + 16) + 1;
    v33 = *(_QWORD *)(v18 + 16);
    NtfsCleanupAttributeContext(v15, v39);
    memset(v39, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (_DWORD)a1,
                             *(_QWORD *)(a2 + 184),
                             (PCUNICODE_STRING)(a2 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v39)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA900011357LL,
        v25,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, 0xA900011357LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x11357u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 70487LL);
    }
    NtfsAddAttributeAllocation(a1, a2, (__int64)v39, &v33, &v36, 0);
    goto LABEL_88;
  }
LABEL_94:
  NtfsCleanupAttributeContext(v15, v39);
  NtfsCleanupAttributeContext(v30, v40);
}

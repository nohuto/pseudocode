/*
 * XREFs of NtfsProcessRepairVerbFRSAllocate @ 0x1400ED028
 * Callers:
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x14000E760 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsAcquireFcbWithPaging @ 0x14000F260 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001D060 (NtfsReleaseFcbWithPaging.c)
 *     NtfsUpdateFcbAndScb @ 0x14004F2CC (NtfsUpdateFcbAndScb.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1400B9FA0 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1400F1FCC (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsLookupRealAllocationInternal @ 0x14014C450 (NtfsLookupRealAllocationInternal.c)
 *     NtfsQueryMftRecord @ 0x14014E150 (NtfsQueryMftRecord.c)
 *     NtfsPinMftRecord @ 0x1401555E4 (NtfsPinMftRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x14017D800 (NtfsDeleteScb.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 *     NtfsAcquireScbPagingResourceExclusive @ 0x14023C304 (NtfsAcquireScbPagingResourceExclusive.c)
 *     NtfsRepairRedirect @ 0x140287248 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsProcessRepairVerbFRSAllocate(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // r13
  _DWORD *v10; // r12
  _DWORD *v11; // rbx
  unsigned int v12; // eax
  __int64 v13; // rcx
  signed __int64 v14; // r12
  int v15; // r9d
  signed __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // r12
  __int64 Fcb; // rax
  unsigned int v20; // ecx
  char v21; // al
  unsigned int v22; // eax
  int v23; // edx
  char v24; // r8
  _DWORD *v25; // rbx
  _QWORD *v26; // r12
  _QWORD *v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 Scb; // r10
  _QWORD *v31; // rcx
  __int64 v32; // r15
  __int64 v33; // rdx
  __int64 v34; // rbx
  __int64 v35; // rax
  int v36; // r8d
  __int64 v37; // rbx
  char v38; // bl
  unsigned int i; // ecx
  unsigned int j; // eax
  __int64 v41; // rdx
  int v42; // eax
  char v43; // [rsp+60h] [rbp-168h]
  char v44; // [rsp+63h] [rbp-165h]
  char v45; // [rsp+64h] [rbp-164h] BYREF
  char v46; // [rsp+65h] [rbp-163h]
  char v47; // [rsp+66h] [rbp-162h]
  PVOID Bcb; // [rsp+68h] [rbp-160h] BYREF
  int v49[2]; // [rsp+70h] [rbp-158h] BYREF
  __int16 v50[2]; // [rsp+78h] [rbp-150h] BYREF
  int v51; // [rsp+7Ch] [rbp-14Ch] BYREF
  __int64 v52; // [rsp+80h] [rbp-148h] BYREF
  unsigned int v53; // [rsp+88h] [rbp-140h]
  __int64 v54; // [rsp+90h] [rbp-138h] BYREF
  unsigned int v55; // [rsp+98h] [rbp-130h]
  unsigned int v56; // [rsp+9Ch] [rbp-12Ch]
  int v57[2]; // [rsp+A0h] [rbp-128h]
  _QWORD *v58; // [rsp+A8h] [rbp-120h]
  _QWORD *v59; // [rsp+B0h] [rbp-118h]
  __int64 v60; // [rsp+B8h] [rbp-110h]
  UNICODE_STRING v61; // [rsp+C0h] [rbp-108h] BYREF
  PVOID v62; // [rsp+D0h] [rbp-F8h] BYREF
  _QWORD *v63; // [rsp+D8h] [rbp-F0h]
  __int64 v64; // [rsp+E0h] [rbp-E8h]
  __int64 v65; // [rsp+E8h] [rbp-E0h]
  __int64 v66; // [rsp+F0h] [rbp-D8h]
  __int64 v67; // [rsp+F8h] [rbp-D0h]
  __int64 v68; // [rsp+100h] [rbp-C8h]
  __int64 v69; // [rsp+108h] [rbp-C0h]
  __int64 v70; // [rsp+110h] [rbp-B8h] BYREF
  _QWORD v71[3]; // [rsp+118h] [rbp-B0h] BYREF
  _QWORD v72[19]; // [rsp+130h] [rbp-98h] BYREF
  __int64 v73; // [rsp+1D8h] [rbp+10h] BYREF
  char v74; // [rsp+1E8h] [rbp+20h]

  v6 = *(_QWORD *)(a2 + 96);
  v68 = v6;
  *(_QWORD *)v49 = *(_QWORD *)(v6 + 32);
  v7 = *(unsigned __int8 *)(v6 + 45);
  v64 = *(_QWORD *)(v6 + 2 * v7 + 46);
  v71[0] = v64;
  v60 = *(_QWORD *)(v6 + 2 * v7 + 54);
  v70 = v60;
  v53 = *(_DWORD *)(v6 + 2 * v7 + 62);
  v8 = *(_QWORD *)(a1 + 104);
  *(_QWORD *)v57 = v8;
  v71[1] = v8;
  v74 = 0;
  v46 = 0;
  v9 = 0LL;
  v69 = 0LL;
  v54 = 0LL;
  Bcb = 0LL;
  v47 = 0;
  v51 = 0;
  v62 = 0LL;
  v50[0] = 0;
  LODWORD(v52) = 0;
  v61 = 0LL;
  v45 = 0;
  v44 = 0;
  v67 = 0LL;
  v66 = 0LL;
  memset(v72, 0, 0x58uLL);
  *(_WORD *)(v6 + 2) |= 0x10u;
  v61.MaximumLength = 2 * *(unsigned __int8 *)(v6 + 45);
  v61.Length = v61.MaximumLength;
  v61.Buffer = (PWCH)(v6 + 46);
  v10 = (_DWORD *)(a2 + 16);
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(
      a3,
      25015LL,
      L"%I64x%x%wZ%I64x%I64x%x%x%x",
      *(_QWORD *)v49,
      *(_DWORD *)(v6 + 40),
      &v61,
      v64,
      v60,
      v53,
      *(unsigned __int16 *)(v6 + 2),
      *v10);
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v11 = (_DWORD *)(a2 + 16);
  v12 = v49[0];
  if ( v49[0] == 6 )
    goto LABEL_7;
  v13 = *(_QWORD *)(v8 + 176);
  if ( v13 && v49[0] == *(_DWORD *)(*(_QWORD *)(v13 + 184) + 8LL) )
  {
    v11 = (_DWORD *)(a2 + 16);
LABEL_7:
    _InterlockedIncrement((_DWORD *)&xmmword_140098E70 + 2);
    *v10 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16871;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v12 = v49[0];
  }
  v14 = (unsigned __int64)v12 << *(_BYTE *)(*(_QWORD *)v57 + 492LL);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v57 + 48LL) + 184LL), 0LL, 0);
  v43 = 1;
  v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v57 + 48LL) + 32LL);
  v17 = v14 == v16;
  if ( v14 >= v16 )
    goto LABEL_120;
  if ( LOWORD(v49[1]) )
  {
    v17 = v14 == v16;
LABEL_120:
    if ( v17 && LOWORD(v49[1]) )
      _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
    *v11 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16915;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 0x44uLL;
    v32 = *(_QWORD *)v57;
    goto LABEL_124;
  }
  v18 = *(_QWORD *)v57;
  NtfsQueryMftRecord(a1, v57[0], (unsigned int)v49, v15, (__int64)v50, 0LL, (__int64)&v52);
  if ( (v52 & 1) == 0 )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
    *v11 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16946;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4238u);
    NtfsRaiseStatusInternal(a1, 3221227528LL, 0LL, 0LL, 3031608LL);
  }
  if ( (v52 & 2) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_140098E70);
    *v11 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16968;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2048uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E424Eu);
    NtfsRaiseStatusInternal(a1, 3221227528LL, 0LL, 0LL, 3031630LL);
  }
  if ( v50[0] != HIWORD(v49[1]) )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *v11 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16988;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4262u);
    NtfsRaiseStatusInternal(a1, 3221227528LL, 0LL, 0LL, 3031650LL);
  }
  Fcb = NtfsCreateFcb(a1, v18, 0, v49[0], 34, (__int64)&v51);
  v9 = Fcb;
  v69 = Fcb;
  if ( Fcb != *(_QWORD *)(*(_QWORD *)(v18 + 48) + 184LL) )
  {
    if ( Fcb != *(_QWORD *)(*(_QWORD *)(v18 + 56) + 184LL) )
      goto LABEL_27;
    v11 = (_DWORD *)(a2 + 16);
  }
  _InterlockedIncrement((_DWORD *)&xmmword_140098E70 + 2);
  *v11 |= 0x1000u;
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17033;
  *(_QWORD *)(a3 + 96) |= 0x20000uLL;
  *(_QWORD *)(a2 + 112) |= 0x50uLL;
  NtfsRepairRedirect(a1, a2, a3, 0LL);
LABEL_27:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v18 + 48) + 184LL), 0);
  v43 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v9, 0LL, 0);
  v47 = 1;
  v20 = 0;
  v55 = 0;
  while ( v20 < 2 )
  {
    if ( *(_QWORD *)(a1 + 8LL * v20 + 48) == v9 )
    {
      v21 = 1;
      v74 = 1;
      goto LABEL_33;
    }
    v55 = ++v20;
  }
  v21 = 0;
  v74 = 0;
LABEL_33:
  v46 = v21;
  if ( a1 )
  {
    v22 = 0;
    v56 = 0;
    while ( v22 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v22 + 48) == v9 )
        *(_QWORD *)(a1 + 8LL * v22 + 48) = 0LL;
      v56 = ++v22;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  *(_DWORD *)(v9 + 4) |= 0x400000u;
  NtfsPinMftRecord(a1, v18, (int)v49, 0, &Bcb, &v62, 0LL);
  v23 = *(_DWORD *)(v9 + 4);
  v24 = v51;
  if ( (v23 & 1) != 0 || (v51 & 2) != 0 || (*((_BYTE *)v62 + 22) & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 3);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17110;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E42DCu);
    NtfsRaiseStatusInternal(a1, 3221227528LL, 0LL, 0LL, 3031772LL);
  }
  if ( *((_WORD *)v62 + 8) != HIWORD(v49[1]) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17131;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E42F1u);
    NtfsRaiseStatusInternal(a1, 3221227528LL, 0LL, 0LL, 3031793LL);
  }
  if ( (v23 & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedIncrement((_DWORD *)&xmmword_140098E70 + 2);
    v25 = (_DWORD *)(a2 + 16);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17149;
    v26 = (_QWORD *)(a3 + 96);
    v58 = (_QWORD *)(a3 + 96);
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    v59 = (_QWORD *)(a2 + 112);
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v24 = v51;
    v27 = (_QWORD *)(a2 + 112);
  }
  else
  {
    v25 = (_DWORD *)(a2 + 16);
    v26 = (_QWORD *)(a3 + 96);
    v58 = (_QWORD *)(a3 + 96);
    v27 = (_QWORD *)(a2 + 112);
    v59 = (_QWORD *)(a2 + 112);
  }
  v52 = (__int64)v27;
  if ( (*(_BYTE *)(v9 + 4) & 4) != 0 && (v24 & 1) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      v27 = (_QWORD *)(a2 + 112);
    }
    _InterlockedIncrement((_DWORD *)&xmmword_140098E70 + 3);
    *v25 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17165;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *v27 |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v25 = (_DWORD *)(a2 + 16);
    v26 = (_QWORD *)(a3 + 96);
    v52 = a2 + 112;
  }
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v9, &v61, 0LL, 0, 0LL, 0, (__int64)v72) )
  {
    *v58 |= 0x8000000uLL;
    *v59 |= 0x3040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E433Cu);
    NtfsRaiseStatusInternal(a1, 3221227528LL, 0LL, 0LL, 3031868LL);
  }
  v65 = v72[0];
  Scb = NtfsCreateScb(a1, v9, *(_DWORD *)v72[0], (unsigned int)&v61, 0, 0LL, (__int64)&v45);
  v54 = Scb;
  v59 = v25;
  v58 = v26;
  v31 = (_QWORD *)v52;
  v63 = (_QWORD *)v52;
  if ( *(_QWORD *)(Scb + 16) )
  {
    LOBYTE(v28) = 1;
    NtfsAcquireScbPagingResourceExclusive(a1, Scb, v28);
    v44 = 1;
    v59 = (_QWORD *)(a2 + 16);
    v58 = (_QWORD *)(a3 + 96);
    v63 = (_QWORD *)(a2 + 112);
    v31 = (_QWORD *)v52;
    Scb = v54;
  }
  if ( (*(_DWORD *)(Scb + 200) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, Scb, v65, v29);
    v25 = v59;
    v26 = v58;
    v31 = v63;
    Scb = v54;
  }
  if ( !v53 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x200000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x20040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4361u);
    NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 3031905LL);
  }
  if ( v64 < 0 )
  {
    *v25 |= 0x1000u;
    *v26 |= 0x80000000uLL;
    *v31 |= 0x200000040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E436Fu);
    NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 3031919LL);
  }
  if ( v64 + v53 - 1 < 0 )
  {
    *v25 |= 0x1000u;
    *v26 |= 0x280000000uLL;
    *v31 |= 0x200020040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E437Au);
    NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 3031930LL);
  }
  if ( v60 < 0 )
  {
    *v25 |= 0x1000u;
    *v26 |= 0x100000000uLL;
    *v31 |= 0x100000040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4388u);
    NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 3031944LL);
  }
  if ( v53 - 1 + v60 < 0 )
  {
    *v25 |= 0x1000u;
    *v26 |= 0x300000000uLL;
    *v31 |= 0x100020040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4393u);
    NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 3031955LL);
  }
  if ( !*(_BYTE *)(v65 + 8) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E43A1u);
    NtfsRaiseStatusInternal(a1, 3221227528LL, 0LL, 0LL, 3031969LL);
  }
  v32 = *(_QWORD *)v57;
  v33 = *(__int64 *)(v65 + 40) >> *(_BYTE *)(*(_QWORD *)v57 + 488LL);
  if ( v64 >= v33 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E43CCu);
    NtfsRaiseStatusInternal(a1, 3221227528LL, 0LL, 0LL, 3032012LL);
  }
  v34 = v53;
  if ( v53 + v64 > v33 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E43F1u);
    NtfsRaiseStatusInternal(a1, 3221227528LL, 0LL, 0LL, 3032049LL);
  }
  v35 = *(_QWORD *)(*(_QWORD *)v57 + 296LL);
  if ( v60 >= v35 || v60 > v35 - v53 )
  {
    *(_QWORD *)(a3 + 96) |= 0x404000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x14040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4404u);
    NtfsRaiseStatusInternal(a1, 3221227528LL, 0LL, 0LL, 3032068LL);
  }
  if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, Scb, 0LL) || v66 != v60 || v34 > v67 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E441Au);
    NtfsRaiseStatusInternal(a1, 3221227528LL, 0LL, 0LL, 3032090LL);
  }
  NtfsVerifyAndFixAllocationsForFRSAllocate(
    a1,
    (unsigned int)v49,
    v72[0],
    (unsigned int)v71,
    (__int64)&v70,
    v53,
    a2,
    a3);
  v36 = *(_DWORD *)(a3 + 12);
  if ( (v36 & 1) != 0 )
  {
    NtfsUpdateFcbAndScb(a1, v9, v36);
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
  }
  ExAcquirePushLockSharedEx(v32 + 656, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
  ExReleasePushLockEx(v32 + 656, 0LL);
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 112) & 0x8000LL) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4452u);
    NtfsRaiseStatusInternal(a1, 3221227528LL, 0LL, 0LL, 3032146LL);
  }
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
LABEL_124:
  NtfsCleanupAttributeContext(v16, v72);
  v37 = v54;
  if ( v54 )
  {
    if ( v44 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v54 + 16));
      if ( !v45 && !*(_DWORD *)(v37 + 212) )
        NtfsDeleteScb(a1, &v54);
    }
  }
  if ( v9 )
  {
    v38 = v47;
    if ( v47 )
    {
      if ( v74 )
      {
        for ( i = 0; i < 2; ++i )
        {
          if ( *(_QWORD *)(a1 + 8LL * i + 48) )
          {
            NtfsReleaseSingleFileLocksInIrpContext((_QWORD *)a1);
            break;
          }
        }
        for ( j = 0; j < 2; ++j )
        {
          v41 = *(_QWORD *)(a1 + 8LL * j + 48);
          if ( !v41 || v41 == v9 )
          {
            *(_QWORD *)(a1 + 8LL * j + 48) = v9;
            break;
          }
        }
      }
      if ( v38 )
      {
        v42 = *(_DWORD *)(v9 + 8);
        if ( (!v42 || v42 == 6) && !*(_WORD *)(v9 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v9);
          v38 = 0;
        }
        if ( v38 && !*(_DWORD *)(a1 + 28) && (v51 & 1) == 0 && !*(_DWORD *)(v9 + 24) )
        {
          LOBYTE(v73) = 0;
          NtfsTeardownStructures(a1, v9, (__int64)&v73);
        }
      }
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v43 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v32 + 48) + 184LL), 0);
}

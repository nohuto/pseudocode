/*
 * XREFs of NtfsProcessRepairVerbFRSAllocate
 * Callers:
 *     NtfsRepairItem
 * Callees:
 *     memset
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireScbPagingResourceExclusive
 *     NtfsAcquireSharedFcb
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsCreateScb
 *     NtfsDeleteScb
 *     NtfsLookupInFileRecord
 *     NtfsLookupRealAllocationInternal
 *     NtfsPinMftRecord
 *     NtfsQueryMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseSingleFileLocksInIrpContext
 *     NtfsRepairCheckpointCurrentTransaction
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRedirect
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateFcbAndScb
 *     NtfsUpdateScbFromAttribute
 *     NtfsVerifyAndFixAllocationsForFRSAllocate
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
  __int64 v15; // r9
  __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // r12
  __int64 v19; // rax
  unsigned int v20; // ecx
  char v21; // al
  unsigned int v22; // eax
  int v23; // edx
  char v24; // r8
  _DWORD *v25; // rbx
  _QWORD *v26; // r12
  _QWORD *v27; // rdx
  __int16 *v28; // r10
  _QWORD *v29; // rcx
  __int64 v30; // r15
  __int64 v31; // rdx
  __int64 v32; // rbx
  __int64 v33; // rax
  int v34; // r8d
  __int64 v35; // rbx
  char v36; // bl
  unsigned int i; // ecx
  unsigned int j; // eax
  __int64 v39; // rdx
  int v40; // eax
  PVOID *v41; // [rsp+20h] [rbp-1A8h]
  char v42; // [rsp+60h] [rbp-168h]
  char v43; // [rsp+63h] [rbp-165h]
  char v44; // [rsp+64h] [rbp-164h] BYREF
  char v45; // [rsp+65h] [rbp-163h]
  char v46; // [rsp+66h] [rbp-162h]
  PVOID Bcb; // [rsp+68h] [rbp-160h] BYREF
  int v48[2]; // [rsp+70h] [rbp-158h] BYREF
  _WORD v49[2]; // [rsp+78h] [rbp-150h] BYREF
  int v50; // [rsp+7Ch] [rbp-14Ch] BYREF
  __int64 v51; // [rsp+80h] [rbp-148h] BYREF
  unsigned int v52; // [rsp+88h] [rbp-140h]
  __int16 *v53; // [rsp+90h] [rbp-138h] BYREF
  unsigned int v54; // [rsp+98h] [rbp-130h]
  unsigned int v55; // [rsp+9Ch] [rbp-12Ch]
  int v56[2]; // [rsp+A0h] [rbp-128h]
  _QWORD *v57; // [rsp+A8h] [rbp-120h]
  _QWORD *v58; // [rsp+B0h] [rbp-118h]
  __int64 v59; // [rsp+B8h] [rbp-110h]
  UNICODE_STRING v60; // [rsp+C0h] [rbp-108h] BYREF
  PVOID v61; // [rsp+D0h] [rbp-F8h] BYREF
  _QWORD *v62; // [rsp+D8h] [rbp-F0h]
  __int64 v63; // [rsp+E0h] [rbp-E8h]
  __int64 v64; // [rsp+E8h] [rbp-E0h]
  __int64 v65; // [rsp+F0h] [rbp-D8h]
  __int64 v66; // [rsp+F8h] [rbp-D0h]
  __int64 v67; // [rsp+100h] [rbp-C8h]
  __int64 v68; // [rsp+108h] [rbp-C0h]
  __int64 v69; // [rsp+110h] [rbp-B8h] BYREF
  _QWORD v70[3]; // [rsp+118h] [rbp-B0h] BYREF
  __int64 v71[19]; // [rsp+130h] [rbp-98h] BYREF
  __int64 v72; // [rsp+1D8h] [rbp+10h] BYREF
  char v73; // [rsp+1E8h] [rbp+20h]

  v6 = *(_QWORD *)(a2 + 96);
  v67 = v6;
  *(_QWORD *)v48 = *(_QWORD *)(v6 + 32);
  v7 = *(unsigned __int8 *)(v6 + 45);
  v63 = *(_QWORD *)(v6 + 2 * v7 + 46);
  v70[0] = v63;
  v59 = *(_QWORD *)(v6 + 2 * v7 + 54);
  v69 = v59;
  v52 = *(_DWORD *)(v6 + 2 * v7 + 62);
  v8 = *(_QWORD *)(a1 + 104);
  *(_QWORD *)v56 = v8;
  v70[1] = v8;
  v73 = 0;
  v45 = 0;
  v9 = 0LL;
  v68 = 0LL;
  v53 = 0LL;
  Bcb = 0LL;
  v46 = 0;
  v50 = 0;
  v61 = 0LL;
  v49[0] = 0;
  LODWORD(v51) = 0;
  v60 = 0LL;
  v44 = 0;
  v43 = 0;
  v66 = 0LL;
  v65 = 0LL;
  memset(v71, 0, 0x58uLL);
  *(_WORD *)(v6 + 2) |= 0x10u;
  v60.MaximumLength = 2 * *(unsigned __int8 *)(v6 + 45);
  v60.Length = v60.MaximumLength;
  v60.Buffer = (PWCH)(v6 + 46);
  v10 = (_DWORD *)(a2 + 16);
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(
      a3,
      0x61B7u,
      L"%I64x%x%wZ%I64x%I64x%x%x%x",
      *(_QWORD *)v48,
      *(_DWORD *)(v6 + 40),
      &v60,
      v63,
      v59,
      v52,
      *(unsigned __int16 *)(v6 + 2),
      *v10);
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v11 = (_DWORD *)(a2 + 16);
  v12 = v48[0];
  if ( v48[0] == 6 )
  {
    goto LABEL_7;
  }
  v13 = *(_QWORD *)(v8 + 176);
  if ( v13 && v48[0] == *(_DWORD *)(*(_QWORD *)(v13 + 184) + 8LL) )
  {
    v11 = (_DWORD *)(a2 + 16);
LABEL_7:
    _InterlockedIncrement((_DWORD *)&xmmword_140098E70 + 2);
    *v10 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16871;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
    v12 = v48[0];
  }
  v14 = (unsigned __int64)v12 << *(_BYTE *)(*(_QWORD *)v56 + 492LL);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56 + 48LL) + 184LL), 0LL, 0);
  v42 = 1;
  v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v56 + 48LL) + 32LL);
  v17 = v14 == v16;
  if ( v14 >= v16 )
  {
    goto LABEL_120;
  }
  if ( LOWORD(v48[1]) )
  {
    v17 = v14 == v16;
LABEL_120:
    if ( v17 && LOWORD(v48[1]) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&NtfsRepairStatistics);
    }
    *v11 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16915;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 0x44uLL;
    v30 = *(_QWORD *)v56;
    goto LABEL_124;
  }
  v18 = *(_QWORD *)v56;
  NtfsQueryMftRecord(a1, *(__int64 *)v56, v48, v15, v49, 0LL, (int *)&v51);
  if ( (v51 & 1) == 0 )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 1);
    *v11 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16946;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 0x2041uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4238u);
    }
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031608LL);
  }
  if ( (v51 & 2) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_140098E70);
    *v11 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16968;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2048uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E424Eu);
    }
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031630LL);
  }
  if ( v49[0] != HIWORD(v48[1]) )
  {
    _InterlockedIncrement((_DWORD *)&NtfsRepairStatistics + 2);
    *v11 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16988;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    *(_QWORD *)(a2 + 112) |= 0x2042uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4262u);
    }
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031650LL);
  }
  LODWORD(v41) = 34;
  v19 = NtfsCreateFcb(a1, v18, 0LL, *(_QWORD *)v48, v41, &v50);
  v9 = v19;
  v68 = v19;
  if ( v19 != *(_QWORD *)(*(_QWORD *)(v18 + 48) + 184LL) )
  {
    if ( v19 != *(_QWORD *)(*(_QWORD *)(v18 + 56) + 184LL) )
    {
      goto LABEL_27;
    }
    v11 = (_DWORD *)(a2 + 16);
  }
  _InterlockedIncrement((_DWORD *)&xmmword_140098E70 + 2);
  *v11 |= 0x1000u;
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17033;
  *(_QWORD *)(a3 + 96) |= 0x20000uLL;
  *(_QWORD *)(a2 + 112) |= 0x50uLL;
  NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
LABEL_27:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v18 + 48) + 184LL), 0);
  v42 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v9, 0LL, 0);
  v46 = 1;
  v20 = 0;
  v54 = 0;
  while ( v20 < 2 )
  {
    if ( *(_QWORD *)(a1 + 8LL * v20 + 48) == v9 )
    {
      v21 = 1;
      v73 = 1;
      goto LABEL_33;
    }
    v54 = ++v20;
  }
  v21 = 0;
  v73 = 0;
LABEL_33:
  v45 = v21;
  if ( a1 )
  {
    v22 = 0;
    v55 = 0;
    while ( v22 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v22 + 48) == v9 )
      {
        *(_QWORD *)(a1 + 8LL * v22 + 48) = 0LL;
      }
      v55 = ++v22;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  *(_DWORD *)(v9 + 4) |= 0x400000u;
  NtfsPinMftRecord(a1, v18, (unsigned int *)v48, 0LL, &Bcb, &v61, 0LL);
  v23 = *(_DWORD *)(v9 + 4);
  v24 = v50;
  if ( (v23 & 1) != 0 || (v50 & 2) != 0 || (*((_BYTE *)v61 + 22) & 1) == 0 )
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
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E42DCu);
    }
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031772LL);
  }
  if ( *((_WORD *)v61 + 8) != HIWORD(v48[1]) )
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
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E42F1u);
    }
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031793LL);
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
    v57 = (_QWORD *)(a3 + 96);
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    v58 = (_QWORD *)(a2 + 112);
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
    v24 = v50;
    v27 = (_QWORD *)(a2 + 112);
  }
  else
  {
    v25 = (_DWORD *)(a2 + 16);
    v26 = (_QWORD *)(a3 + 96);
    v57 = (_QWORD *)(a3 + 96);
    v27 = (_QWORD *)(a2 + 112);
    v58 = (_QWORD *)(a2 + 112);
  }
  v51 = (__int64)v27;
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
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
    v25 = (_DWORD *)(a2 + 16);
    v26 = (_QWORD *)(a3 + 96);
    v51 = a2 + 112;
  }
  if ( !NtfsLookupInFileRecord(a1, v9, v48, *(unsigned int *)(v67 + 40), &v60, 0LL, 0, 0LL, 0, (__int64)v71) )
  {
    *v57 |= 0x8000000uLL;
    *v58 |= 0x3040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E433Cu);
    }
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031868LL);
  }
  v64 = v71[0];
  v28 = NtfsCreateScb(a1, v9, *(_DWORD *)v71[0], &v60, 0, 0LL, &v44);
  v53 = v28;
  v58 = v25;
  v57 = v26;
  v29 = (_QWORD *)v51;
  v62 = (_QWORD *)v51;
  if ( *((_QWORD *)v28 + 2) )
  {
    NtfsAcquireScbPagingResourceExclusive(a1, (__int64)v28, 1u);
    v43 = 1;
    v58 = (_QWORD *)(a2 + 16);
    v57 = (_QWORD *)(a3 + 96);
    v62 = (_QWORD *)(a2 + 112);
    v29 = (_QWORD *)v51;
    v28 = v53;
  }
  if ( (*((_DWORD *)v28 + 50) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, (__int64)v28, v64);
    v25 = v58;
    v26 = v57;
    v29 = v62;
    v28 = v53;
  }
  if ( !v52 )
  {
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_QWORD *)(a3 + 96) |= 0x200000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x20040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4361u);
    }
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031905LL);
  }
  if ( v63 < 0 )
  {
    *v25 |= 0x1000u;
    *v26 |= 0x80000000uLL;
    *v29 |= 0x200000040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E436Fu);
    }
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031919LL);
  }
  if ( v63 + v52 - 1 < 0 )
  {
    *v25 |= 0x1000u;
    *v26 |= 0x280000000uLL;
    *v29 |= 0x200020040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E437Au);
    }
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031930LL);
  }
  if ( v59 < 0 )
  {
    *v25 |= 0x1000u;
    *v26 |= 0x100000000uLL;
    *v29 |= 0x100000040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4388u);
    }
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031944LL);
  }
  if ( v52 - 1 + v59 < 0 )
  {
    *v25 |= 0x1000u;
    *v26 |= 0x300000000uLL;
    *v29 |= 0x100020040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4393u);
    }
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031955LL);
  }
  if ( !*(_BYTE *)(v64 + 8) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E43A1u);
    }
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3031969LL);
  }
  v30 = *(_QWORD *)v56;
  v31 = *(__int64 *)(v64 + 40) >> *(_BYTE *)(*(_QWORD *)v56 + 488LL);
  if ( v63 >= v31 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E43CCu);
    }
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032012LL);
  }
  v32 = v52;
  if ( v52 + v63 > v31 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E43F1u);
    }
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032049LL);
  }
  v33 = *(_QWORD *)(*(_QWORD *)v56 + 296LL);
  if ( v59 >= v33 || v59 > v33 - v52 )
  {
    *(_QWORD *)(a3 + 96) |= 0x404000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x14040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4404u);
    }
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032068LL);
  }
  if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, (__int64)v28, 0) || v65 != v59 || v32 > v66 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x6040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E441Au);
    }
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032090LL);
  }
  NtfsVerifyAndFixAllocationsForFRSAllocate((_QWORD *)a1, v48, v71[0], v70, &v69, v52, a2, a3);
  v34 = *(_DWORD *)(a3 + 12);
  if ( (v34 & 1) != 0 )
  {
    NtfsUpdateFcbAndScb(a1, v9, v34, *(unsigned __int16 *)(v67 + 2));
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
  }
  ExAcquirePushLockSharedEx((PULONG_PTR)(v30 + 656), 0);
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
  ExReleasePushLockEx(v30 + 656, 0LL);
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( (*(_DWORD *)(a2 + 112) & 0x8000LL) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000808, 0x2E4452u);
    }
    NtfsRaiseStatusInternal(a1, -1073739768, 0, 0, 3032146LL);
  }
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
LABEL_124:
  NtfsCleanupAttributeContext(v16, v71);
  v35 = (__int64)v53;
  if ( v53 )
  {
    if ( v43 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v53 + 2));
      if ( !v44 && !*(_DWORD *)(v35 + 212) )
      {
        NtfsDeleteScb(a1, (__int64 *)&v53);
      }
    }
  }
  if ( v9 )
  {
    v36 = v46;
    if ( v46 )
    {
      if ( v73 )
      {
        for ( i = 0; i < 2; ++i )
        {
          if ( *(_QWORD *)(a1 + 8LL * i + 48) )
          {
            NtfsReleaseSingleFileLocksInIrpContext(a1);
            break;
          }
        }
        for ( j = 0; j < 2; ++j )
        {
          v39 = *(_QWORD *)(a1 + 8LL * j + 48);
          if ( !v39 || v39 == v9 )
          {
            *(_QWORD *)(a1 + 8LL * j + 48) = v9;
            break;
          }
        }
      }
      if ( v36 )
      {
        v40 = *(_DWORD *)(v9 + 8);
        if ( (!v40 || v40 == 6) && !*(_WORD *)(v9 + 12) )
        {
          NtfsReleaseFcbWithPaging(a1, v9);
          v36 = 0;
        }
        if ( v36 && !*(_DWORD *)(a1 + 28) && (v50 & 1) == 0 && !*(_DWORD *)(v9 + 24) )
        {
          LOBYTE(v72) = 0;
          NtfsTeardownStructures(a1, v9, 0LL, 1, &v72);
        }
      }
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v42 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v30 + 48) + 184LL), 0);
  }
}

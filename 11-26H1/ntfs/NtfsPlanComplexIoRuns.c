/*
 * XREFs of NtfsPlanComplexIoRuns @ 0x140010A60
 * Callers:
 *     NtfsPrepareBuffers @ 0x1401E0EC0 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetupSubrequest @ 0x1400110C0 (NtfsSetupSubrequest.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDeleteMdlAndBuffer @ 0x140012B60 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupAllocation @ 0x14014BEF0 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateMdlAndBuffer @ 0x14021A7F0 (NtfsCreateMdlAndBuffer.c)
 */

__int64 __fastcall NtfsPlanComplexIoRuns(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        unsigned int *a7,
        __int64 a8)
{
  __int64 v10; // rax
  char v13; // r9
  unsigned int v14; // ebp
  __int64 v15; // r8
  __int64 v16; // rdx
  unsigned int v17; // r12d
  __int64 v18; // r10
  int v19; // esi
  __int64 v20; // r14
  unsigned int v21; // ecx
  bool v22; // cc
  _QWORD *v23; // r12
  __int64 v24; // rcx
  unsigned int v25; // esi
  __int64 v26; // rdi
  char v27; // r8
  __int64 v28; // rdx
  __int64 v29; // r10
  unsigned int v30; // edi
  unsigned __int64 v31; // rdx
  _DWORD *v32; // r9
  unsigned int v33; // r8d
  __int64 v34; // rdx
  int v35; // r8d
  int v36; // ecx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  unsigned int v40; // eax
  unsigned int v41; // edx
  int v42; // eax
  unsigned int v44; // eax
  _OWORD *PoolWithTag; // rcx
  _OWORD *v46; // rax
  __int64 v47; // r9
  char v48; // cl
  char v49; // [rsp+50h] [rbp-88h]
  __int16 v50; // [rsp+52h] [rbp-86h]
  unsigned int v51; // [rsp+58h] [rbp-80h]
  int v52; // [rsp+58h] [rbp-80h]
  __int64 v53; // [rsp+60h] [rbp-78h]
  int v54; // [rsp+68h] [rbp-70h]
  unsigned __int64 v55; // [rsp+70h] [rbp-68h] BYREF
  __int64 v56; // [rsp+78h] [rbp-60h]
  __int64 v57; // [rsp+80h] [rbp-58h] BYREF
  __int64 v58; // [rsp+88h] [rbp-50h] BYREF
  __int64 v59; // [rsp+90h] [rbp-48h]
  char v60; // [rsp+E0h] [rbp+8h]
  bool v62; // [rsp+F0h] [rbp+18h]

  v58 = 0LL;
  v55 = 0LL;
  v10 = *(_QWORD *)(a3 + 184);
  v54 = 0;
  v59 = 0LL;
  v13 = 0;
  v14 = 0;
  v15 = *(_QWORD *)(v10 + 96);
  v53 = v15;
  v60 = 0;
  v16 = *(unsigned __int8 *)(a1 + 32);
  v50 = (unsigned __int8)*(_WORD *)(a3 + 460);
  v62 = (_BYTE)v16 == 4 && (*(_WORD *)(a3 + 460) & 0x80FF) == 0x8000;
  v17 = *(_DWORD *)(a3 + 452);
  v51 = v17;
  if ( (unsigned __int8)*(_WORD *)(a3 + 460) )
  {
    v18 = (unsigned int)a4 & (v17 - 1);
    v19 = *(_DWORD *)(a3 + 452);
    v56 = v18;
    v20 = a4 - v18;
    if ( (-v17 & (v17 + (_DWORD)v18 + a5 - 1)) <= v17 )
      v19 = -v17 & (v17 + v18 + a5 - 1);
    if ( (_BYTE)v16 != 4 )
    {
      v21 = *(_DWORD *)(a8 + 40);
      v22 = v17 <= v21;
      v57 = 0LL;
      v23 = (_QWORD *)(a8 + 32);
      if ( !v22 || !*v23 )
      {
        if ( *(_QWORD *)(a8 + 48) )
        {
          *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = v21;
          NtfsDeleteMdlAndBuffer(*(_QWORD *)(a3 + 192), *(_QWORD *)(a2 + 8), *v23);
          *(_QWORD *)(a2 + 8) = *(_QWORD *)(a8 + 48);
          *(_QWORD *)(a2 + 112) = *(_QWORD *)(a8 + 56);
          *(_QWORD *)(a8 + 48) = 0LL;
          *v23 = 0LL;
        }
        *(_DWORD *)(a8 + 40) = v51;
        LOWORD(v15) = 2 - ((*(_DWORD *)(a3 + 512) & 8) != 0);
        NtfsCreateMdlAndBuffer(a1, v16, v15, 516LL, a8 + 40, &v57, a8 + 32);
        v13 = 0;
        v15 = v53;
        *(_QWORD *)(a8 + 48) = *(_QWORD *)(a2 + 8);
        *(_QWORD *)(a8 + 56) = *(_QWORD *)(a2 + 112);
        *(_QWORD *)(a2 + 8) = v57;
        *(_QWORD *)(a2 + 112) = *v23;
      }
      v17 = v51;
      *(_DWORD *)(a8 + 76) = v51;
    }
    v24 = *(unsigned int *)(a8 + 68);
    a4 = v24 + v20;
    v52 = *(_DWORD *)(a8 + 68);
    v25 = v19 - v24;
  }
  else
  {
    v44 = *(_DWORD *)(a8 + 76) - *(_DWORD *)(a8 + 68);
    v52 = *(_DWORD *)(a8 + 68);
    LODWORD(v56) = 0;
    if ( a5 <= v44 )
      v44 = a5;
    v25 = v44;
    a5 = v44;
  }
  *(_DWORD *)(*(_QWORD *)(a8 + 80) + 4LL) = 0;
  while ( 1 )
  {
    if ( !v25 )
      goto LABEL_51;
    if ( v13 )
      return v14;
    v26 = a4 >> *(_BYTE *)(v15 + 488);
    v27 = NtfsLookupAllocation(a1, a3, v26, &v58, &v55);
    v49 = v27;
    if ( (*(_DWORD *)(a3 + 200) & 0x6000000) != 0
      && (v47 = *(_QWORD *)(a3 + 632), v26 << *(_BYTE *)(*(_QWORD *)(a1 + 104) + 488LL) < v47) )
    {
      v28 = v55;
      v29 = v53;
      if ( (__int64)((v55 + v26) << *(_BYTE *)(*(_QWORD *)(a1 + 104) + 488LL)) > v47 )
      {
        v48 = *(_BYTE *)(v53 + 488);
        if ( ((v47 + *(unsigned int *)(v53 + 480)) >> v48) - v26 < v55 )
        {
          v28 = ((v47 + *(unsigned int *)(v53 + 480)) >> v48) - v26;
          v55 = v28;
        }
      }
    }
    else
    {
      v28 = v55;
      v29 = v53;
    }
    v30 = v25;
    v31 = v28 << *(_BYTE *)(v29 + 488);
    if ( v31 < v25 )
      v30 = v31;
    if ( v27 )
    {
      v32 = a7;
      v33 = *a7;
      if ( *a7 >= 7 )
      {
        if ( v33 > 7
          && (a4 & -v17) != (-v17 & (*(unsigned int *)(*(_QWORD *)(a8 + 80) + 16LL * (v33 - 1) + 4) + v59 - 1)) )
        {
          return v14;
        }
        if ( v30 + ((v17 - 1) & (unsigned int)a4) >= v17 )
        {
          v60 = 1;
          v30 -= (v17 - 1) & (a4 + v30);
        }
      }
      if ( v33 == 8 && *(_DWORD *)(a8 + 88) == 8 )
      {
        PoolWithTag = ExAllocatePoolWithTag(
                        (POOL_TYPE)512,
                        16LL * (((v17 + *(_DWORD *)(v29 + 480)) >> *(_DWORD *)(v29 + 488)) + 7),
                        0x4446744Eu);
        if ( !PoolWithTag )
          return v14;
        v46 = *(_OWORD **)(a8 + 80);
        v32 = a7;
        v29 = v53;
        *PoolWithTag = *v46;
        PoolWithTag[1] = v46[1];
        PoolWithTag[2] = v46[2];
        PoolWithTag[3] = v46[3];
        PoolWithTag[4] = v46[4];
        PoolWithTag[5] = v46[5];
        PoolWithTag[6] = v46[6];
        PoolWithTag[7] = v46[7];
        *(_QWORD *)(a8 + 80) = PoolWithTag;
        *(_DWORD *)(a8 + 88) = ((v17 + *(_DWORD *)(v53 + 480)) >> *(_DWORD *)(v53 + 488)) + 7;
      }
      v34 = v58 << *(_BYTE *)(v29 + 488);
      if ( !v34 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          791665,
          (_DWORD)v32,
          *(_QWORD *)(a3 + 184) + 8LL,
          *(_QWORD *)(a3 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x72000C1471LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC1471u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 791665LL);
        __debugbreak();
      }
      if ( v25 == v30 || v60 )
        v35 = 256;
      else
        v35 = v54;
      v36 = v35 | 0x200;
      if ( !*v32 )
        v36 = v35;
      v54 = v36;
      *(_QWORD *)(*(_QWORD *)(a8 + 80) + 16LL * *a7 + 8) = NtfsSetupSubrequest(a1, a2, a3, a4, v34, v52, v30, v36, a6);
      v37 = *(_QWORD *)(a8 + 80);
      if ( !*(_QWORD *)(v37 + 16LL * *a7 + 8) )
        return v14;
      *(_DWORD *)(v37 + 16LL * *a7) = v52;
      v38 = *(_QWORD *)(a8 + 80);
      v39 = 2LL * *a7;
      v59 = a4;
      *(_DWORD *)(v38 + 8 * v39 + 4) = v30;
      v40 = *a7 + 1;
      if ( v40 < *(_DWORD *)(a8 + 88) )
        *(_DWORD *)(*(_QWORD *)(a8 + 80) + 16LL * v40 + 4) = 0;
      ++*a7;
      v27 = v49;
      v52 += v30;
    }
    v25 -= v30;
    a4 += v30;
    v41 = v30;
    if ( v50 )
    {
      if ( ((v17 - 1) & (unsigned int)a4) != 0 )
      {
        v30 = 0;
      }
      else
      {
        v30 += *(_DWORD *)(a8 + 68) - v56;
        LODWORD(v56) = 0;
      }
    }
    v42 = *(_DWORD *)(a8 + 68);
    *(_DWORD *)(a8 + 72) = v42;
    if ( !v62 || v27 )
      *(_DWORD *)(a8 + 68) = v41 + v42;
    if ( v30 > a5 - v14 )
      v14 = a5;
    else
      v14 += v30;
    if ( (**(_DWORD **)(a1 + 208) & 0x4000) != 0 )
      break;
    v15 = v53;
    v13 = v60;
  }
  if ( !v25 )
  {
LABEL_51:
    *(_QWORD *)(a8 + 72) = 0LL;
    *(_DWORD *)(a8 + 68) = 0;
  }
  return v14;
}

/*
 * XREFs of MiFreeLargePages
 * Callers:
 *     MiDecommitRegion
 *     MiDeletePagablePteRange
 *     MiDeleteSubsectionLargePages
 *     MiFreeContiguousLargePageRun
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiFreeLargePageMemory
 *     MiFreeLargeProcessPagesToCache
 *     MiGetPfnPageSizeIndex
 *     MiLargePageHasNoDanglingReferences
 *     MiMakeDemandZeroPte
 *     MiPageToNode
 *     MiReturnCrossPartitionCharges
 */

__int64 __fastcall MiFreeLargePages(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, char a5)
{
  unsigned int v6; // r12d
  __int64 v7; // r13
  __int64 DemandZeroPte; // rsi
  _KPROCESS *Process; // rcx
  volatile _KAFFINITY_EX *ActiveProcessors; // rax
  __int64 Blink_high; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  int v15; // edi
  ULONG_PTR v16; // r15
  int v17; // eax
  __int64 v18; // rbp
  int v19; // ebx
  __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v22; // r13
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned int PfnPageSizeIndex; // ebp
  __int64 v27; // r13
  __int64 v28; // rax
  __int64 v30; // r10
  unsigned __int64 v31; // r9
  _QWORD *v32; // rdx
  unsigned int v33; // r8d
  unsigned __int8 CurrentIrql; // bp
  __int64 v35; // rdx
  unsigned __int64 v36; // rcx
  __int64 v37; // r14
  __int64 v38; // rbp
  __int64 v39; // r8
  unsigned __int64 v40; // rdx
  unsigned int v41; // r12d
  __int64 v42; // rcx
  __int64 v43; // r14
  unsigned __int8 v44; // bp
  __int64 v45; // r13
  unsigned int v46; // [rsp+20h] [rbp-1F8h] BYREF
  __int64 v47; // [rsp+28h] [rbp-1F0h]
  __int64 v48; // [rsp+30h] [rbp-1E8h]
  int v49; // [rsp+38h] [rbp-1E0h]
  int v50; // [rsp+3Ch] [rbp-1DCh]
  __int64 v51; // [rsp+40h] [rbp-1D8h]
  int v52; // [rsp+48h] [rbp-1D0h]
  __int64 v53; // [rsp+50h] [rbp-1C8h]
  __int64 v54; // [rsp+58h] [rbp-1C0h]
  __int64 v55; // [rsp+60h] [rbp-1B8h]
  __int64 v56; // [rsp+68h] [rbp-1B0h]
  __int64 v57; // [rsp+70h] [rbp-1A8h]
  _QWORD *v58; // [rsp+78h] [rbp-1A0h]
  __int64 v59; // [rsp+80h] [rbp-198h]
  unsigned __int64 v60; // [rsp+88h] [rbp-190h]
  __int64 v61; // [rsp+90h] [rbp-188h]
  unsigned __int64 v62; // [rsp+98h] [rbp-180h]
  __int64 v63; // [rsp+A0h] [rbp-178h]
  __int64 v64; // [rsp+A8h] [rbp-170h]
  __int64 v65; // [rsp+B0h] [rbp-168h]
  _QWORD *v66; // [rsp+B8h] [rbp-160h]
  _QWORD *v67; // [rsp+C0h] [rbp-158h]
  ULONG_PTR v68[32]; // [rsp+D0h] [rbp-148h] BYREF

  v61 = a1;
  v67 = a4;
  v66 = a3;
  v6 = 0;
  v7 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v55 = 0LL;
  DemandZeroPte = MiMakeDemandZeroPte(4);
  v65 = DemandZeroPte;
  Process = KeGetCurrentThread()->ApcState.Process;
  ActiveProcessors = Process[2].ActiveProcessors;
  Blink_high = HIWORD(Process[2].ProcessListEntry.Blink);
  v62 = ActiveProcessors[4].StaticBitmap[14];
  v12 = *((_QWORD *)qword_140E2EF88 + Blink_high);
  v14 = *(_QWORD *)(v13 + 40);
  v57 = v12;
  LODWORD(v12) = (*(_DWORD *)(a2 + 32) >> 22) & 3;
  v51 = *((_QWORD *)qword_140E2EF88 + ((v14 >> 43) & 0x3FF));
  v50 = v12;
  v15 = MiPageToNode((a2 + 0x220000000000LL) / 48);
  do
  {
    v16 = (a2 + 0x220000000000LL) / 48;
    v60 = ((*(_QWORD *)a2 >> 1) & 0x7FFFFFFFFFFLL) != 0
        ? 8 * (*(_QWORD *)a2 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL)
        : 0LL;
    v56 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL));
    v49 = (*(_DWORD *)(a2 + 32) >> 22) & 3;
    v17 = MiPageToNode(v16);
    v18 = v51;
    v19 = v17;
    v52 = v17;
    if ( v56 != v51 || v49 != v50 || v17 != v15 )
    {
      break;
    }
LABEL_16:
    PfnPageSizeIndex = MiGetPfnPageSizeIndex(a2);
    v27 = MiPageSizes[PfnPageSizeIndex];
    v48 += v27;
    if ( PfnPageSizeIndex != 2 )
    {
      if ( PfnPageSizeIndex <= 1 )
      {
        goto LABEL_23;
      }
      goto LABEL_18;
    }
    if ( v51 != v57
      || !v62
      || !(unsigned int)MiLargePageHasNoDanglingReferences(a2)
      || (*(_QWORD *)(a2 + 40) & 0x20000000000LL) != 0 )
    {
      goto LABEL_18;
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v46 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v46);
      }
      while ( *(__int64 *)(a2 + 24) < 0 );
    }
    *(_DWORD *)(a2 + 32) = *(_DWORD *)(a2 + 32) & 0xFFF8FFFF | 0x50000;
    *(_QWORD *)(a2 + 16) = DemandZeroPte;
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v35 = 2LL;
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v35) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v35);
        LODWORD(v35) = 2;
      }
      __writecr8(CurrentIrql);
    }
    v68[v6] = v16;
    if ( v6 == 31 )
    {
      v36 = 1LL;
      v16 = v68[0] & 0xFFFFFFFFFFFFFE00uLL;
      while ( v36 < 0x20 )
      {
        if ( (v68[v36] & 0xFFFFFFFFFFFFFE00uLL) != v16 )
        {
          MiFreeLargeProcessPagesToCache(v68, 32LL);
          v6 = 0;
          v47 += 32 * v27;
          v16 = -1LL;
          goto LABEL_19;
        }
        ++v36;
      }
      v37 = 48 * v16;
      v38 = 48 * v16 - 0x220000000000LL;
      v63 = v38;
      v39 = KeGetCurrentIrql();
      v59 = v39;
      if ( (_BYTE)v39 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v39, v35);
      }
      v40 = 0xFFFFDE0000000000uLL;
      v41 = 0;
      v42 = (v37 | 0x28) - 0x220000000000LL;
      v43 = v37 | 0x18;
      v58 = (_QWORD *)v42;
      v64 = 48 * v27;
      do
      {
        v46 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v38 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v46);
          }
          while ( *(__int64 *)(v38 + 24) < 0 );
        }
        if ( v41 )
        {
          if ( (*(_QWORD *)(v38 + 40) & 0x20000000000LL) != 0 )
          {
            v45 = v63;
            v46 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v43 - 0x220000000000LL), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v46);
              }
              while ( *(__int64 *)(v45 + 24) < 0 );
            }
            *v58 = *(_QWORD *)(v45 + 40) | 0x20000000000LL;
            _InterlockedAnd64((volatile signed __int64 *)(v43 - 0x220000000000LL), 0x7FFFFFFFFFFFFFFFuLL);
          }
          *(_DWORD *)(v38 + 36) &= 0xE7FFFFFF;
          *(_DWORD *)(v38 + 32) = *(_DWORD *)(v38 + 32) & 0xFFF8FFFF | 0x60000;
        }
        else
        {
          *(_DWORD *)(v38 + 36) = *(_DWORD *)(v38 + 36) & 0xE7FFFFFF | 0x10000000;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v38 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v38 += v64;
        ++v41;
      }
      while ( v41 < 0x20 );
      v19 = v52;
      DemandZeroPte = v65;
      v44 = v59;
      if ( KiIrqlFlags )
      {
        LOBYTE(v40) = v59;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v40);
      }
      __writecr8(v44);
      PfnPageSizeIndex = 1;
      v6 = 0;
LABEL_23:
      _mm_lfence();
      v30 = PfnPageSizeIndex + 1;
      v31 = MiPageSizes[PfnPageSizeIndex] / (unsigned __int64)MiPageSizes[v30];
      v32 = (_QWORD *)(48 * v16 - 0x220000000000LL);
      v33 = 1;
      if ( v31 > 1 )
      {
        do
        {
          v32 += 6 * MiPageSizes[v30];
          if ( *v32 )
          {
            *v32 = 0LL;
          }
          ++v33;
        }
        while ( v33 < v31 );
      }
LABEL_18:
      v28 = MiFreeLargePageMemory(v16, PfnPageSizeIndex, 0);
      v47 += v28;
      goto LABEL_19;
    }
    ++v6;
LABEL_19:
    v7 = v53;
    a2 = v60;
    v18 = v51;
  }
  while ( v60 );
  if ( v6 )
  {
    MiFreeLargeProcessPagesToCache(v68, v6);
    v6 = 0;
  }
  v20 = v48;
  if ( (a5 & 1) == 0 && v18 != v57 )
  {
    MiReturnCrossPartitionCharges(v18, 2, 1, v48);
  }
  v21 = v20 + v7;
  if ( v18 != v61 )
  {
    v21 = v7;
  }
  v22 = v21;
  v53 = v21;
  v23 = v54 + v47;
  if ( v18 != v61 )
  {
    v23 = v54;
  }
  v24 = v23;
  v54 = v23;
  v25 = v20 + v55;
  v55 += v20;
  if ( a2 )
  {
    v15 = v19;
    v50 = v49;
    v51 = v56;
    v48 = 0LL;
    v47 = 0LL;
    goto LABEL_16;
  }
  *v66 = v24;
  *v67 = v25;
  return v22 - v24;
}

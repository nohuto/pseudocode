/*
 * XREFs of MiFreePhysicalPageChain
 * Callers:
 *     MiDeletePagablePteRange
 *     NtFreeUserPhysicalPages
 *     NtMapUserPhysicalPages
 *     NtMapUserPhysicalPagesScatter
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiFreeContiguousLargePageRun
 *     MiFreePagesFromMdl
 *     MiFreePhysicalRange
 *     MiGetAweInfoPartition
 *     MiGetLeafPfnBuddy
 *     MiReadyLargeAwePageForFree
 *     MiReturnProcessPhysicalPages
 */

void __fastcall MiFreePhysicalPageChain(__int64 a1, __int64 *a2)
{
  __int64 v3; // r14
  __int64 AweInfoPartition; // rax
  __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r12
  int v8; // ecx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r13
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rsi
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int64 v16; // r15
  unsigned __int64 v17; // rdx
  unsigned int v18; // esi
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  unsigned __int8 CurrentIrql; // r8
  unsigned __int64 v22; // rdx
  unsigned __int8 v23; // r8
  __int64 *v24; // r8
  __int64 v25; // r15
  unsigned __int64 v26; // r8
  unsigned __int8 v28; // [rsp+20h] [rbp-E0h]
  _WORD *v29; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *LeafPfnBuddy; // [rsp+30h] [rbp-D0h]
  __int64 v31; // [rsp+38h] [rbp-C8h]
  __int64 v32; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v33; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v34; // [rsp+50h] [rbp-B0h]
  ULONG_PTR BugCheckParameter2; // [rsp+60h] [rbp-A0h] BYREF
  int v36; // [rsp+68h] [rbp-98h]
  __int64 v37; // [rsp+80h] [rbp-80h]
  __int64 v38; // [rsp+88h] [rbp-78h]
  _BYTE v39[4096]; // [rsp+90h] [rbp-70h] BYREF

  v3 = a1;
  memset_0(&BugCheckParameter2, 0, 0x1030uLL);
  AweInfoPartition = MiGetAweInfoPartition(v3);
  v5 = *a2;
  v6 = 0LL;
  v7 = *(_QWORD *)(v3 + 16);
  v8 = *(_DWORD *)(v3 + 8);
  v31 = AweInfoPartition;
  v34 = v7;
  if ( (v8 & 4) != 0 )
  {
    if ( v5 )
    {
      v9 = (v5 - qword_140E2EFC0) >> 3;
      if ( (v9 & 0x3FFFFF) != 0 )
      {
        do
        {
          v9 &= 0x3FFFFFuLL;
          v10 = *(_QWORD *)(qword_140E2EFC0 + 8 * v9) >> 17;
          v6 = v10 ^ (v10 ^ v6) & 0xFFFFFFFFFFC00000uLL;
          MiFreePhysicalRange(v10, v7 * v9);
          LODWORD(v9) = v6;
        }
        while ( (v6 & 0x3FFFFF) != 0 );
      }
    }
    return;
  }
  v11 = 0LL;
  if ( v7 != 1 )
  {
    v12 = -1LL;
    v29 = 0LL;
    v13 = 0LL;
    if ( !v5 )
    {
      return;
    }
    while ( 1 )
    {
      LeafPfnBuddy = (__int64 *)MiGetLeafPfnBuddy((_QWORD *)v5, 0LL);
      v11 += v7;
      v16 = ((unsigned __int64)((unsigned __int128)((v5 - v14) * (__int128)v15) >> 64) >> 63)
          + ((__int64)((unsigned __int128)((v5 - v14) * (__int128)v15) >> 64) >> 3);
      MiReadyLargeAwePageForFree(v5);
      if ( v12 == -1LL )
      {
        goto LABEL_15;
      }
      if ( ((*(_QWORD *)(v5 + 40) >> 43) & 0x3FF) != *v29 )
      {
        goto LABEL_14;
      }
      if ( v13 + v12 != v16 )
      {
        break;
      }
      v13 += v7;
LABEL_17:
      v5 = (__int64)LeafPfnBuddy;
      if ( !LeafPfnBuddy )
      {
        if ( v13 )
        {
          v17 = v12;
          v3 = a1;
          MiFreeContiguousLargePageRun(a1, v17, v13);
        }
        else
        {
          v3 = a1;
        }
        v25 = v31;
        goto LABEL_41;
      }
    }
    if ( v7 + v16 == v12 )
    {
      v13 += v7;
    }
    else
    {
LABEL_14:
      MiFreeContiguousLargePageRun(a1, v12, v13);
LABEL_15:
      v13 = v7;
      v29 = (_WORD *)*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v5 + 40) >> 43) & 0x3FFLL));
    }
    v12 = v16;
    goto LABEL_17;
  }
  v18 = 0;
  LeafPfnBuddy = (__int64 *)v39;
  if ( v5 )
  {
    do
    {
      v33 = MiGetLeafPfnBuddy((_QWORD *)v5, 0LL);
      v20 = (unsigned __int128)((v5 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
      v32 = (v5 + 0x220000000000LL) / 48;
      CurrentIrql = KeGetCurrentIrql();
      v28 = CurrentIrql;
      if ( CurrentIrql != (_BYTE)v19 )
      {
        __writecr8(v19);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v20) = v19;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v20);
      }
      LODWORD(v29) = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v29);
        }
        while ( *(__int64 *)(v5 + 24) < 0 );
      }
      v22 = (*(_QWORD *)(v5 + 24) + 1LL) ^ (*(_QWORD *)(v5 + 24) ^ (*(_QWORD *)(v5 + 24) + 1LL)) & 0xC000000000000000uLL;
      *(_QWORD *)(v5 + 24) = v22;
      *(_QWORD *)(v5 + 16) = 0LL;
      _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v23 = v28;
      if ( v28 < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v22) = v28;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v22);
          v23 = v28;
        }
        __writecr8(v23);
      }
      if ( v18 == 512 )
      {
        BugCheckParameter2 = 0LL;
        v36 = 135216;
        v37 = 0LL;
        v38 = 0x200000LL;
        MiFreePagesFromMdl((ULONG_PTR)&BugCheckParameter2, 0, 0, (_KPROCESS *)v3);
        v11 += 512LL;
        v24 = (__int64 *)v39;
        v18 = 0;
      }
      else
      {
        v24 = LeafPfnBuddy;
      }
      ++v18;
      *v24 = v32;
      LeafPfnBuddy = v24 + 1;
      v5 = v33;
    }
    while ( v33 );
    v7 = v34;
    v25 = v31;
    if ( v18 )
    {
      HIWORD(v36) = 2;
      BugCheckParameter2 = 0LL;
      LOWORD(v36) = 8 * v18 + 48;
      v37 = 0LL;
      v38 = v18 << 12;
      MiFreePagesFromMdl((ULONG_PTR)&BugCheckParameter2, 0, 0, (_KPROCESS *)v3);
      v11 += v18;
    }
LABEL_41:
    if ( v11 )
    {
      v26 = -v11;
      _InterlockedAdd64((volatile signed __int64 *)(v25 + 23464), -v11);
      if ( (*(_DWORD *)(v3 + 8) & 1) != 0 )
      {
        MiReturnProcessPhysicalPages((__int64)KeGetCurrentThread()->ApcState.Process, v11);
      }
      if ( v7 != 1 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v25 + 23488), v26);
      }
    }
  }
}

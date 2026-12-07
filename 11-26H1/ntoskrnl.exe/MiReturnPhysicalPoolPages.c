/*
 * XREFs of MiReturnPhysicalPoolPages
 * Callers:
 *     MiAddExpansionNonPagedPool
 *     MiFreeNonPagedPoolPages
 *     MiGetPoolPages
 *     MiReturnExcessPoolCommit
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAppendPageChain
 *     MiGetSystemRegionType
 *     MiInsertPageChainHead
 *     MiInsertPageInFreeOrZeroedList
 *     MiMakeDemandZeroPte
 *     MiPageToNode
 *     MiReturnCommit
 *     MiReturnResident
 *     MiReturnSystemCharges
 *     MiUnlinkPageChainHead
 */

void __fastcall MiReturnPhysicalPoolPages(unsigned __int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  unsigned __int64 v4; // r14
  int v5; // edx
  __int64 DemandZeroPte; // rdi
  __int64 v7; // r12
  unsigned __int8 CurrentIrql; // r15
  __int64 v9; // r13
  __int64 v10; // rdx
  __int64 *v11; // rsi
  ULONG_PTR v12; // rcx
  __int64 v13; // rdx
  unsigned __int8 v14; // cl
  BOOL v15; // r13d
  unsigned __int64 v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // r13
  __int64 v19; // rdi
  LONG *v20; // rbx
  KIRQL v21; // si
  __int64 v22; // [rsp+20h] [rbp-60h]
  __int128 v23; // [rsp+30h] [rbp-50h] BYREF
  __int64 v24; // [rsp+40h] [rbp-40h]
  __int128 v25; // [rsp+48h] [rbp-38h]
  __int64 v26; // [rsp+C8h] [rbp+48h] BYREF
  BOOL v27; // [rsp+D0h] [rbp+50h]
  ULONG_PTR BugCheckParameter2; // [rsp+D8h] [rbp+58h]

  v26 = a2;
  v2 = *(_QWORD *)(a2 + 16);
  v25 = 0LL;
  if ( !v2 )
  {
    return;
  }
  v27 = 0;
  if ( a1 )
  {
    v27 = MiGetSystemRegionType(a1) == 14;
  }
  v23 = 0LL;
  v24 = 0LL;
  v3 = 0xFFFFFFFFLL;
  v22 = 0LL;
  v4 = 0LL;
  DemandZeroPte = MiMakeDemandZeroPte(4);
  v7 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v5) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v5);
  }
  v9 = v26;
  while ( 1 )
  {
    v11 = MiUnlinkPageChainHead(v9);
    if ( !v11 )
    {
      break;
    }
    LODWORD(v26) = 0;
    BugCheckParameter2 = (__int64)(v11 + 0x44000000000LL) / 48;
    while ( _interlockedbittestandset64((volatile signed __int32 *)v11 + 6, 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((unsigned int *)&v26);
      }
      while ( v11[3] < 0 );
    }
    if ( (unsigned __int16)*((_DWORD *)v11 + 8) == 1 )
    {
      *((_DWORD *)v11 + 8) &= 0xFFFF0000;
      if ( (*((_BYTE *)v11 + 35) & 0x10) != 0 )
      {
        goto LABEL_16;
      }
      v16 = v11[1] << 25 >> 16;
      if ( v16 < 0xFFFFF68000000000uLL || v16 > 0xFFFFF6FFFFFFFFFFuLL )
      {
LABEL_36:
        ++v4;
        goto LABEL_16;
      }
      ++v7;
    }
    else if ( (*((_BYTE *)v11 + 35) & 0x10) == 0 )
    {
      goto LABEL_36;
    }
LABEL_16:
    v12 = BugCheckParameter2;
    v11[3] &= 0xC000000000000000uLL;
    if ( (*((_BYTE *)v11 + 35) & 0x10) != 0 )
    {
      *((_DWORD *)v11 + 8) = v11[4] & 0xFFF8FFFF | 0x50000;
      v11[1] = -8LL;
      v11[2] = DemandZeroPte;
      v17 = MiPageToNode(v12);
      if ( (_DWORD)v3 == -1 )
      {
        v3 = v17;
      }
      MiInsertPageChainHead((__int64 *)&v23, v11);
    }
    else
    {
      MiInsertPageInFreeOrZeroedList(v12, 2LL);
    }
    _InterlockedAnd64(v11 + 3, 0x7FFFFFFFFFFFFFFFuLL);
    if ( (++v22 & 0x1F8) == 0 && *(_QWORD *)(v9 + 16) && CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v13) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
      }
      __writecr8(CurrentIrql);
      v14 = KeGetCurrentIrql();
      if ( v14 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v13) = 2;
        KiRaiseIrqlProcessIrqlFlags(v14, v13);
      }
    }
  }
  v15 = v27;
  if ( KiIrqlFlags )
  {
    LOBYTE(v10) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
  }
  __writecr8(CurrentIrql);
  if ( v24 )
  {
    v18 = qword_140E2DA78;
    v19 = 384 * v3;
    v20 = (LONG *)(384 * v3 + qword_140E2DA78 + 72);
    if ( CurrentIrql == 2 )
    {
      v21 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v20);
    }
    else
    {
      v21 = ExAcquireSpinLockExclusive(v20);
    }
    MiAppendPageChain(v19 + v18 + 80, &v23);
    if ( v21 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v20);
    }
    else
    {
      ExReleaseSpinLockExclusive(v20, v21);
    }
    v15 = v27;
  }
  if ( v4 && qword_140E3DC18 )
  {
    MiReturnCommit((__int64)&MiSystemPartition, v4 - *((_QWORD *)&v25 + 1), 0);
    MiReturnResident((__int64)&MiSystemPartition, v4);
    _InterlockedAdd64(&qword_140E36A48, -(__int64)v4);
  }
  if ( v7 && qword_140E3DC18 )
  {
    MiReturnSystemCharges(
      (__int64)&MiSystemPartition,
      v7 - *((_QWORD *)&v25 + 1),
      v7 - *((_QWORD *)&v25 + 1),
      v15 ? 14 : 4);
  }
}

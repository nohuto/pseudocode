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
  __int64 *v10; // rsi
  ULONG_PTR v11; // rcx
  int v12; // edx
  unsigned __int8 v13; // cl
  BOOL v14; // r13d
  unsigned __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // r13
  __int64 v18; // rdi
  LONG *v19; // rbx
  KIRQL v20; // si
  __int64 v21; // [rsp+20h] [rbp-60h]
  __int128 v22; // [rsp+30h] [rbp-50h] BYREF
  __int64 v23; // [rsp+40h] [rbp-40h]
  __int128 v24; // [rsp+48h] [rbp-38h]
  __int64 v25; // [rsp+C8h] [rbp+48h] BYREF
  BOOL v26; // [rsp+D0h] [rbp+50h]
  ULONG_PTR BugCheckParameter2; // [rsp+D8h] [rbp+58h]

  v25 = a2;
  v2 = *(_QWORD *)(a2 + 16);
  v24 = 0LL;
  if ( !v2 )
  {
    return;
  }
  v26 = 0;
  if ( a1 )
  {
    v26 = MiGetSystemRegionType(a1) == 14;
  }
  v22 = 0LL;
  v23 = 0LL;
  v3 = 0xFFFFFFFFLL;
  v21 = 0LL;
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
  v9 = v25;
  while ( 1 )
  {
    v10 = MiUnlinkPageChainHead(v9);
    if ( !v10 )
    {
      break;
    }
    LODWORD(v25) = 0;
    BugCheckParameter2 = (__int64)(v10 + 0x44000000000LL) / 48;
    while ( _interlockedbittestandset64((volatile signed __int32 *)v10 + 6, 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v25);
      }
      while ( v10[3] < 0 );
    }
    if ( (unsigned __int16)*((_DWORD *)v10 + 8) == 1 )
    {
      *((_DWORD *)v10 + 8) &= 0xFFFF0000;
      if ( (*((_BYTE *)v10 + 35) & 0x10) != 0 )
      {
        goto LABEL_16;
      }
      v15 = v10[1] << 25 >> 16;
      if ( v15 < 0xFFFFF68000000000uLL || v15 > 0xFFFFF6FFFFFFFFFFuLL )
      {
LABEL_36:
        ++v4;
        goto LABEL_16;
      }
      ++v7;
    }
    else if ( (*((_BYTE *)v10 + 35) & 0x10) == 0 )
    {
      goto LABEL_36;
    }
LABEL_16:
    v11 = BugCheckParameter2;
    v10[3] &= 0xC000000000000000uLL;
    if ( (*((_BYTE *)v10 + 35) & 0x10) != 0 )
    {
      *((_DWORD *)v10 + 8) = v10[4] & 0xFFF8FFFF | 0x50000;
      v10[1] = -8LL;
      v10[2] = DemandZeroPte;
      v16 = MiPageToNode(v11);
      if ( (_DWORD)v3 == -1 )
      {
        v3 = v16;
      }
      MiInsertPageChainHead((__int64 *)&v22, v10);
    }
    else
    {
      MiInsertPageInFreeOrZeroedList(v11, 2);
    }
    _InterlockedAnd64(v10 + 3, 0x7FFFFFFFFFFFFFFFuLL);
    if ( (++v21 & 0x1F8) == 0 && *(_QWORD *)(v9 + 16) && CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      v13 = KeGetCurrentIrql();
      if ( v13 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v12) = 2;
        KiRaiseIrqlProcessIrqlFlags(v13, v12);
      }
    }
  }
  v14 = v26;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v23 )
  {
    v17 = qword_140E2DA78;
    v18 = 384 * v3;
    v19 = (LONG *)(384 * v3 + qword_140E2DA78 + 72);
    if ( CurrentIrql == 2 )
    {
      v20 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v19);
    }
    else
    {
      v20 = ExAcquireSpinLockExclusive(v19);
    }
    MiAppendPageChain(v18 + v17 + 80, &v22);
    if ( v20 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v19);
    }
    else
    {
      ExReleaseSpinLockExclusive(v19, v20);
    }
    v14 = v26;
  }
  if ( v4 && qword_140E3DC18 )
  {
    MiReturnCommit((__int64)&MiSystemPartition, v4 - *((_QWORD *)&v24 + 1), 0);
    MiReturnResident((__int64)&MiSystemPartition, v4);
    _InterlockedAdd64(&qword_140E36A48, -(__int64)v4);
  }
  if ( v7 && qword_140E3DC18 )
  {
    MiReturnSystemCharges(
      (__int64)&MiSystemPartition,
      v7 - *((_QWORD *)&v24 + 1),
      v7 - *((_QWORD *)&v24 + 1),
      v14 ? 14 : 4);
  }
}

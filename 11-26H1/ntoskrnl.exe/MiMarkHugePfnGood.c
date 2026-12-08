/*
 * XREFs of MiMarkHugePfnGood
 * Callers:
 *     MiUnlinkBadPages
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiHugePfnPartition
 *     MiInsertHugeRangeInList
 *     MiIsPageInHugePfn
 *     MiLockHugePfnInternal
 *     MiUnlinkHugeRangeEx
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiMarkHugePfnGood(unsigned __int64 a1)
{
  unsigned __int64 v1; // rbx
  __int64 v2; // rdi
  unsigned __int64 v4; // rbp
  __int64 *v5; // r14
  unsigned __int8 CurrentIrql; // r15
  unsigned int v7; // esi
  unsigned int v8; // r12d
  unsigned __int64 v9; // rax
  const signed __int64 *v10; // rcx
  const signed __int64 *v11; // r8
  signed __int64 v12; // rax
  __int64 v13; // rcx
  int v15; // ebp
  __int64 v16; // rcx
  __int64 v17; // [rsp+70h] [rbp+8h]
  __int64 v18; // [rsp+78h] [rbp+10h]

  v1 = a1 >> 18;
  v2 = 0LL;
  v4 = (a1 >> 18) & 0x3FFFFF;
  v5 = (__int64 *)(qword_140E2EFC0 + 8 * v4);
  if ( KeGetCurrentIrql() == 2 )
  {
    CurrentIrql = 17;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  MiLockHugePfnInternal((__int64)v5, 0);
  if ( !(unsigned int)MiIsPageInHugePfn(a1) )
  {
    goto LABEL_8;
  }
  v7 = 0;
  v17 = *v5;
  if ( (*v5 & 8) != 0 )
  {
    v18 = MiHugePfnPartition(v5);
    if ( !v18 )
    {
LABEL_8:
      v7 = -1073740748;
      goto LABEL_25;
    }
    v8 = a1 & 0x3FFFF;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2EED0);
    v2 = qword_140E2EF20;
    while ( v2 )
    {
      v9 = *(_QWORD *)(v2 + 24) & 0x3FFFFFLL;
      if ( v4 > v9 )
      {
        v2 = *(_QWORD *)(v2 + 8);
      }
      else
      {
        if ( v4 >= v9 )
        {
          break;
        }
        v2 = *(_QWORD *)v2;
      }
    }
    v10 = *(const signed __int64 **)(v2 + 32);
    if ( _bittest64(v10, v8) )
    {
      v7 = 274;
      *((_BYTE *)v10 + ((unsigned __int64)v8 >> 3)) &= ~(1 << (v8 & 7));
      --qword_140E2EF28;
      v11 = v10 + 4095;
      while ( 1 )
      {
        v12 = *v10;
        if ( v10 == v11 )
        {
          break;
        }
        if ( v12 )
        {
          goto LABEL_22;
        }
        ++v10;
      }
      if ( v12 )
      {
LABEL_22:
        v13 = *(_QWORD *)(v2 + 32);
        if ( _bittest64((const signed __int64 *)(v13 + 0x8000), v8) )
        {
          *(_BYTE *)(((unsigned __int64)v8 >> 3) + v13 + 0x8000) &= ~(1 << (v8 & 7));
        }
        goto LABEL_24;
      }
      if ( (v17 & 7) == 4 )
      {
        MiUnlinkHugeRangeEx(v18, v1, 0);
        v15 = 1;
      }
      else
      {
        v15 = 0;
      }
      RtlAvlRemoveNode((struct _LIST_ENTRY *)&qword_140E2EF20, v2);
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EED0);
      v16 = *v5;
      *v5 &= ~8uLL;
      if ( v15 || (((v16 & 7) - 3) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
      {
        MiInsertHugeRangeInList(0LL, v1, 2);
      }
    }
    else
    {
LABEL_24:
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EED0);
      v2 = 0LL;
    }
  }
LABEL_25:
  _InterlockedAnd(
    (volatile signed __int32 *)(qword_140E2EFC8
                              + 4LL * (((unsigned int)(((__int64)v5 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
    ~(1 << (((__int64)v5 - qword_140E2EFC0) >> 3)));
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  if ( v2 )
  {
    ExFreePoolWithTag(*(PVOID *)(v2 + 32), 0);
    ExFreePoolWithTag((PVOID)v2, 0);
  }
  return v7;
}

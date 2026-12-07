/*
 * XREFs of MmUpdateSlabRangeType
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiEnumerateSlabAllocatorsEx
 *     MiInsertSlabEntry
 *     MiPageToNode
 *     MiRemoveSlabEntry
 *     MiSetSlabTypeIdentifiers
 */

__int64 __fastcall MmUpdateSlabRangeType(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3, int a3)
{
  __int64 result; // rax
  ULONG_PTR BugCheckParameter4; // r13
  unsigned int v7; // eax
  __int64 v8; // rbx
  __int64 v9; // rsi
  ULONG_PTR v10; // r9
  __int64 v11; // r14
  unsigned int v12; // eax
  __int64 v13; // r12
  KIRQL v14; // r15
  LONG *v15; // rcx
  __int64 v16; // rdx
  char v17; // r9
  __int64 v18; // [rsp+30h] [rbp-68h]
  __int128 v19; // [rsp+38h] [rbp-60h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+20h]

  result = (unsigned int)dword_140E38084;
  BugCheckParameter4 = a3;
  v19 = 0LL;
  if ( (dword_140E38084 & 8) != 0 )
  {
    while ( BugCheckParameter3 )
    {
      v7 = MiPageToNode(BugCheckParameter2);
      v8 = v7;
      v19 = BugCheckParameter2;
      MiEnumerateSlabAllocatorsEx(
        (__int64)&MiSystemPartition,
        (__int64)MiUpdateSlabRangeTypeHelper,
        (__int64)&v19,
        v7,
        9u);
      v9 = *((_QWORD *)&v19 + 1);
      if ( !*((_QWORD *)&v19 + 1) )
      {
        KeBugCheckEx(0x1Au, 0x3030313uLL, BugCheckParameter2, BugCheckParameter3, BugCheckParameter4);
      }
      v10 = *(_QWORD *)(*((_QWORD *)&v19 + 1) + 40LL);
      if ( v10 != BugCheckParameter2 )
      {
        KeBugCheckEx(0x1Au, 0x3030314uLL, BugCheckParameter2, v10, 0LL);
      }
      v11 = *(_QWORD *)(*((_QWORD *)&v19 + 1) + 56LL);
      v12 = *(_DWORD *)(v11 + 128);
      if ( v12 <= 4 && v12 != 2 )
      {
        KeBugCheckEx(
          0x1Au,
          0x3030315uLL,
          BugCheckParameter2,
          *(_QWORD *)(*((_QWORD *)&v19 + 1) + 56LL),
          *(int *)(v11 + 128));
      }
      v13 = LODWORD(MiPageSizes[((unsigned __int64)*(unsigned __int16 *)(v11 + 136) >> 3) & 3]);
      v20 = 56320 * v8;
      v18 = 232LL * MmSlabTypeToMiSlabType[BugCheckParameter4] + qword_140E38090;
      result = 56320 * v8 + v18 + 14752;
      if ( result != v11 )
      {
        v14 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v11 + 16));
        MiRemoveSlabEntry((__int64)&MiSystemPartition, v11, v9);
        v15 = (LONG *)(v11 + 16);
        if ( v14 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v15);
        }
        else
        {
          ExReleaseSpinLockExclusive(v15, v14);
        }
        MiSetSlabTypeIdentifiers(
          *(_QWORD *)(v9 + 40),
          v13,
          *(_DWORD *)(v20 + v18 + 14880),
          0,
          (*(_DWORD *)(v9 + 92) >> 1) & 1);
        v16 = v20 + v18 + 14752;
        *(_QWORD *)(v9 + 56) = v16;
        result = MiInsertSlabEntry((__int64)&MiSystemPartition, v16, v9, v17);
      }
      BugCheckParameter3 -= v13;
      BugCheckParameter2 += v13;
    }
  }
  return result;
}

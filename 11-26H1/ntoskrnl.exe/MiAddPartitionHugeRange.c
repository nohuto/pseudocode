/*
 * XREFs of MiAddPartitionHugeRange
 * Callers:
 *     MiCreateHugeIoRanges
 *     MiHotAddHugeRange
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiInsertHugeRangeInList
 *     MiLockDynamicMemoryShared
 *     MiLockHugePfnInternal
 *     MiMemoryRangeAlreadyExists
 *     MiUnlockDynamicMemoryShared
 *     MiUpdateHugePageCounts
 *     MiUpdateMirrorBitmaps
 *     RtlSetBitsEx
 */

__int64 __fastcall MiAddPartitionHugeRange(unsigned __int16 *a1, __int64 a2, int a3, int a4)
{
  unsigned __int64 v4; // rbx
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int64 v7; // rdi
  __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  KIRQL v14; // r15
  __int64 *v15; // r9
  __int64 v16; // r10
  unsigned __int64 v17; // r11
  __int64 *i; // rax
  __int64 v19; // r9
  __int64 *v20; // r12
  __int64 v21; // rbx

  v4 = *(_QWORD *)(a2 + 32);
  CurrentThread = KeGetCurrentThread();
  v7 = v4 + *(_QWORD *)(a2 + 40);
  if ( !a4 )
  {
    MiLockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
  }
  if ( (unsigned int)MiMemoryRangeAlreadyExists(v4, v7) )
  {
    goto LABEL_38;
  }
  v10 = *(_QWORD *)(a2 + 32) >> 18;
  v11 = v10 & 0x3FFFFF;
  v12 = (*(_QWORD *)(a2 + 40) >> 18) & 0x3FFFFFLL;
  if ( !(unsigned int)MiUpdateMirrorBitmaps(1, v10 & 0x3FFFFF, v12) )
  {
    if ( !a4 )
    {
      MiUnlockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
    }
    return 3221225626LL;
  }
  v14 = ExAcquireSpinLockExclusive(&dword_140E2F000);
  if ( v11 >= qword_140E2EFB0 )
  {
    goto LABEL_12;
  }
  if ( v12 > 1 )
  {
    if ( qword_140E2EFB0 - v11 >= v12 )
    {
      v15 = (__int64 *)(qword_140E2EFB8 + 8 * (v11 >> 6));
      v16 = *v15;
      v17 = qword_140E2EFB8 + 8 * ((v11 + v12 - 1) >> 6);
      if ( v15 != (__int64 *)v17 )
      {
        if ( ((-1LL << v10) & v16) != 0 )
        {
          goto LABEL_12;
        }
        for ( i = v15 + 1; ; ++i )
        {
          v19 = *i;
          if ( i == (__int64 *)v17 )
          {
            break;
          }
          if ( v19 )
          {
            goto LABEL_12;
          }
        }
        if ( ((0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v10 + (unsigned __int8)v12 - 1)) & v19) != 0 )
        {
          goto LABEL_12;
        }
        goto LABEL_24;
      }
      if ( ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v12) << v10) & v16) == 0 )
      {
        goto LABEL_24;
      }
    }
LABEL_12:
    if ( v14 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2F000);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E2F000, v14);
    }
LABEL_38:
    if ( !a4 )
    {
      MiUnlockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
    }
    return 3221225496LL;
  }
  if ( v12 != 1 || _bittest64((const signed __int64 *)(qword_140E2EFB8 + 8 * (v11 >> 6)), v10 & 0x3F) )
  {
    goto LABEL_12;
  }
LABEL_24:
  v20 = (__int64 *)(qword_140E2EFC0 + 8 * v11);
  if ( a3 == 3 )
  {
    v21 = (16LL * (*a1 & 0x7FF)) | 3;
  }
  else
  {
    v21 = 16403LL;
  }
  do
  {
    MiLockHugePfnInternal((__int64)v20, 0);
    RtlSetBitsEx((__int64)&qword_140E2EFB0, v10 & 0x3FFFFF, 1uLL);
    *v20 = v21;
    if ( a3 == 3 )
    {
      MiUpdateHugePageCounts((__int64)a1, v10, 1uLL, 1);
    }
    else
    {
      MiInsertHugeRangeInList(a1, v10, a3 == 1);
    }
    _InterlockedAnd(
      (volatile signed __int32 *)(qword_140E2EFC8
                                + 4LL * (((unsigned int)(((__int64)v20 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
      ~(1 << (((__int64)v20 - qword_140E2EFC0) >> 3)));
    ++v20;
    v10 = (v10 + 1) ^ ((v10 + 1) ^ v10) & 0xFFFFFFFFFFC00000uLL;
    --v12;
  }
  while ( v12 );
  if ( v14 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2F000);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E2F000, v14);
  }
  if ( !a4 )
  {
    MiUnlockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
  }
  return 0LL;
}

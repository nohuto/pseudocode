/*
 * XREFs of MiMakeSystemRangeAvailable
 * Callers:
 *     MiReturnSystemVa
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiNonPagedPoolToNode
 *     MiReduceSystemRegionType
 *     MiSystemVaToDynamicBitmap
 *     RtlClearBitsEx
 */

void __fastcall MiMakeSystemRangeAvailable(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, int a3)
{
  ULONG_PTR BugCheckParameter4; // r14
  __int64 *v5; // rbx
  ULONG_PTR v6; // r15
  unsigned __int64 v7; // rsi
  _RTL_BITMAP_EX *v8; // r13
  LONG *v9; // rcx
  ULONG_PTR v10; // rbp
  LONG *v11; // rcx
  unsigned __int64 *Buffer; // r9
  __int64 v13; // r15
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // r11
  unsigned __int64 v16; // r8
  unsigned __int64 *i; // rax
  ULONG_PTR v18; // rdi
  __int128 v19; // [rsp+30h] [rbp-48h] BYREF
  KIRQL OldIrql; // [rsp+90h] [rbp+18h]

  BugCheckParameter4 = a3;
  v19 = 0LL;
  if ( a3 == 4 )
  {
    v5 = (__int64 *)(qword_140E2DA78 + 384LL * (unsigned int)MiNonPagedPoolToNode(BugCheckParameter2));
  }
  else
  {
    v5 = MiSystemVaToDynamicBitmap(a3);
  }
  v6 = BugCheckParameter2 - v5[4];
  v7 = v6 >> 21;
  if ( (((_DWORD)BugCheckParameter4 - 10) & 0xFFFFFFFD) != 0 )
  {
    v8 = (_RTL_BITMAP_EX *)v5;
  }
  else
  {
    v8 = (_RTL_BITMAP_EX *)&v19;
    *((_QWORD *)&v19 + 1) = v5[1];
    *(_QWORD *)&v19 = v5[2];
  }
  v9 = (LONG *)(v5 + 8);
  if ( KeGetCurrentIrql() == 2 )
  {
    OldIrql = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v9);
  }
  else
  {
    OldIrql = ExAcquireSpinLockExclusive(v9);
  }
  if ( v7 >= v8->SizeOfBitMap )
  {
    goto LABEL_21;
  }
  v10 = a2 >> 21;
  if ( a2 >> 21 > 1 )
  {
    if ( v8->SizeOfBitMap - v7 < v10 )
    {
      goto LABEL_21;
    }
    Buffer = v8->Buffer;
    v13 = 8 * (v6 >> 27);
    v14 = Buffer[(unsigned __int64)v13 / 8];
    v15 = 8 * ((v7 + v10 - 1) >> 6);
    if ( v13 == v15 )
    {
      v16 = 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v10) << v7;
    }
    else
    {
      if ( (Buffer[(unsigned __int64)v13 / 8] & (-1LL << v7)) != -1LL << v7 )
      {
        goto LABEL_21;
      }
      for ( i = &Buffer[(unsigned __int64)v13 / 8 + 1]; ; ++i )
      {
        v14 = *i;
        if ( i == &Buffer[v15 / 8] )
        {
          break;
        }
        if ( v14 != -1LL )
        {
          goto LABEL_21;
        }
      }
      v16 = 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v7 + (unsigned __int8)v10 - 1);
    }
    if ( (v14 & v16) == v16 )
    {
      goto LABEL_11;
    }
LABEL_21:
    KeBugCheckEx(0x1Au, 0x101CuLL, BugCheckParameter2, a2, BugCheckParameter4);
  }
  if ( a2 >> 21 != 1 || !_bittest64((const signed __int64 *)&v8->Buffer[v6 >> 27], (v6 >> 21) & 0x3F) )
  {
    goto LABEL_21;
  }
LABEL_11:
  RtlClearBitsEx(v8, v7, a2 >> 21);
  if ( (((_DWORD)BugCheckParameter4 - 10) & 0xFFFFFFFD) != 0 )
  {
    if ( v7 < v5[3] )
    {
      if ( (_DWORD)BugCheckParameter4 != 11
        || (KiFeatureSettings & 0x20000) != 0
        || (BugCheckParameter2 < PsNtosImageEnd
          ? (v18 = PsNtosImageEnd - BugCheckParameter2)
          : (v18 = a2 + BugCheckParameter2 - (_QWORD)PsNtosImageBase),
            v18 < 0x80000000) )
      {
        v5[3] = v7;
      }
    }
  }
  else
  {
    LODWORD(BugCheckParameter4) = MiReduceSystemRegionType(BugCheckParameter4);
    if ( v7 < v5[6] )
    {
      v5[6] = v7;
    }
  }
  _InterlockedAdd64(&qword_140E37D88[(int)BugCheckParameter4], -(__int64)v10);
  if ( (_DWORD)BugCheckParameter4 == 7 )
  {
    qword_140E2DD48 += a2;
  }
  v11 = (LONG *)(v5 + 8);
  if ( OldIrql == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v11);
  }
  else
  {
    ExReleaseSpinLockExclusive(v11, OldIrql);
  }
}

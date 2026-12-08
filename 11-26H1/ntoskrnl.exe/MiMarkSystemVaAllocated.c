/*
 * XREFs of MiMarkSystemVaAllocated
 * Callers:
 *     MiReservePoolMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiExtendDynamicBitMap
 *     MiSystemVaPreserveGuardPage
 *     MiSystemVaToDynamicBitmap
 *     RtlClearBitsEx
 *     RtlSetBitsEx
 */

__int64 __fastcall MiMarkSystemVaAllocated(int a1, __int64 a2, __int64 a3, int a4, int a5)
{
  unsigned __int64 v7; // rdi
  __int64 v8; // rdx
  _RTL_BITMAP_EX *v9; // r14
  unsigned __int64 SizeOfBitMap; // rax
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // r15
  LONG *v16; // rcx
  KIRQL v17; // r13
  unsigned int v18; // esi
  unsigned __int64 *Buffer; // r8
  unsigned __int64 v20; // r15
  __int64 v21; // rdi
  __int64 v22; // r10
  unsigned __int64 v23; // r9
  bool v24; // zf
  unsigned __int64 *v25; // rax
  unsigned __int64 *v26; // rcx
  unsigned __int64 v27; // r8
  LONG *v28; // rcx

  v7 = a2 << 25 >> 16 << 25 >> 16;
  v9 = (_RTL_BITMAP_EX *)MiSystemVaToDynamicBitmap(a1);
  SizeOfBitMap = v9[2].SizeOfBitMap;
  if ( v7 < SizeOfBitMap )
  {
    return 0LL;
  }
  v12 = v7 - SizeOfBitMap;
  v13 = (a3 - v8) >> 3;
  v14 = v12 >> 21;
  v15 = v13 + (v12 >> 21);
  v16 = (LONG *)&v9[4];
  if ( KeGetCurrentIrql() == 2 )
  {
    v17 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v16);
  }
  else
  {
    v17 = ExAcquireSpinLockExclusive(v16);
  }
  if ( a5
    && v15 > v9->SizeOfBitMap
    && (v15 >= v9[1].SizeOfBitMap
     || !(unsigned int)MiExtendDynamicBitMap(
                         (__int64)v9,
                         &v9->SizeOfBitMap,
                         (v15 - v9->SizeOfBitMap + 0x7FFF) & 0xFFFFFFFFFFFF8000uLL,
                         a1)) )
  {
    goto LABEL_9;
  }
  v18 = 1;
  if ( !a4 )
  {
    if ( v15 == v9[1].SizeOfBitMap && (unsigned int)MiSystemVaPreserveGuardPage((__int64)v9, a1) )
    {
      --v13;
    }
    RtlClearBitsEx(v9, v14, v13);
    _InterlockedAdd64((volatile signed __int64 *)&MiState + a1 + 5769, -(__int64)v13);
    goto LABEL_32;
  }
  if ( v14 >= v9->SizeOfBitMap )
  {
    goto LABEL_9;
  }
  if ( v13 > 1 )
  {
    if ( v9->SizeOfBitMap - v14 >= v13 )
    {
      Buffer = v9->Buffer;
      v20 = v15 - 1;
      v21 = 8 * (v12 >> 27);
      v22 = 8 * (v20 >> 6);
      v23 = Buffer[(unsigned __int64)v21 / 8];
      if ( v21 == v22 )
      {
        v24 = ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v13) << v14) & v23) == 0;
      }
      else
      {
        if ( ((-1LL << v14) & v23) != 0 )
        {
          goto LABEL_9;
        }
        v25 = &Buffer[(unsigned __int64)v21 / 8 + 1];
        v26 = &Buffer[(unsigned __int64)v22 / 8];
        while ( 1 )
        {
          v27 = *v25;
          if ( v25 == v26 )
          {
            break;
          }
          if ( v27 )
          {
            goto LABEL_9;
          }
          ++v25;
        }
        v24 = ((0xFFFFFFFFFFFFFFFFuLL >> ~(_BYTE)v20) & v27) == 0;
      }
      if ( v24 )
      {
LABEL_27:
        RtlSetBitsEx(v9, v14, v13);
        _InterlockedAdd64((volatile signed __int64 *)&MiState + a1 + 5769, v13);
        goto LABEL_32;
      }
    }
  }
  else if ( v13 == 1 && !_bittest64((const signed __int64 *)&v9->Buffer[v12 >> 27], (v12 >> 21) & 0x3F) )
  {
    goto LABEL_27;
  }
LABEL_9:
  v18 = 0;
LABEL_32:
  v28 = (LONG *)&v9[4];
  if ( v17 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v28);
  }
  else
  {
    ExReleaseSpinLockExclusive(v28, v17);
  }
  return v18;
}

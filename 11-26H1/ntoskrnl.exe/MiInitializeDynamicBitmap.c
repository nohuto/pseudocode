/*
 * XREFs of MiInitializeDynamicBitmap
 * Callers:
 *     MiBuildDynamicRegion
 *     MiCreatePfnBitMaps
 *     MiCreateRetpolineBitmap
 *     MiInitializeMirroring
 *     MiInitializePteInfo
 * Callees:
 *     MiGetAnyMultiplexedVm
 *     MiIncreaseUsedPtes
 *     MiInsertPageChainHead
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeValidPte
 *     MiMakeZeroedPageTables
 *     MiReturnPfnList
 *     MiReturnSystemCharges
 *     MiTransformValidPteInPlace
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiInitializeDynamicBitmap(__int64 a1, unsigned __int64 a2, __int64 a3, char a4)
{
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rbp
  __int64 result; // rax
  __int64 v8; // r15
  PVOID v9; // rdx
  unsigned __int64 ValidPte; // rbx
  __int64 v11; // rcx
  _KPROCESS *AnyMultiplexedVm; // r12
  int v13; // esi
  unsigned __int64 v14; // rdi
  unsigned __int64 i; // r13
  __int64 v16; // rdx
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // rdi
  volatile unsigned __int64 v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned __int64 v22; // rdx
  unsigned __int64 j; // rax
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  char v26; // [rsp+30h] [rbp-88h]
  __int64 v27; // [rsp+38h] [rbp-80h]
  ULONG_PTR v28; // [rsp+40h] [rbp-78h]
  __int128 v29; // [rsp+50h] [rbp-68h] BYREF
  __int64 v30; // [rsp+60h] [rbp-58h]
  int v34; // [rsp+D8h] [rbp+20h]

  *(_OWORD *)a1 = 0LL;
  v5 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = ((unsigned __int64)(a3 + 7) >> 15)
     + (((((unsigned __int64)(a3 + 7) >> 3) & 0xFFF) + (unsigned int)(a2 & 0xFFF) + 4095) >> 12);
  if ( (a4 & 1) == 0 )
  {
    result = MiMakeZeroedPageTables(
               ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
               ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000008LL + 8 * v6,
               1,
               8);
    if ( !(_DWORD)result )
    {
      return result;
    }
  }
  v8 = 0LL;
  v30 = 0LL;
  v27 = 0LL;
  v29 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    v9 = qword_140E363C0[0];
    v28 = qword_140E363F0;
  }
  else
  {
    v9 = (PVOID)qword_140E363F8;
    v28 = qword_140E36428;
  }
  ValidPte = MiMakeValidPte(v5, (__int64)v9, 536870913);
  AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(4);
  if ( !v6 )
  {
    goto LABEL_29;
  }
  v13 = a4 & 4;
  v26 = 17;
  v34 = v13;
  v14 = 0LL;
  for ( i = 0LL; i < v6; i += v22 )
  {
    if ( v14 )
    {
      if ( (v5 & 0xFFF) != 0 )
      {
        goto LABEL_18;
      }
      if ( (_DWORD)v8 )
      {
        MiIncreaseUsedPtes(v11, v14, v8, 6);
        LODWORD(v8) = 0;
      }
      MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v14);
      LOBYTE(v16) = v26;
      MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v16);
    }
    if ( v13 && (v5 & 0xFFF) == 0 && v6 - i >= 0x200 )
    {
      v17 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v18 = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v26 = MiLockWorkingSetShared(AnyMultiplexedVm);
      MiLockPageTableInternal((__int64)AnyMultiplexedVm, v18, 0);
      v19 = *(_QWORD *)v17;
      MiTransformValidPteInPlace((volatile __int64 *)v17, v17, v28, 96, 1);
      MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v18);
      LOBYTE(v20) = v26;
      MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v20);
      v14 = 0LL;
      MiInsertPageChainHead((__int64 *)&v29, (__int64 *)(48 * ((v19 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL));
      v13 = v34;
      v11 = (*(_QWORD *)(v21 + 40) >> 43) & 0x3FFLL;
      v5 = (__int64)((v17 << 25) + 0x10000000) >> 16;
      v27 = *((_QWORD *)qword_140E2EF88 + v11);
      v22 = 512LL;
      continue;
    }
    v14 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v26 = MiLockWorkingSetShared(AnyMultiplexedVm);
    MiLockPageTableInternal((__int64)AnyMultiplexedVm, v14, 0);
LABEL_18:
    v11 = v6 - i;
    v22 = 512LL - (((unsigned int)v5 >> 3) & 0x1FF);
    if ( v6 - i <= v22 )
    {
      v22 = v6 - i;
    }
    for ( j = 0LL; j < v22; ++j )
    {
      *(_QWORD *)(v5 + 8 * j) = ValidPte;
    }
    LODWORD(v8) = v22 + v8;
    v5 += 8 * v22;
  }
  if ( v14 )
  {
    if ( (_DWORD)v8 )
    {
      MiIncreaseUsedPtes(v11, v14, v8, 6);
    }
    MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v14);
    LOBYTE(v24) = v26;
    MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v24);
  }
  v8 = v27;
LABEL_29:
  *(_QWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = a2;
  if ( v30 )
  {
    v25 = MiReturnPfnList((__int64)&v29);
    MiReturnSystemCharges(v8, v25, v25, 8);
  }
  return 1LL;
}

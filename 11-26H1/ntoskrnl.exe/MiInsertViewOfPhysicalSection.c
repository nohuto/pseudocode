/*
 * XREFs of MiInsertViewOfPhysicalSection
 * Callers:
 *     MiMapViewOfPhysicalSection
 * Callees:
 *     KeShouldYieldProcessor
 *     MiInsertPhysicalPteMapping
 *     MiInsertVad
 *     MiLockVad
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiPageTableLockIsContended
 *     MiUnlockPageTableInternal
 *     MiUnlockVad
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 */

__int64 __fastcall MiInsertViewOfPhysicalSection(__int64 a1, ULONG_PTR a2, __int64 a3)
{
  unsigned __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  int v9; // eax
  ULONG_PTR v10; // rbp
  struct _KTHREAD *CurrentThread; // r13
  unsigned __int64 v12; // r12
  __int64 v13; // rsi
  unsigned __int64 v14; // rbx
  __int64 v15; // rdx
  char v16; // di
  __int64 v18; // rdx
  _QWORD v19[3]; // [rsp+20h] [rbp-68h] BYREF
  int v20; // [rsp+38h] [rbp-50h]
  int v21; // [rsp+3Ch] [rbp-4Ch]

  v6 = *(unsigned int *)(a2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a2 + 32) << 32);
  v19[0] = a2;
  v7 = *(unsigned __int8 *)(a2 + 33);
  v8 = *(unsigned int *)(a2 + 28);
  v9 = (*(_DWORD *)(a2 + 48) >> 5) & 0x1F;
  v21 = 0;
  v20 = v9;
  v10 = 8 * (v6 & 0xFFFFFFFFFLL) - 0x98000000000LL;
  CurrentThread = KeGetCurrentThread();
  v12 = 8 * ((v8 | (v7 << 32)) & 0xFFFFFFFFFLL) - 0x98000000000LL;
  v13 = a1 + 1024;
  v14 = 0LL;
  MiLockVad((__int64)CurrentThread, a2);
  MiInsertVad(a2, a1, 0);
  v16 = MiLockWorkingSetShared(a1 + 1024);
  if ( v10 > v12 )
  {
    goto LABEL_8;
  }
  do
  {
    if ( v14 )
    {
      if ( (v10 & 0xFFF) != 0 )
      {
        goto LABEL_4;
      }
      MiUnlockPageTableInternal(v13, v14);
    }
    MiMakeSystemAddressValid(v10);
    v14 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
LABEL_4:
    v19[1] = v10;
    v19[2] = a3;
    MiInsertPhysicalPteMapping((__int64)v19);
    v10 += 8LL;
    if ( (v10 & 0x78) == 0
      && (MiWorkingSetIsContended(v13, 0)
       || (unsigned int)MiPageTableLockIsContended(v13, v14)
       || KeShouldYieldProcessor()) )
    {
      MiUnlockPageTableInternal(v13, v14);
      LOBYTE(v18) = v16;
      MiUnlockWorkingSetShared(v13, v18);
      v14 = 0LL;
      MiLockWorkingSetShared(v13);
    }
    ++a3;
  }
  while ( v10 <= v12 );
  if ( v14 )
  {
    MiUnlockPageTableInternal(v13, v14);
  }
LABEL_8:
  LOBYTE(v15) = v16;
  MiUnlockWorkingSetShared(v13, v15);
  return MiUnlockVad((__int64)CurrentThread, a2);
}

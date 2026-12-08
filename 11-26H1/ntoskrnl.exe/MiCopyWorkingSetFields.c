/*
 * XREFs of MiCopyWorkingSetFields
 * Callers:
 *     MmInitializeHandBuiltProcess
 * Callees:
 *     MiLockWorkingSetCoreExclusive
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetCoreExclusive
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiCopyWorkingSetFields(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rsi
  _QWORD *v4; // r14
  _QWORD *v8; // r15
  _QWORD *v9; // rbp
  char v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rdx

  v3 = &unk_140E37BF0;
  v4 = &unk_140E37BF8;
  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    v8 = &unk_140E37BF0;
    v9 = &unk_140E37BF8;
  }
  else
  {
    v8 = (_QWORD *)(a1 + 240);
    v9 = (_QWORD *)(a1 + 248);
  }
  if ( (*(_DWORD *)(a2 + 184) & 0xF) != 1 )
  {
    v3 = (_QWORD *)(a2 + 240);
    v4 = (_QWORD *)(a2 + 248);
  }
  v10 = MiLockWorkingSetShared((_KPROCESS *)a2);
  MiLockWorkingSetCoreExclusive(a2);
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 120);
  *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 128);
  *v8 = *v3;
  *v9 = *v4;
  *(_QWORD *)(a1 + 136) = *(_QWORD *)(a2 + 136);
  *(_QWORD *)(a1 + 144) = *(_QWORD *)(a2 + 144);
  v11 = 0LL;
  *(_QWORD *)(a1 + 152) = *(_QWORD *)(a2 + 152);
  *(_QWORD *)(a1 + 160) = *(_QWORD *)(a2 + 160);
  *(_QWORD *)(a1 + 16) = a3;
  do
  {
    *(_QWORD *)(a1 + 8 * v11 + 56) = *(_QWORD *)(a2 + 8 * v11 + 56);
    ++v11;
  }
  while ( v11 != 8 );
  MiUnlockWorkingSetCoreExclusive(a2);
  LOBYTE(v12) = v10;
  MiUnlockWorkingSetShared(a2, v12);
}

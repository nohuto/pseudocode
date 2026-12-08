/*
 * XREFs of MiZeroAndFlushGoodCitizen
 * Callers:
 *     MiClearMappingAndDereferenceIoSpace
 * Callees:
 *     KeYieldProcessorEx
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiReduceShareCount
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

char __fastcall MiZeroAndFlushGoodCitizen(__int64 a1, _QWORD *a2, char a3, unsigned int a4, int a5)
{
  __int64 v5; // rbp
  __int64 v9; // rdx
  char result; // al
  __int64 v11; // rbx
  _KSCHEDULING_GROUP_POLICY v12; // [rsp+58h] [rbp+20h] BYREF

  v5 = a4;
  if ( a4 )
  {
    v11 = 48 * ((*a2 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    v12.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v12);
      }
      while ( *(__int64 *)(v11 + 24) < 0 );
    }
    MiReduceShareCount(v11, v5);
    _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  MiUnlockPageTableInternal(a1, (unsigned __int64)a2);
  LOBYTE(v9) = a3;
  MiUnlockWorkingSetShared(a1, v9);
  if ( a5 )
  {
    if ( a3 == 17 )
    {
      return MiLockWorkingSetSharedAtDpc(a1);
    }
    else
    {
      return MiLockWorkingSetShared((_KPROCESS *)a1);
    }
  }
  return result;
}

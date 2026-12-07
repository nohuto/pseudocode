/*
 * XREFs of MiStoreWriteIssue
 * Callers:
 *     MiStoreWriteModifiedPages
 * Callees:
 *     KeShouldYieldProcessor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiStoreWriteModifiedPagePostIssue
 *     SmPageWrite
 */

__int64 __fastcall MiStoreWriteIssue(unsigned __int64 *a1, unsigned int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v5; // rsi
  int v6; // edx
  int v7; // ebp
  unsigned int v8; // edi
  unsigned __int8 CurrentIrql; // bl
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rsi
  bool v12; // zf
  unsigned int v13; // ecx
  int v14; // edx

  v5 = a2;
  SmPageWrite(*(_QWORD *)(*a1 + 256), a1[4], a2, a4);
  v7 = 0;
  v8 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v6) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
  }
  v10 = a1[4];
  v11 = v10 + (v5 << 6);
  while ( v10 < v11 )
  {
    if ( (++v7 & 0xF) == 0 && KeShouldYieldProcessor() )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v14) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v14);
      }
    }
    v12 = (unsigned int)MiStoreWriteModifiedPagePostIssue((__int64)a1) == 0;
    v13 = v8 + 1;
    if ( v12 )
    {
      v13 = v8;
    }
    v10 = a1[4] + 64;
    a1[4] = v10;
    v8 = v13;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v8;
}

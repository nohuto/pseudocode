/*
 * XREFs of MiUnlockPagesForCacheFlush
 * Callers:
 *     MiChangePageAttributeBatch
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiAdvanceAttributeChangeCursor
 *     MiSetPfnTbFlushStamp
 */

__int64 __fastcall MiUnlockPagesForCacheFlush(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v2; // r15
  unsigned __int64 v3; // rbp
  __int64 i; // rbx
  __int64 v7; // rdi
  __int64 v8; // rdx
  unsigned __int64 v9; // r14
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 40);
  v3 = 0LL;
  for ( i = *(_QWORD *)(a1 + 72); v3 < v2; ++v3 )
  {
    v7 = 48LL * (*a2 + a2[1]) - 0x220000000000LL;
    MiSetPfnTbFlushStamp(v7, 0LL, 1);
    if ( !a2[1] && !*(_BYTE *)(a1 + 80) )
    {
      *(_QWORD *)(v7 + 16) = i;
    }
    if ( v3 == v2 - 1 )
    {
      v9 = *(unsigned __int8 *)(a1 + 68);
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v9 < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v8) = v9;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
        }
        __writecr8(v9);
      }
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    result = MiAdvanceAttributeChangeCursor(a2);
  }
  return result;
}

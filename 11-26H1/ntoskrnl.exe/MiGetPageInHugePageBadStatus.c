/*
 * XREFs of MiGetPageInHugePageBadStatus
 * Callers:
 *     MiUpdateBadPfnIdentity
 *     MmGetPageBadStatus
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiIsPageInHugePfn
 *     MiLockHugePfnInternal
 */

__int64 __fastcall MiGetPageInHugePageBadStatus(unsigned __int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // edx
  unsigned __int64 v7; // rsi
  _QWORD *v8; // r14
  unsigned __int8 CurrentIrql; // di
  unsigned int v10; // ebx
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rbp

  *a3 = 0;
  if ( !(unsigned int)MiIsPageInHugePfn(a1) )
  {
    return 3221225711LL;
  }
  v7 = (a1 >> 18) & 0x3FFFFF;
  v8 = (_QWORD *)(qword_140E2EFC0 + 8 * v7);
  if ( v5 )
  {
    CurrentIrql = 17;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    MiLockHugePfnInternal((__int64)v8, 0);
  }
  ExAcquireSpinLockSharedAtDpcLevel(&dword_140E2EED0);
  if ( (unsigned int)MiIsPageInHugePfn(a1) )
  {
    v10 = 0;
    if ( (*v8 & 8) != 0 )
    {
      v11 = qword_140E2EF20;
      while ( v11 )
      {
        v12 = *(_QWORD *)(v11 + 24) & 0x3FFFFFLL;
        if ( v7 > v12 )
        {
          v11 = *(_QWORD *)(v11 + 8);
        }
        else
        {
          if ( v7 >= v12 )
          {
            break;
          }
          v11 = *(_QWORD *)v11;
        }
      }
      v13 = a1 & 0x3FFFF;
      if ( _bittest64(*(const signed __int64 **)(v11 + 32), v13) )
      {
        v10 = -1073740023;
        if ( (*v8 & 7) != 4 )
        {
          v10 = 259;
        }
        if ( _bittest64((const signed __int64 *)(*(_QWORD *)(v11 + 32) + 0x8000LL), v13) )
        {
          *a3 = 1;
        }
      }
    }
  }
  else
  {
    v10 = -1073741585;
  }
  ExReleaseSpinLockSharedFromDpcLevel(&dword_140E2EED0);
  if ( CurrentIrql != 17 )
  {
    _InterlockedAnd(
      (volatile signed __int32 *)(qword_140E2EFC8
                                + 4LL * (((unsigned int)(((__int64)v8 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
      ~(1 << (((__int64)v8 - qword_140E2EFC0) >> 3)));
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v10;
}

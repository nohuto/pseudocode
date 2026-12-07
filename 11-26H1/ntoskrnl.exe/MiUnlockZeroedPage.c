/*
 * XREFs of MiUnlockZeroedPage
 * Callers:
 *     MiBackgroundZeroPage
 * Callees:
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MiDereferenceHugeContext
 */

void __fastcall MiUnlockZeroedPage(unsigned __int8 *a1, unsigned __int64 *a2)
{
  __int64 v2; // r11
  unsigned __int64 v5; // rax
  __int64 v6; // r9
  char v7; // di
  __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rbx
  LONG *v11; // rcx

  v2 = *((_QWORD *)a1 + 7);
  *a2 = 0LL;
  v5 = *(_QWORD *)(v2 + 24);
  if ( (v5 & 0x20) == 0 )
  {
    return;
  }
  v6 = *((_QWORD *)a1 + 6);
  if ( v6 && *(_BYTE *)(v6 + 68) )
  {
    v7 = 0;
    v8 = qword_140E2EFC0 + 8 * ((v5 >> 12) & 0x3FFFFF);
  }
  else
  {
    v7 = 1;
    v8 = 48 * ((v5 >> 12) & 0x3FFFFFFFFFLL) - 0x220000000000LL;
  }
  if ( (v5 & 0x80u) != 0LL )
  {
    *a2 = v5;
    v5 &= ~0x80uLL;
  }
  if ( !v6 || (v5 & 0x40) != 0 )
  {
    v9 = v5 & 0xFFFFFFFFFFFFFFF3uLL;
  }
  else
  {
    v9 = v5 & 0xFFFFFFFFFFFFFFFBuLL;
  }
  *(_QWORD *)(v2 + 24) = v9 & 0xFFFFFFFFFFFFFF9FuLL;
  if ( v7 )
  {
    if ( !v6 )
    {
      v10 = *a1;
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v10 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
        }
        __writecr8(v10);
      }
      return;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  else
  {
    _InterlockedAnd(
      (volatile signed __int32 *)(qword_140E2EFC8
                                + 4 * (((unsigned __int64)(unsigned int)((v8 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
      ~(1 << ((v8 - qword_140E2EFC0) >> 3)));
    if ( !v6 )
    {
      return;
    }
  }
  if ( (v9 & 1) != 0 || *(_DWORD *)(v6 + 320) == 512 )
  {
    MiDereferenceHugeContext(*((_QWORD *)a1 + 4));
  }
  v11 = (LONG *)(56320LL * *((unsigned int *)a1 + 2) + *(_QWORD *)(*((_QWORD *)a1 + 3) + 16LL) + 14136LL);
  if ( a1[1] == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v11);
  }
  else
  {
    ExReleaseSpinLockExclusive(v11, a1[1]);
  }
}

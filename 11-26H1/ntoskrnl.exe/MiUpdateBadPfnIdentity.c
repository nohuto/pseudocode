/*
 * XREFs of MiUpdateBadPfnIdentity
 * Callers:
 *     MiQueryBadAddresses
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetPageInHugePageBadStatus
 *     MiIdentifyPfn
 *     MiIsPageInHugePfn
 *     MiLockHugePfnInternal
 *     MiSafeLockPage
 */

__int64 __fastcall MiUpdateBadPfnIdentity(unsigned __int64 a1, unsigned __int64 *a2)
{
  int v4; // edx
  unsigned int v5; // ebp
  __int64 v6; // r15
  unsigned __int8 CurrentIrql; // si
  unsigned __int8 v9; // al
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rbp
  unsigned int v12; // ebx
  unsigned __int64 v13; // rdx
  int v14; // [rsp+70h] [rbp+18h] BYREF

  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  if ( (unsigned int)MiIsPageInHugePfn(a1) )
  {
    v5 = 0;
    v14 = 0;
    v6 = qword_140E2EFC0 + 8 * ((a1 >> 18) & 0x3FFFFF);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v4) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
    }
    MiLockHugePfnInternal(v6, 0);
    if ( (unsigned int)MiGetPageInHugePageBadStatus(a1, 1LL, &v14) == 259 )
    {
      if ( v14 )
      {
        *a2 |= 0x80uLL;
      }
      v5 = 1;
    }
    _InterlockedAnd(
      (volatile signed __int32 *)(qword_140E2EFC8 + 4LL * (((unsigned int)((v6 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
      ~(1 << ((v6 - qword_140E2EFC0) >> 3)));
    if ( CurrentIrql != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    return v5;
  }
  else
  {
    v9 = MiSafeLockPage(a1);
    v10 = v9;
    if ( v9 == 17 )
    {
      return 0LL;
    }
    else
    {
      v11 = 48 * a1;
      v12 = 1;
      if ( (*(_DWORD *)(48 * a1 - 0x220000000000LL + 32) & 0x40000000) != 0 )
      {
        MiIdentifyPfn(a1, 0LL, a2);
        v13 = *a2 | 0x80;
        if ( *(int *)(v11 - 0x220000000000LL + 32) >= 0 )
        {
          v13 = *a2 & 0xFFFFFFFFFFFFFF7FuLL;
        }
        *a2 = v13;
      }
      else
      {
        v12 = 0;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v11 - 0x220000000000LL + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v10 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
        }
        __writecr8(v10);
      }
      return v12;
    }
  }
}

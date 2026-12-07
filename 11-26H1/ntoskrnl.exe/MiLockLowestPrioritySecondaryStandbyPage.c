/*
 * XREFs of MiLockLowestPrioritySecondaryStandbyPage
 * Callers:
 *     MiRepurposeStandbySlabPage
 *     MiSwapNumaStandbyPage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall MiLockLowestPrioritySecondaryStandbyPage(
        __int64 a1,
        __int64 *a2,
        unsigned __int64 *a3,
        unsigned __int8 *a4)
{
  unsigned __int8 *v4; // r15
  unsigned __int64 *v5; // rax
  __int64 *v6; // r14
  unsigned __int8 CurrentIrql; // bl
  __int64 v8; // r12
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // r13
  bool v11; // zf
  __int64 v13; // rsi
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 *v15; // [rsp+70h] [rbp+18h]
  unsigned __int8 *v16; // [rsp+78h] [rbp+20h]

  v16 = a4;
  v15 = a3;
  *a3 = 0LL;
  v4 = a4;
  v5 = a3;
  v6 = a2;
  if ( a4 )
  {
    *a4 = 17;
    CurrentIrql = 0;
  }
  else
  {
    CurrentIrql = 17;
  }
  v8 = 0LL;
  v9 = a1 + 3648;
  v10 = a1 + 4352;
  v11 = a1 + 3648 == a1 + 4352;
  if ( a1 + 3648 < (unsigned __int64)(a1 + 4352) )
  {
    while ( 1 )
    {
      if ( *v6 != 0x3FFFFFFFFFLL )
      {
        if ( CurrentIrql != 17 )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( CurrentIrql != 2 )
          {
            __writecr8(2uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(a2) = 2;
            KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
          }
        }
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v9 + 32));
        v8 = *v6;
        if ( *v6 == 0x3FFFFFFFFFLL )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v9 + 32));
          if ( CurrentIrql != 17 )
          {
            if ( KiIrqlFlags )
            {
              LOBYTE(a2) = CurrentIrql;
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
            }
            __writecr8(CurrentIrql);
          }
        }
        else
        {
          v13 = 48 * v8;
          if ( !_interlockedbittestandset64((volatile signed __int32 *)(48 * v8 - 0x220000000000LL + 24), 0x3FuLL) )
          {
            goto LABEL_6;
          }
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v9 + 32));
          v14 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 - 0x220000000000LL + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v14);
            }
            while ( *(__int64 *)(v13 - 0x220000000000LL + 24) < 0 );
          }
          if ( (*(_BYTE *)(v13 - 0x220000000000LL + 34) & 7) == 2 )
          {
            ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v9 + 32));
            if ( v8 == *v6 )
            {
LABEL_6:
              v4 = v16;
              v11 = v9 == v10;
              v5 = v15;
              break;
            }
            ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v9 + 32));
          }
          _InterlockedAnd64((volatile signed __int64 *)(v13 - 0x220000000000LL + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( CurrentIrql != 17 )
          {
            if ( KiIrqlFlags )
            {
              LOBYTE(a2) = CurrentIrql;
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
            }
            __writecr8(CurrentIrql);
          }
          v9 -= 88LL;
          v6 -= 11;
        }
      }
      v9 += 88LL;
      v6 += 11;
      if ( v9 >= v10 )
      {
        goto LABEL_6;
      }
    }
  }
  if ( v11 )
  {
    return -1LL;
  }
  *v5 = v9;
  if ( v4 )
  {
    *v4 = CurrentIrql;
  }
  return v8;
}

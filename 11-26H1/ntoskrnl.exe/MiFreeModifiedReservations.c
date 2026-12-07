/*
 * XREFs of MiFreeModifiedReservations
 * Callers:
 *     MiCheckFreeModifiedReservations
 *     MiPageFileNoFreeSpace
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MiInsertPageInList
 *     MiReleasePageFileInfo
 *     MiSafeLockPage
 *     MiUnlinkPageFromListEx
 */

void __fastcall MiFreeModifiedReservations(__int64 a1, int a2)
{
  __int16 v2; // ax
  __int64 v4; // r15
  __int64 v5; // r12
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // r14
  __int64 v8; // rbx
  unsigned __int8 v9; // al
  unsigned __int64 v10; // rdi
  ULONG_PTR v11; // rsi
  unsigned __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r9

  v2 = *(_WORD *)(a1 + 172);
  if ( (v2 & 0x40) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 224);
    v5 = 88LL * (v2 & 0xF);
    v6 = a2 == 0 ? 0x10000 : 0;
    v7 = 0LL;
    while ( 1 )
    {
      v8 = *(_QWORD *)(v5 + v4 + 4608);
      if ( v8 == 0x3FFFFFFFFFLL )
      {
        break;
      }
      v9 = MiSafeLockPage(*(_QWORD *)(v5 + v4 + 4608));
      v10 = v9;
      if ( v9 != 17 )
      {
        v11 = 48 * v8 - 0x220000000000LL;
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v5 + v4 + 4640));
        if ( v8 == *(_QWORD *)(v5 + v4 + 4608) )
        {
          MiUnlinkPageFromListEx(48 * v8 - 0x220000000000LL, 1);
          v12 = *(_QWORD *)(v11 + 16);
          *(_QWORD *)(v11 + 16) = v12 & 0xFFFFFFFFFFFFFFFBuLL;
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v5 + v4 + 4640));
          MiInsertPageInList(v11, 8u, v13, v14);
          _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          MiReleasePageFileInfo(v4, v12, 1);
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
          }
          __writecr8(v10);
          ++v7;
          if ( !a2 && v7 >= v6 )
          {
            return;
          }
        }
        else
        {
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v5 + v4 + 4640));
          _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (unsigned __int8)v10 < 2u )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
            }
            __writecr8(v10);
          }
        }
      }
    }
  }
}

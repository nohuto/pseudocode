/*
 * XREFs of MiMoveModifiedPagesToCompressList
 * Callers:
 *     MmStoreRegister
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiInsertPageInList
 *     MiSafeLockPage
 *     MiTransferSoftwarePte
 *     MiUnlinkPageFromListEx
 */

void __fastcall MiMoveModifiedPagesToCompressList(__int64 a1)
{
  ULONG_PTR i; // rbx
  unsigned __int8 v3; // al
  unsigned __int64 v4; // rdi
  __int64 v5; // rbp
  __int64 v6; // r9
  __int64 v7; // r8

  for ( i = *(_QWORD *)(a1 + 4352); i != 0x3FFFFFFFFFLL; i = *(_QWORD *)(a1 + 4352) )
  {
    v3 = MiSafeLockPage(i);
    v4 = v3;
    if ( v3 != 17 )
    {
      v5 = 48 * i - 0x220000000000LL;
      if ( i == *(_QWORD *)(a1 + 4352) )
      {
        MiUnlinkPageFromListEx(48 * i - 0x220000000000LL, 0);
        *(_QWORD *)(v5 + 16) = MiTransferSoftwarePte(
                                 *(_QWORD *)(v5 + 16),
                                 *(_QWORD *)(a1 + 8LL * *(unsigned int *)(a1 + 1316) + 22304),
                                 3u,
                                 0);
        MiInsertPageInList(48 * i - 0x220000000000LL, v6 + 8, v7, v6);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v4 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
        }
        __writecr8(v4);
      }
    }
  }
}

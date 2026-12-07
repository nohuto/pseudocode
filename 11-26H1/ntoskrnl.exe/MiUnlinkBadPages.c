/*
 * XREFs of MiUnlinkBadPages
 * Callers:
 *     MmMarkPhysicalMemoryAsGood
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsFileOnlyPfnImpendingRemoval
 *     MiIsPageInHugePfn
 *     MiIsPageOnBadList
 *     MiMarkHugePfnGood
 *     MiReleaseNonPagedResources
 *     MiSafeLockPage
 *     MiSetPfnRemovalRequested
 *     MiUnlinkPageFromBadList
 */

__int64 __fastcall MiUnlinkBadPages(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // rbp
  __int64 i; // rbx
  int v6; // eax
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned __int8 v10; // al
  unsigned __int64 v11; // rsi
  __int64 v12; // r14
  __int64 *v13; // rcx

  v3 = a1;
  v4 = 0LL;
  for ( i = 48 * a1 - 0x220000000000LL; v3 < a2; i += 48LL )
  {
    if ( (unsigned int)MiIsPageInHugePfn(v3) )
    {
      v6 = MiMarkHugePfnGood(v3);
      v7 = i - 48;
      if ( v6 >= 0 )
      {
        v7 = i;
      }
      i = v7;
      v8 = v3 - 1;
      if ( v6 >= 0 )
      {
        v8 = v3;
      }
      v3 = v8;
      v9 = v4 + 1;
      if ( v6 != 274 )
      {
        v9 = v4;
      }
      v4 = v9;
    }
    else
    {
      v10 = MiSafeLockPage(v3);
      v11 = v10;
      if ( v10 != 17 )
      {
        v12 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(i + 40) >> 43) & 0x3FFLL));
        if ( (*(_DWORD *)(i + 32) & 0x40000000) != 0 )
        {
          MiSetPfnRemovalRequested(i, 0, 0LL);
          ++v4;
          *(_DWORD *)(i + 32) &= ~0x80000000;
          if ( (*(_QWORD *)(i + 40) & 0x20000000000000LL) != 0 )
          {
            MiIsFileOnlyPfnImpendingRemoval(i);
          }
          else
          {
            MiReleaseNonPagedResources(v12, 1uLL);
          }
        }
        else if ( MiIsPageOnBadList(i) )
        {
          *(_DWORD *)(i + 32) &= ~0x80000000;
          MiUnlinkPageFromBadList(v13, 0);
          *(_QWORD *)(i + 24) |= 0x4000000000000000uLL;
          MiInsertPageInFreeOrZeroedList(v3, 2);
          MiReleaseNonPagedResources(v12, 1uLL);
          ++v4;
        }
        _InterlockedAnd64((volatile signed __int64 *)(i + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (unsigned __int8)v11 < 2u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
          }
          __writecr8(v11);
        }
      }
    }
    ++v3;
  }
  return v4;
}

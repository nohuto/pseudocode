/*
 * XREFs of MiCheckForControlAreaDeletion
 * Callers:
 *     MiDereferenceControlAreaPfnList
 *     MiRestoreTransitionPte
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     MiClearFilePointer
 *     MiUnlinkUnusedControlArea
 */

int __fastcall MiCheckForControlAreaDeletion(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  _QWORD *v4; // rcx

  if ( !*(_QWORD *)(a1 + 32) && !*(_QWORD *)(a1 + 40) && !*(_QWORD *)(a1 + 24) )
  {
    LODWORD(v2) = *(_DWORD *)(a1 + 56);
    if ( (v2 & 1) == 0 )
    {
      v3 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(a1 + 60) & 0x3FF));
      *(_DWORD *)(a1 + 56) |= 1u;
      MiClearFilePointer(a1);
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 + 2120)) <= 1 )
      {
        __fastfail(0xEu);
      }
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v3 + 2112));
      if ( (*(_DWORD *)(a1 + 56) & 0x40000000) != 0 )
      {
        MiUnlinkUnusedControlArea(a1);
      }
      v4 = *(_QWORD **)(v3 + 2456);
      if ( *v4 != v3 + 2448 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(a1 + 16) = v4;
      *(_QWORD *)(a1 + 8) = v3 + 2448;
      *v4 = a1 + 8;
      *(_QWORD *)(v3 + 2456) = a1 + 8;
      *(_DWORD *)(a1 + 56) |= 0x40000000u;
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v3 + 2112));
      KeSetEvent((PRKEVENT)(v3 + 2296), 0, 0);
      if ( _InterlockedDecrement64((volatile signed __int64 *)(v3 + 2120)) <= -1 )
      {
        __fastfail(0xEu);
      }
      v2 = *(_QWORD *)(v3 + 2120);
      if ( !v2 )
      {
        v2 = *(_QWORD *)(v3 + 2128);
        if ( !v2 )
        {
          LODWORD(v2) = KeSetEvent(*(PRKEVENT *)(v3 + 3160), 0, 0);
        }
      }
    }
  }
  return v2;
}

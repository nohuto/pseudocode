/*
 * XREFs of FreeInterfaceList @ 0x14000E8E4
 * Callers:
 *     USBC_PnpComplete @ 0x140005E00 (USBC_PnpComplete.c)
 *     StartCleanup @ 0x140022CC8 (StartCleanup.c)
 *     FreeParentFDOResources @ 0x140029A28 (FreeParentFDOResources.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeInterfaceList(__int64 a1, char a2)
{
  KIRQL v4; // r15
  unsigned int i; // edi
  __int64 v6; // r14
  void *v7; // rcx

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 80));
  if ( *(_QWORD *)(a1 + 88) )
  {
    for ( i = 0; i < *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 4LL); ++i )
    {
      v6 = *(_QWORD *)(a1 + 88);
      v7 = *(void **)(v6 + 16LL * i + 8);
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 0x43627355u);
        *(_QWORD *)(v6 + 16LL * i + 8) = 0LL;
      }
    }
    if ( a2 )
    {
      ExFreePoolWithTag(*(PVOID *)(a1 + 88), 0x43627355u);
      *(_QWORD *)(a1 + 88) = 0LL;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 80), v4);
}

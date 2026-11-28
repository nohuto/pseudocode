/*
 * XREFs of PciHibernateInfoLogTime @ 0x1400169A4
 * Callers:
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 * Callees:
 *     <none>
 */

void __fastcall PciHibernateInfoLogTime(__int64 a1, char a2)
{
  KIRQL v4; // si
  __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 168) + 2592LL));
  if ( RtlTestBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 168) + 2600LL), (unsigned __int8)*(_DWORD *)(a1 + 324)) )
  {
    v5 = *(_QWORD *)(a1 + 168);
    if ( a2 )
    {
      v7 = *(_QWORD *)(v5 + 2656);
      if ( !v7 || v7 > MEMORY[0xFFFFF78000000008] )
        *(_QWORD *)(v5 + 2656) = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      v6 = *(_QWORD *)(v5 + 2664);
      if ( !v6 || v6 < MEMORY[0xFFFFF78000000008] )
        *(_QWORD *)(v5 + 2664) = MEMORY[0xFFFFF78000000008];
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 168) + 2592LL), v4);
}

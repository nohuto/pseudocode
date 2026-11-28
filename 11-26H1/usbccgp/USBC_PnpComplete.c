/*
 * XREFs of USBC_PnpComplete @ 0x140005E00
 * Callers:
 *     <none>
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 *     FreeInterfaceList @ 0x14000E8E4 (FreeInterfaceList.c)
 */

__int64 __fastcall USBC_PnpComplete(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_BYTE *)(*(_QWORD *)(a2 + 184) + 1LL) == 4 && *(_DWORD *)(a3 + 12) == 5 )
  {
    FreeInterfaceList(a3, 0LL);
    *(_DWORD *)(a3 + 12) = 6;
  }
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  UsbcReleaseRemoveLock(a3, a2);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 200), (PVOID)a2, 0x20u);
  return 0LL;
}

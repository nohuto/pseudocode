/*
 * XREFs of UsbFreeToLookaside @ 0x180018DE0
 * Callers:
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800167B0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_ProcessURB @ 0x180018F20 (USBPORT_ProcessURB.c)
 *     USBPORT_Core_AllocTransferEx @ 0x18001A950 (USBPORT_Core_AllocTransferEx.c)
 * Callees:
 *     <none>
 */

void __fastcall UsbFreeToLookaside(__int64 a1)
{
  __int64 *v1; // rcx
  __int64 v2; // rbx

  if ( a1 )
  {
    v1 = (__int64 *)(a1 - 12);
    v2 = *v1;
    if ( *v1 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 4));
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v2 + 16), v1);
      if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(v2 + 112) > 0x47868C00uLL )
      {
        ExFlushLookasideListEx((PLOOKASIDE_LIST_EX)(v2 + 16));
        *(_QWORD *)(v2 + 112) = MEMORY[0xFFFFF78000000008];
      }
    }
    else
    {
      ExFreePoolWithTag(v1, 0x70627375u);
    }
  }
}

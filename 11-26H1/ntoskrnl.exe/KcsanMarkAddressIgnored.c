/*
 * XREFs of KcsanMarkAddressIgnored
 * Callers:
 *     MiAllocateSlabEntry
 *     MiCreatePageFileSpaceBitmaps
 *     MiInitializeDecayPfns
 * Callees:
 *     KasanMarkAddressInvalidNoInline
 *     KasanTrackAddressNoInline
 */

void __fastcall KcsanMarkAddressIgnored(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4)
{
  int v4; // eax

  if ( KcsaniEnabled && byte_140FC9B48 )
  {
    v4 = KasanTrackAddressNoInline(BugCheckParameter3, BugCheckParameter4, 0);
    if ( v4 < 0 )
    {
      KeBugCheckEx(0x1F1u, 4uLL, 5uLL, v4, 2uLL);
    }
    if ( byte_140FC9B48 )
    {
      KasanMarkAddressInvalidNoInline(BugCheckParameter3, BugCheckParameter4, 8);
    }
  }
}

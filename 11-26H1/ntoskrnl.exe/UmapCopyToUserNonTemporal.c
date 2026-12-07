/*
 * XREFs of UmapCopyToUserNonTemporal
 * Callers:
 *     KasanUmaCopyToUserNonTemporal
 * Callees:
 *     ProbeForRead
 *     RtlCopyMemoryNonTemporal
 */

void __fastcall UmapCopyToUserNonTemporal(void *Destination, void *Source, SIZE_T Length)
{
  if ( Length )
  {
    ProbeForRead(Destination, Length, 1u);
    RtlCopyMemoryNonTemporal(Destination, Source, Length);
  }
}

/*
 * XREFs of UmapCopyFromUserNonTemporal
 * Callers:
 *     KasanUmaCopyFromUserNonTemporal
 * Callees:
 *     ProbeForRead
 *     RtlCopyMemoryNonTemporal
 */

void __fastcall UmapCopyFromUserNonTemporal(void *Destination, void *Source, SIZE_T Length)
{
  if ( Length )
  {
    ProbeForRead(Source, Length, 1u);
    RtlCopyMemoryNonTemporal(Destination, Source, Length);
  }
}

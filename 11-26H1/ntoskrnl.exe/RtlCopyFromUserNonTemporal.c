/*
 * XREFs of RtlCopyFromUserNonTemporal
 * Callers:
 *     MmCopyToCachedPage
 * Callees:
 *     ProbeForRead
 *     RtlCopyMemoryNonTemporal
 */

void __fastcall RtlCopyFromUserNonTemporal(void *Destination, void *Source, SIZE_T Length)
{
  if ( Length )
  {
    ProbeForRead(Source, Length, 1u);
    RtlCopyMemoryNonTemporal(Destination, Source, Length);
  }
}

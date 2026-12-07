/*
 * XREFs of AlpcpCaptureHandleAttribute
 * Callers:
 *     AlpcpCaptureAttributes
 * Callees:
 *     AlpcpCaptureHandleAttributeInternal
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall AlpcpCaptureHandleAttribute(volatile void *Source, __int64 a2, char a3)
{
  __int128 Destination; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+40h] [rbp-18h]

  Destination = 0LL;
  v7 = 0;
  if ( a3 )
  {
    RtlCopyFromUser(&Destination, Source, 0x18uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, Source, 0x18uLL);
  }
  return AlpcpCaptureHandleAttributeInternal(&Destination, a2, a3);
}

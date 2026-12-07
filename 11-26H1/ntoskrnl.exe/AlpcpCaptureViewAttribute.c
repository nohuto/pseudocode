/*
 * XREFs of AlpcpCaptureViewAttribute
 * Callers:
 *     AlpcpCaptureAttributes
 * Callees:
 *     AlpcpCaptureViewAttributeInternal
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall AlpcpCaptureViewAttribute(__int64 a1, volatile void *a2, __int64 a3, __int64 a4, char a5)
{
  _OWORD Destination[3]; // [rsp+28h] [rbp-30h] BYREF

  memset(Destination, 0, 28);
  if ( a5 )
  {
    RtlCopyFromUser(Destination, a2, 0x20uLL);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, a2, 0x20uLL);
  }
  return AlpcpCaptureViewAttributeInternal(a1, (__int64)Destination, a3, a4);
}

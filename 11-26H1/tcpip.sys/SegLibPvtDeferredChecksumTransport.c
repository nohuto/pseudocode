/*
 * XREFs of SegLibPvtDeferredChecksumTransport
 * Callers:
 *     SegLibDeferredChecksumPacket
 * Callees:
 *     SegLibPvtDeferredChecksumMdlChain
 */

__int64 __fastcall SegLibPvtDeferredChecksumTransport(
        __int64 a1,
        _NET_BUFFER *a2,
        unsigned __int16 a3,
        char a4,
        __int16 *a5)
{
  int v6; // r10d
  MDL *CurrentMdl; // r8
  unsigned int i; // r9d
  ULONG ByteCount; // eax
  __int64 v11; // [rsp+28h] [rbp-20h]

  v6 = a3;
  CurrentMdl = a2->CurrentMdl;
  for ( i = v6 + a2->CurrentMdlOffset; CurrentMdl; i -= ByteCount )
  {
    ByteCount = CurrentMdl->ByteCount;
    if ( ByteCount > i )
    {
      break;
    }
    CurrentMdl = CurrentMdl->Next;
  }
  return SegLibPvtDeferredChecksumMdlChain(a1, a4, CurrentMdl, i, a2->DataLength - v6, v11, a5);
}

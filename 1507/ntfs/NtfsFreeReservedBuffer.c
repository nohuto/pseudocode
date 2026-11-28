/*
 * XREFs of NtfsFreeReservedBuffer @ 0x1C00131C8
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0006EC0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsNonCachedIo @ 0x1C0009D00 (NtfsNonCachedIo.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0013128 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0013A84 (NtfsPrepareCompressedWriteBuffer.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsFreeReservedBuffer(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  if ( a2 == qword_1C00711F0 || a2 == qword_1C0071208 || a2 == qword_1C0071238 )
  {
    if ( !--dword_1C00711B0 )
      _InterlockedExchange64(&qword_1C0071138, 0LL);
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 5560);
    if ( a2 != *(_QWORD *)(v2 + 128) )
      return 0;
    _InterlockedExchange64((volatile __int64 *)(v2 + 8), 0LL);
  }
  return 1;
}

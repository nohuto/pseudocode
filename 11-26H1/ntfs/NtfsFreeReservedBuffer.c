/*
 * XREFs of NtfsFreeReservedBuffer @ 0x140025790
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1400117CC (NtfsPrepareCompressedWriteBuffer.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsFreeReservedBuffer(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  if ( a2 == qword_140099B78 || a2 == qword_140099B90 || a2 == qword_140099BC0 )
  {
    if ( !--dword_140099B38 )
      _InterlockedExchange64(&qword_140099AC0, 0LL);
    return 1;
  }
  v2 = *(_QWORD *)(a1 + 5512);
  if ( a2 == *(_QWORD *)(v2 + 128) )
  {
    _InterlockedExchange64((volatile __int64 *)(v2 + 8), 0LL);
    return 1;
  }
  return 0;
}

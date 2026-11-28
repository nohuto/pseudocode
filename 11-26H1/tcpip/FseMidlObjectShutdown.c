/*
 * XREFs of FseMidlObjectShutdown @ 0x1401BEAC8
 * Callers:
 *     PtClientUninitialize @ 0x1401BCEB8 (PtClientUninitialize.c)
 *     PtSocketClientInitialize @ 0x1401BCF90 (PtSocketClientInitialize.c)
 * Callees:
 *     <none>
 */

__int64 FseMidlObjectShutdown()
{
  __int64 result; // rax

  if ( gFseMidlObject )
    result = MesHandleFree();
  gFseMidlObject = 0LL;
  return result;
}

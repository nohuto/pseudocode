/*
 * XREFs of IdpStateInit @ 0x1C020C08C
 * Callers:
 *     IdpMainInit @ 0x1C0214F88 (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpHashtableCreate @ 0x1C008D230 (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x1C008DE70 (WfpCreateFastRWLock.c)
 *     WfpCreateLookasideListSimple @ 0x1C008DEB0 (WfpCreateLookasideListSimple.c)
 */

__int64 IdpStateInit()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate();
  if ( FastRWLock
    || (gIdpHashTableInit = 1, (FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock)) != 0) )
  {
    WfpReportError(FastRWLock, (int)"IdpStateInit");
  }
  else
  {
    WfpCreateLookasideListSimple(&gIdpStateLookaside, 0x110uLL, 0x74736449u);
    gIdpStateLookasideInit = 1;
  }
  return FastRWLock;
}

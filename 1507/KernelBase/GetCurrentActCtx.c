/*
 * XREFs of GetCurrentActCtx @ 0x18005A450
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x180076F44 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall GetCurrentActCtx(HANDLE *lphActCtx)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return GetCurrentActCtxWorker(lphActCtx);
  BaseSetLastNTError(-1073741822);
  return 0;
}

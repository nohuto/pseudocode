/*
 * XREFs of ActivateActCtx @ 0x180058610
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x180076F44 (IsFindActCtxSectionGuidWorkerPresent.c)
 */

BOOL __stdcall ActivateActCtx(HANDLE hActCtx, ULONG_PTR *lpCookie)
{
  if ( (unsigned __int8)IsFindActCtxSectionGuidWorkerPresent() )
    return ActivateActCtxWorker(hActCtx, lpCookie);
  if ( hActCtx )
  {
    BaseSetLastNTError(-1073741822);
    return 0;
  }
  else
  {
    if ( lpCookie )
      *lpCookie = 0LL;
    return 1;
  }
}

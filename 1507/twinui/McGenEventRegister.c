/*
 * XREFs of McGenEventRegister @ 0x180062E54
 * Callers:
 *     DllMain @ 0x1801BFE90 (DllMain.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventRegister(const GUID *a1, __int64 a2, void *a3, ULONGLONG *a4)
{
  if ( *a4 )
    return 0;
  else
    return EventRegister(a1, (PENABLECALLBACK)McGenControlCallbackV2, a3, a4);
}

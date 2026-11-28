/*
 * XREFs of McGenEventRegister @ 0x18000AFFC
 * Callers:
 *     DllMain @ 0x180008140 (DllMain.c)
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

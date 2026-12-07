/*
 * XREFs of ?FindMyMousePersistentHotkeyCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TryDismissFindMyMousePersistent@@YAXXZ
 *     ?TryShowFindMyMousePersistent@@YAXXZ
 */

__int64 FindMyMousePersistentHotkeyCallback()
{
  if ( (*(_DWORD *)UPDWORDPointer(8248LL) & 2) != 0 )
  {
    TryDismissFindMyMousePersistent();
  }
  else
  {
    TryShowFindMyMousePersistent();
  }
  return 0LL;
}

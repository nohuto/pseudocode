/*
 * XREFs of ?TryDismissFindMyMousePersistent@@YAXXZ
 * Callers:
 *     ?FindMyMousePersistentHotkeyCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     EditionHandleSonarKeyEvent
 * Callees:
 *     DwmAsyncToggleFindMyMouse
 */

void TryDismissFindMyMousePersistent(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  void *v2; // rax
  _DWORD *v3; // rax

  v0 = *(unsigned int *)UPDWORDPointer(8248LL);
  if ( (v0 & 2) != 0 )
  {
    v2 = (void *)ReferenceDwmApiPort(v1, v0);
    if ( (int)DwmAsyncToggleFindMyMouse(v2, 1, 0) >= 0 )
    {
      v3 = (_DWORD *)UPDWORDPointer(8248LL);
      *v3 &= ~2u;
    }
  }
}

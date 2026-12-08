/*
 * XREFs of ?TryShowFindMyMousePersistent@@YAXXZ
 * Callers:
 *     ?FindMyMousePersistentHotkeyCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callees:
 *     DwmAsyncToggleFindMyMouse
 */

void TryShowFindMyMousePersistent(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  void *v5; // rax
  _DWORD *v6; // rax

  v2 = *(_DWORD *)UPDWORDPointer(8248LL);
  if ( (v2 & 2) == 0 && (*(_DWORD *)(W32GetUserSessionState(v1, v0) + 68148) & 0x4000) != 0 && (v2 & 1) != 0 )
  {
    v5 = (void *)ReferenceDwmApiPort(v4, v3);
    if ( (int)DwmAsyncToggleFindMyMouse(v5, 0, 0) >= 0 )
    {
      v6 = (_DWORD *)UPDWORDPointer(8248LL);
      *v6 |= 2u;
    }
  }
}

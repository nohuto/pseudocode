/*
 * XREFs of ?TryShowFindMyMousePersistent@@YAXXZ
 * Callers:
 *     ?FindMyMousePersistentHotkeyCallback@@YA?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callees:
 *     DwmAsyncToggleFindMyMouse
 */

void TryShowFindMyMousePersistent(void)
{
  int v0; // edx
  int v1; // ecx
  int v2; // ebx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  void *v6; // rax
  _DWORD *v7; // rax

  v2 = *(_DWORD *)UPDWORDPointer(8248LL);
  if ( (v2 & 2) == 0 && (*(_DWORD *)(W32GetUserSessionState(v1, v0, v3) + 68148) & 0x4000) != 0 && (v2 & 1) != 0 )
  {
    v6 = (void *)ReferenceDwmApiPort(v5, v4);
    if ( (int)DwmAsyncToggleFindMyMouse(v6, 0, 0) >= 0 )
    {
      v7 = (_DWORD *)UPDWORDPointer(8248LL);
      *v7 |= 2u;
    }
  }
}

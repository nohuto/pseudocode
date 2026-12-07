/*
 * XREFs of ?CreateLayoutSyncObjectForWindow@@YAHPEAUtagWND@@PEAPEAX@Z
 * Callers:
 *     NtUserCreateLayoutSyncForHwnd
 * Callees:
 *     _IsTopLevelWindow
 *     GreGetOrCreateLayoutSyncHandle
 */

__int64 __fastcall CreateLayoutSyncObjectForWindow(struct tagWND *a1, void **a2)
{
  __int64 v2; // r9
  unsigned int v3; // r10d
  _QWORD *v4; // r11

  *a2 = 0LL;
  if ( IsTopLevelWindow((__int64)a1) && (*(_WORD *)(*(_QWORD *)(v2 + 40) + 42LL) & 0x2FFF) != 0x29D )
  {
    return (unsigned int)GreGetOrCreateLayoutSyncHandle(*(Gre::Base **)v2, v4);
  }
  return v3;
}

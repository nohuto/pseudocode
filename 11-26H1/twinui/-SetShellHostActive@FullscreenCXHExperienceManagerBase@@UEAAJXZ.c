/*
 * XREFs of ?SetShellHostActive@FullscreenCXHExperienceManagerBase@@UEAAJXZ @ 0x18027FB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::SetShellHostActive(FullscreenCXHExperienceManagerBase *this)
{
  HWND v1; // rcx

  v1 = (HWND)*((_QWORD *)this + 27);
  if ( v1 )
    SetForegroundWindow(v1);
  return 0LL;
}

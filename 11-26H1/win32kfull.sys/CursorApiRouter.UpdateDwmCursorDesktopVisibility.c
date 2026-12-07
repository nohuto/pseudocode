/*
 * XREFs of ?UpdateDwmCursorDesktopVisibility@CursorApiRouter@@AEAAXXZ
 * Callers:
 *     ?ForceResendCursorState@CursorApiRouter@@QEAAXXZ
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 *     ?SetPointerShape@CursorApiRouter@@QEAAXPEAU_CURSINFO@@KKK@Z
 *     ?SetPointerShapeLegacy@CursorApiRouter@@AEAAXPEAU_CURSINFO@@KKK@Z
 * Callees:
 *     ?SetDWMCursorDesktopVisibility@CursorApiRouter@@AEAAX_N@Z
 */

void __fastcall CursorApiRouter::UpdateDwmCursorDesktopVisibility(CursorApiRouter *this, __int64 a2)
{
  if ( !*((_BYTE *)this + 17) )
  {
    LOBYTE(a2) = *((_BYTE *)this + 16) == 0;
    if ( (_BYTE)a2 != *((_BYTE *)this + 18) )
    {
      *((_BYTE *)this + 18) = a2;
      CursorApiRouter::SetDWMCursorDesktopVisibility(this, a2);
    }
  }
}

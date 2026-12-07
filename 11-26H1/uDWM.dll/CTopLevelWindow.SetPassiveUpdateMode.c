/*
 * XREFs of ?SetPassiveUpdateMode@CTopLevelWindow@@QEAAJ_N@Z
 * Callers:
 *     ?SetPassiveUpdateMode@CWindowList@@UEAAJPEAUIDwmWindow@@_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetPassiveUpdateMode@CVisualProxy@@QEAAJ_N@Z
 */

__int64 __fastcall CTopLevelWindow::SetPassiveUpdateMode(CTopLevelWindow *this, char a2, __int64 a3)
{
  unsigned __int32 v3; // ebx
  signed __int32 updated; // eax

  v3 = 0;
  if ( a2 != ((*((_BYTE *)this + 185) & 4) != 0) )
  {
    LOBYTE(a3) = (4 * a2) | *((_BYTE *)this + 185) & 0xFB;
    *((_BYTE *)this + 185) = a3;
    updated = CVisualProxy::SetPassiveUpdateMode(*((CVisualProxy **)this + 2), a2, a3);
    v3 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x11Bu, 0LL);
    }
  }
  return v3;
}

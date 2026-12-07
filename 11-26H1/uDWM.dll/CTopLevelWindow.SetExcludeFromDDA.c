/*
 * XREFs of ?SetExcludeFromDDA@CTopLevelWindow@@QEAAJ_N@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CTopLevelWindow@@AEAAJPEAV1@W4CloneOptions@@@Z
 *     ?SetExcludeFromDDA@CWindowList@@UEAAJPEAUIDwmWindow@@_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PartitionSetExcludeFromDDA@CVisualProxy@@QEAAJ_N@Z
 */

__int64 __fastcall CTopLevelWindow::SetExcludeFromDDA(CTopLevelWindow *this, char a2, __int64 a3)
{
  unsigned __int32 v3; // ebx
  signed __int32 v5; // eax

  v3 = 0;
  if ( a2 != ((*((_BYTE *)this + 185) & 2) != 0) )
  {
    LOBYTE(a3) = (2 * a2) | *((_BYTE *)this + 185) & 0xFD;
    *((_BYTE *)this + 185) = a3;
    v5 = CVisualProxy::PartitionSetExcludeFromDDA(*((CVisualProxy **)this + 2), a2, a3);
    v3 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x10Eu, 0LL);
    }
  }
  return v3;
}

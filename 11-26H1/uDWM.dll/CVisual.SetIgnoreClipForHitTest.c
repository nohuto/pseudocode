/*
 * XREFs of ?SetIgnoreClipForHitTest@CVisual@@QEAAJ_N@Z
 * Callers:
 *     ?CreateBorderStructure@CWindowBorder@@AEAAJXZ
 *     ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 *     ?SetContent@CWindowBorder@@QEAAJPEAVCVisual@@@Z
 *     wil::details::lambda_call__CWindowBorder::CreateBorderStructure_::_2_::_lambda_1___::_lambda_call__CWindowBorder::CreateBorderStructure_::_2_::_lambda_1___
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetOptions@CVisualProxy@@QEAAJ_N00@Z
 */

__int64 __fastcall CVisual::SetIgnoreClipForHitTest(CVisual *this, char a2, __int64 a3)
{
  unsigned __int32 v3; // ebx
  char v4; // dl
  CVisualProxy *v5; // rcx
  signed __int32 v6; // eax

  v3 = 0;
  if ( a2 != ((*((_BYTE *)this + 36) & 0x40) != 0) )
  {
    LOBYTE(a3) = a2 << 6;
    v4 = (a2 << 6) | *((_BYTE *)this + 36) & 0xBF;
    *((_BYTE *)this + 36) = v4;
    v5 = (CVisualProxy *)*((_QWORD *)this + 2);
    if ( v5 )
    {
      v6 = CVisualProxy::SetOptions(v5, (v4 & 0x20) != 0, a3, (v4 & 0x40) != 0);
      v3 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x3EDu, 0LL);
      }
    }
  }
  return v3;
}

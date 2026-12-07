/*
 * XREFs of ?_HideExistingVisuals@CLivePreview@@AEAAJ_N@Z
 * Callers:
 *     ?_FadeInToNormal@CLivePreview@@AEAAJXZ
 *     ?_FadeOutToGlass@CLivePreview@@AEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?StartLivePreviewAnimation@CTopLevelWindow@@QEAAJW4Enum@LivePreviewAnimation@@@Z
 */

__int64 __fastcall CLivePreview::_HideExistingVisuals(CLivePreview *this, unsigned __int8 a2)
{
  unsigned __int32 v2; // edi
  int v3; // ebp
  __int64 i; // rbx
  __int64 v6; // rcx
  signed __int32 started; // eax

  v2 = 0;
  v3 = a2;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 58); i = (unsigned int)(i + 1) )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 26) + 40 * i) + 440LL);
    if ( v6 )
    {
      started = CTopLevelWindow::StartLivePreviewAnimation(v6, (v3 ^ 1u) + 1);
      v2 = started;
      if ( started < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x43Bu, 0LL);
        return v2;
      }
    }
  }
  return v2;
}

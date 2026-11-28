/*
 * XREFs of ?SetTouchVisualFeedback@Input@SystemSettings@@YAJI@Z @ 0x18017F2A8
 * Callers:
 *     ?SetValue@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAAJ_N@Z @ 0x18017F2F0 (-SetValue@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAAJ_N@Z @ 0x18017F470 (-SetValue@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::SetTouchVisualFeedback(PVOID pvParam)
{
  unsigned int v1; // ebx
  signed int LastError; // eax

  v1 = 0;
  if ( !SystemParametersInfoW(0x2019u, 0, (PVOID)(unsigned int)pvParam, 3u) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v1;
}

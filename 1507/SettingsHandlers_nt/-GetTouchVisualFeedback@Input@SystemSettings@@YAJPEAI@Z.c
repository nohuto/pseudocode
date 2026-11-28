/*
 * XREFs of ?GetTouchVisualFeedback@Input@SystemSettings@@YAJPEAI@Z @ 0x18017C8E4
 * Callers:
 *     ?GetValue@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAA_NXZ @ 0x18017C940 (-GetValue@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAA_NXZ @ 0x18017CA80 (-GetValue@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::GetTouchVisualFeedback(SystemSettings::Input *this, unsigned int *a2)
{
  unsigned int v3; // ebx
  signed int LastError; // eax
  __int64 result; // rax
  int pvParam; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( !SystemParametersInfoW(0x2018u, 0, &pvParam, 0) )
  {
    pvParam = 0;
    LastError = GetLastError();
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
    else
      v3 = LastError;
  }
  result = v3;
  *(_DWORD *)this = pvParam;
  return result;
}

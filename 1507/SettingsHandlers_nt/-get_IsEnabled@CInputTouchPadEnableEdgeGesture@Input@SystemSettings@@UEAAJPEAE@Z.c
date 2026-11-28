/*
 * XREFs of ?get_IsEnabled@CInputTouchPadEnableEdgeGesture@Input@SystemSettings@@UEAAJPEAE@Z @ 0x180181DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadEnableEdgeGesture::get_IsEnabled(
        SystemSettings::Input::CInputTouchPadEnableEdgeGesture *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v2; // al

  if ( (qword_180373F2C & 0x4000000000LL) == 0 && ((qword_180373F2C & 0x1000000000LL) == 0 || (unk_180373F28 & 2) == 0)
    || (v2 = 1, (qword_180373F2C & 0x100000000LL) == 0)
    || stru_180373F18.Data4[0] )
  {
    v2 = 0;
  }
  *a2 = v2;
  return 0LL;
}

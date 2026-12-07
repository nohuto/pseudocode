/*
 * XREFs of ?GetForegroundAppRect@ViewRectHelper@KeyboardHosting@@SAJAEAURect@Foundation@Windows@@@Z
 * Callers:
 *     ?GetPositionAndSizeOptions@TabTipAdapterPolicy@KeyboardHosting@@AEAAJPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??0MonitorInformation@KeyboardHosting@@QEAA@PEAUHMONITOR__@@@Z
 *     ?GetScaleFactor@MonitorInformation@KeyboardHosting@@QEBA?AW4DEVICE_SCALE_FACTOR@@XZ
 *     ?PhysicalRectToRelative@ScalingHelper@KeyboardHosting@@SA?AURect@Foundation@Windows@@AEBU345@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     __security_check_cookie
 */

__int64 __fastcall KeyboardHosting::ViewRectHelper::GetForegroundAppRect(struct Windows::Foundation::Rect *a1)
{
  HWND ForegroundWindow; // rax
  const char *v3; // r9
  HMONITOR v5; // rax
  int ScaleFactor; // eax
  float v7[4]; // [rsp+20h] [rbp-49h] BYREF
  float v8[4]; // [rsp+30h] [rbp-39h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-29h] BYREF
  RTL_SRWLOCK v10[12]; // [rsp+50h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *(_OWORD *)a1 = 0LL;
  ForegroundWindow = GetForegroundWindow();
  if ( ForegroundWindow )
  {
    Rect = 0LL;
    if ( !GetWindowRect(ForegroundWindow, &Rect) )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x20,
               (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\viewrecthelper.cpp",
               v3);
    }
    v5 = MonitorFromRect(&Rect, 2u);
    if ( !v5 )
    {
      return 2147549183LL;
    }
    KeyboardHosting::MonitorInformation::MonitorInformation((KeyboardHosting::MonitorInformation *)v10, v5);
    ScaleFactor = KeyboardHosting::MonitorInformation::GetScaleFactor(v10);
    v7[0] = (float)Rect.left;
    v7[1] = (float)Rect.top;
    v7[2] = (float)(Rect.right - Rect.left);
    v7[3] = (float)(Rect.bottom - Rect.top);
    *(__m128i *)a1 = _mm_loadu_si128((const __m128i *)KeyboardHosting::ScalingHelper::PhysicalRectToRelative(
                                                        v8,
                                                        v7,
                                                        ScaleFactor));
  }
  return 0LL;
}

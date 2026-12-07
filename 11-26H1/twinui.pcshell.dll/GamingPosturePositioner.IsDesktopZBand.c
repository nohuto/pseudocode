/*
 * XREFs of ?IsDesktopZBand@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?IsViewManaged@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     _lambda_325caa9883b68f22bf3e2fd0070a787a_::operator()
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 */

bool __fastcall GamingPosturePositioner::IsDesktopZBand(
        GamingPosturePositioner *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *))
{
  __int64 WindowForView; // rax
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+34h] [rbp+Ch]

  v5 = HIDWORD(this);
  v4 = 0;
  WindowForView = ApplicationViewHelpers::GetWindowForView(a2, (struct IApplicationView *)a2);
  return !WindowForView || !(unsigned int)GetWindowBand(WindowForView, (__int64)&v4) || v4 == 1;
}

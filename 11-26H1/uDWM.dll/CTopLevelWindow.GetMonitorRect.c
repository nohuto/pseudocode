/*
 * XREFs of ?GetMonitorRect@CTopLevelWindow@@AEAA_NPEBUtagRECT@@PEAU2@@Z
 * Callers:
 *     ?UpdateMarginsDependentOnStyle@CTopLevelWindow@@AEAA_NXZ
 * Callees:
 *     __security_check_cookie
 */

char __fastcall CTopLevelWindow::GetMonitorRect(CTopLevelWindow *this, const struct tagRECT *a2, struct tagRECT *a3)
{
  char v4; // bl
  HMONITOR v5; // rax
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  v5 = MonitorFromRect(a2, 0);
  if ( v5 && (memset(&mi, 0, sizeof(mi)), mi.cbSize = 40, GetMonitorInfoW(v5, &mi)) )
  {
    v4 = 1;
    *a3 = mi.rcWork;
  }
  else
  {
    *a3 = 0LL;
  }
  return v4;
}

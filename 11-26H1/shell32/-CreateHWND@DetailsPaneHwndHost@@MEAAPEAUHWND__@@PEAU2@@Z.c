/*
 * XREFs of ?CreateHWND@DetailsPaneHwndHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x18029A530
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0_lambda_d149519b8a064852313c1a08d1b4e2cb_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z @ 0x18020462C (--0_lambda_d149519b8a064852313c1a08d1b4e2cb_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z.c)
 *     _lambda_e958b71bc8fba989ba1b4a9fa58ccb0e_::operator() @ 0x18029A5B4 (_lambda_e958b71bc8fba989ba1b4a9fa58ccb0e_--operator().c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ @ 0x1803CA98C (-DetachDetailsPaneView@DetailsPaneHwndHost@@QEAAXXZ.c)
 */

HWND __fastcall DetailsPaneHwndHost::CreateHWND(void **this, HINSTANCE a2)
{
  _lambda_d149519b8a064852313c1a08d1b4e2cb_ *v3; // rax
  int v4; // eax
  _BYTE v6[16]; // [rsp+20h] [rbp-28h] BYREF
  HINSTANCE v7; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = a2;
  v3 = _lambda_d149519b8a064852313c1a08d1b4e2cb_::_lambda_d149519b8a064852313c1a08d1b4e2cb_(
         (_lambda_d149519b8a064852313c1a08d1b4e2cb_ *)v6,
         this,
         &v7);
  v4 = lambda_e958b71bc8fba989ba1b4a9fa58ccb0e_::operator()(v3);
  if ( v4 >= 0 )
    return (HWND)this[40];
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xCF,
    (int)"shell\\shell32\\detailspanehwndhost.cpp",
    (const char *)(unsigned int)v4);
  DetailsPaneHwndHost::DetachDetailsPaneView((DetailsPaneHwndHost *)this);
  return 0LL;
}

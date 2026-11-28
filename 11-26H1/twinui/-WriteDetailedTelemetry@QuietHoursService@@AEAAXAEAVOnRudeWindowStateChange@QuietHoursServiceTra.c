/*
 * XREFs of ?WriteDetailedTelemetry@QuietHoursService@@AEAAXAEAVOnRudeWindowStateChange@QuietHoursServiceTraceProvider@@PEAUHWND__@@PEBG_N2@Z @ 0x18009DEA0
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800D35E0 (-OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??$QuietHoursFullScreenProcess@PEBGHAEA_NAEAPEBGAEAKAEAK@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAX$$QEAPEBG$$QEAHAEA_NAEAPEBGAEAK4@Z @ 0x18009DFE8 (--$QuietHoursFullScreenProcess@PEBGHAEA_NAEAPEBGAEAKAEAK@OnRudeWindowStateChange@QuietHoursServi.c)
 *     ??$RudeWindowText@AEAY0BAE@G@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAXAEAY0BAE@G@Z @ 0x1800C60C0 (--$RudeWindowText@AEAY0BAE@G@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAXAEAY0B.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

void __fastcall QuietHoursService::WriteDetailedTelemetry(
        QuietHoursService *this,
        struct QuietHoursServiceTraceProvider::OnRudeWindowStateChange *a2,
        HWND a3,
        const WCHAR *a4,
        bool a5,
        const unsigned __int16 *a6)
{
  LPWSTR FileNameW; // rbx
  int v10; // [rsp+40h] [rbp-C0h] BYREF
  int WindowLongPtrW; // [rsp+44h] [rbp-BCh] BYREF
  int v12; // [rsp+48h] [rbp-B8h] BYREF
  const unsigned __int16 *v13; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR v14; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pString[264]; // [rsp+70h] [rbp-90h] BYREF

  v13 = a6;
  memset_0(pString, 0, 0x208uLL);
  FileNameW = 0LL;
  if ( InternalGetWindowText(a3, pString, 260) )
    QuietHoursServiceTraceProvider::OnRudeWindowStateChange::RudeWindowText<unsigned short (&)[260]>(a2, pString);
  WindowLongPtrW = GetWindowLongPtrW(a3, -16);
  v12 = 0;
  v10 = GetWindowLongPtrW(a3, -20);
  if ( a4 )
  {
    if ( PathIsFileSpecW(a4) )
      FileNameW = (LPWSTR)a4;
    else
      FileNameW = PathFindFileNameW(a4);
  }
  v14 = FileNameW;
  QuietHoursServiceTraceProvider::OnRudeWindowStateChange::QuietHoursFullScreenProcess<unsigned short const *,int,bool &,unsigned short const * &,unsigned long &,unsigned long &>(
    (_DWORD)a2,
    (unsigned int)&v14,
    (unsigned int)&v12,
    (unsigned int)&a5,
    (__int64)&v13,
    (__int64)&WindowLongPtrW,
    (__int64)&v10);
}

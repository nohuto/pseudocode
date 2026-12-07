/*
 * XREFs of ?WriteDetailedTelemetry@QuietHoursService@@AEAAXAEAVOnRudeWindowStateChange@QuietHoursServiceTraceProvider@@PEAUHWND__@@PEBG_N2@Z
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 * Callees:
 *     ??$QuietHoursFullScreenProcess@PEBGHAEA_NAEAPEBGAEAKAEAK@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAX$$QEAPEBG$$QEAHAEA_NAEAPEBGAEAK4@Z
 *     ??$RudeWindowText@AEAY0BAE@G@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAXAEAY0BAE@G@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall QuietHoursService::WriteDetailedTelemetry(
        QuietHoursService *this,
        struct QuietHoursServiceTraceProvider::OnRudeWindowStateChange *a2,
        HWND a3,
        const unsigned __int16 *a4,
        bool a5,
        const unsigned __int16 *a6)
{
  const WCHAR *FileNameW; // rbx
  int v10; // [rsp+40h] [rbp-C0h] BYREF
  int WindowLongPtrW; // [rsp+44h] [rbp-BCh] BYREF
  int v12; // [rsp+48h] [rbp-B8h] BYREF
  const WCHAR *v13; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v14; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pString[264]; // [rsp+70h] [rbp-90h] BYREF

  v13 = a6;
  memset_0(pString, 0, 0x208uLL);
  FileNameW = 0LL;
  if ( InternalGetWindowText(a3, pString, 260) )
  {
    QuietHoursServiceTraceProvider::OnRudeWindowStateChange::RudeWindowText<unsigned short (&)[260]>(
      (__int64)a2,
      pString);
  }
  WindowLongPtrW = GetWindowLongPtrW(a3, -16);
  v12 = 0;
  v10 = GetWindowLongPtrW(a3, -20);
  if ( a4 )
  {
    if ( PathIsFileSpecW(a4) )
    {
      FileNameW = a4;
    }
    else
    {
      FileNameW = PathFindFileNameW(a4);
    }
  }
  v14 = FileNameW;
  QuietHoursServiceTraceProvider::OnRudeWindowStateChange::QuietHoursFullScreenProcess<unsigned short const *,int,bool &,unsigned short const * &,unsigned long &,unsigned long &>(
    (__int64)a2,
    &v14,
    &v12,
    (char *)&a5,
    &v13,
    &WindowLongPtrW,
    &v10);
}

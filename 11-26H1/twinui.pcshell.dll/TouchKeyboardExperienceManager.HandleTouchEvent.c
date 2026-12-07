/*
 * XREFs of ?HandleTouchEvent@TouchKeyboardExperienceManager@@AEAAXAEAY0CA@$$CBE@Z
 * Callers:
 *     wistd::__function::__func__lambda_a51e24e15fdf40f4d1fd81dbe1cb4918__void___cdecl(unsigned_char_const_(&)[32])_::operator()
 * Callees:
 *     ??$OnTouchEvent@IAEA_NAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAIAEA_N1@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnModalityInfoChanged@TabTipAdapter@KeyboardHosting@@QEAAJUCoreKeyboardModalityInfo@Core@Text@Internal@UI@Windows@@@Z
 *     ?RememberModality@InvocationMethodTracker@KeyboardHosting@@QEAAXW4CoreKeyboardModality@Core@Text@Internal@UI@Windows@winrt@@@Z
 *     ?s_UnpackTouchEvent@CNotificationData@@SAXPEBXPEAW4TouchEventSource@IhmNotification@@PEAIPEA_JPEAKPEA_N5@Z
 */

void __fastcall TouchKeyboardExperienceManager::HandleTouchEvent(
        TouchKeyboardExperienceManager *this,
        unsigned __int8 (*a2)[32])
{
  unsigned int v3; // edi
  __int64 v4; // r8
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+44h] [rbp-2Ch] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  int v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-10h] BYREF
  int v13; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  bool v15; // [rsp+90h] [rbp+20h] BYREF
  bool v16; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int v17; // [rsp+A8h] [rbp+38h] BYREF

  v17 = 0;
  v8 = 0;
  v16 = 0;
  v15 = 0;
  CNotificationData::s_UnpackTouchEvent(
    (__int64 *)a2,
    (enum IhmNotification::TouchEventSource *)&v17,
    &v8,
    &v10,
    &v9,
    &v16,
    &v15);
  v3 = v17;
  TouchKeyboardExperienceTelemetryLogger::OnTouchEvent<unsigned int,bool &,bool &>(
    (BOOL *)&v17,
    (char *)&v16,
    (char *)&v15);
  v4 = *((_QWORD *)this + 72);
  if ( v4 )
  {
    v5 = 0;
    if ( v3 <= 1 )
    {
      v5 = v15 ? 16 : 2;
    }
    else if ( v3 == 4 )
    {
      if ( v8 - 256 > 9 )
      {
        if ( v8 == 514 || v8 == 517 )
        {
          v5 = 1;
        }
      }
      else
      {
        v5 = 4;
      }
    }
    v11 = 0;
    v10 = v5;
    v12 = v5;
    v13 = 0;
    v6 = KeyboardHosting::TabTipAdapter::OnModalityInfoChanged(v4, (int *)&v12);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6118LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    }
    v7 = *((_QWORD *)this + 275);
    if ( v7 )
    {
      KeyboardHosting::InvocationMethodTracker::RememberModality(v7, v5);
    }
  }
}

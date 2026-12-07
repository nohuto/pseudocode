/*
 * XREFs of ?OnTouchEventReceived@TouchKeyboardExperienceManager2@@EEAAXAEAY0CA@$$CBE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$OnTouchEvent@IAEA_NAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAIAEA_N1@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnModalityInfoChanged@TabTipAdapter@KeyboardHosting@@QEAAJUCoreKeyboardModalityInfo@Core@Text@Internal@UI@Windows@@@Z
 *     ?RememberModality@InvocationMethodTracker@KeyboardHosting@@QEAAXW4CoreKeyboardModality@Core@Text@Internal@UI@Windows@winrt@@@Z
 *     ?s_UnpackTouchEvent@CNotificationData@@SAXPEBXPEAW4TouchEventSource@IhmNotification@@PEAIPEA_JPEAKPEA_N5@Z
 */

void __fastcall TouchKeyboardExperienceManager2::OnTouchEventReceived(
        TouchKeyboardExperienceManager2 *this,
        unsigned __int8 (*a2)[32])
{
  unsigned int v3; // edi
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v8; // [rsp+44h] [rbp-2Ch] BYREF
  __int64 v9; // [rsp+48h] [rbp-28h] BYREF
  int v10; // [rsp+50h] [rbp-20h]
  __int64 v11; // [rsp+60h] [rbp-10h] BYREF
  int v12; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  bool v14; // [rsp+90h] [rbp+20h] BYREF
  bool v15; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int v16; // [rsp+A8h] [rbp+38h] BYREF

  v16 = 0;
  v7 = 0;
  v15 = 0;
  v14 = 0;
  CNotificationData::s_UnpackTouchEvent(
    (__int64 *)a2,
    (enum IhmNotification::TouchEventSource *)&v16,
    &v7,
    &v9,
    &v8,
    &v15,
    &v14);
  v3 = v16;
  TouchKeyboardExperienceTelemetryLogger::OnTouchEvent<unsigned int,bool &,bool &>(
    (BOOL *)&v16,
    (char *)&v15,
    (char *)&v14);
  if ( *((_QWORD *)this + 13) )
  {
    v4 = 0;
    if ( v3 <= 1 )
    {
      v4 = v14 ? 16 : 2;
    }
    else if ( v3 == 4 )
    {
      if ( v7 - 256 > 9 )
      {
        if ( v7 == 514 || v7 == 517 )
        {
          v4 = 1;
        }
      }
      else
      {
        v4 = 4;
      }
    }
    v10 = 0;
    v9 = v4;
    v11 = v4;
    v12 = 0;
    v5 = KeyboardHosting::TabTipAdapter::OnModalityInfoChanged(*((_QWORD *)this + 13), (int *)&v11);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1279LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v5);
    }
    v6 = *((_QWORD *)this + 22);
    if ( v6 )
    {
      KeyboardHosting::InvocationMethodTracker::RememberModality(v6, v4);
    }
  }
}

/*
 * XREFs of ??0CInputTouchPadSingleton@Input@SystemSettings@@QEAA@XZ @ 0x180003F10
 * Callers:
 *     SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x180001D80 (SystemSettings--Input--_dynamic_initializer_for__g_InputTouchPadSingleton__.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

__int64 *__fastcall SystemSettings::Input::CInputTouchPadSingleton::CInputTouchPadSingleton(
        SystemSettings::Input::CInputTouchPadSingleton *this)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned int v6; // edx
  __int64 v7; // rdx
  signed int LastError; // eax
  unsigned int v9; // edx
  __int64 v10; // rdi
  SystemSettings::Input::CInputTouchPadSingleton *v11; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+68h] [rbp+10h] BYREF

  v11 = this;
  SystemSettings::Input::g_InputTouchPadSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_180373E78 = 0;
  qword_180373E80 = 0LL;
  word_180373E98 = 0;
  byte_180373E9A = 0;
  InitializeCriticalSectionEx(&stru_180373EA0, 0, 0);
  dword_180373EC8 = 0;
  InitializeCriticalSectionEx(&stru_180373ED0, 0, 0);
  qword_180373E90 = (__int64)&qword_180373E88;
  qword_180373E88 = (__int64)&qword_180373E88;
  SystemSettings::Input::g_InputTouchPadSingleton = (__int64)&SystemSettings::Input::CInputTouchPadSingleton::`vftable';
  qword_180373F2C = 0xFFFFFFFFLL;
  qword_180373EF8 = 0LL;
  byte_180373F00 = 0;
  qword_180373F08 = 0LL;
  dword_180373F10 = -2147418113;
  *(_QWORD *)&stru_180373F18.Data1 = 0LL;
  stru_180373F18.Data4[0] = 0;
  *(_QWORD *)&stru_180373F18.Data4[4] = 0LL;
  qword_180373F34 = 0LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v11) = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    LODWORD(v11) = __g_tracingTlsSlot;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      90,
      (unsigned int)&WPP_62ca0b04b9fc29929c1006ba685d05ac_Traceguids,
      (unsigned int)&asc_180276150[v7],
      (char)&SystemSettings::Input::g_InputTouchPadSingleton);
  }
  *(_DWORD *)&stru_180373F18.Data4[4] = 0;
  if ( (unsigned int)GetPrecisionTouchPadConfiguration(&stru_180373F18.Data4[4]) )
  {
    v4 = 0LL;
  }
  else
  {
    LastError = GetLastError();
    v4 = (unsigned int)LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      91,
      (unsigned int)&WPP_62ca0b04b9fc29929c1006ba685d05ac_Traceguids,
      (unsigned int)&asc_180276150[v10],
      (char)&SystemSettings::Input::g_InputTouchPadSingleton,
      v4);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(
    &v11,
    v3,
    v4);
  return &SystemSettings::Input::g_InputTouchPadSingleton;
}

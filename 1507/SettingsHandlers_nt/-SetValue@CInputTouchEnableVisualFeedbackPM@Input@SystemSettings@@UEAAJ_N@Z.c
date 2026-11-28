/*
 * XREFs of ?SetValue@CInputTouchEnableVisualFeedbackPM@Input@SystemSettings@@UEAAJ_N@Z @ 0x18017F470
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?SetTouchVisualFeedback@Input@SystemSettings@@YAJI@Z @ 0x18017F2A8 (-SetTouchVisualFeedback@Input@SystemSettings@@YAJI@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchEnableVisualFeedbackPM::SetValue(
        SystemSettings::Input::CInputTouchEnableVisualFeedbackPM *this,
        unsigned __int8 a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  unsigned int v8; // esi
  unsigned int v9; // edx
  __int64 v10; // rdi
  __int64 v12; // [rsp+28h] [rbp-30h]
  int v13; // [rsp+28h] [rbp-30h]
  DWORD v14; // [rsp+68h] [rbp+10h] BYREF
  int TlsValue; // [rsp+70h] [rbp+18h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v14 = __g_tracingTlsSlot;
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
    v13 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      &WPP_62ca0b04b9fc29929c1006ba685d05ac_Traceguids,
      &asc_180276150[v7],
      this,
      v13);
  }
  v8 = SystemSettings::Input::SetTouchVisualFeedback((PVOID)((unsigned int)(a2 != 0) + 1));
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(v12) = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_62ca0b04b9fc29929c1006ba685d05ac_Traceguids,
      &asc_180276150[v10],
      this,
      v12);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return v8;
}

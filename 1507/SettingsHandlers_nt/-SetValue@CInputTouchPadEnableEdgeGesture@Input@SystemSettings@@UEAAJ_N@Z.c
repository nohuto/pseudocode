/*
 * XREFs of ?SetValue@CInputTouchPadEnableEdgeGesture@Input@SystemSettings@@UEAAJ_N@Z @ 0x18017F5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 *     ?Instance@SettingsHandlersLogging@@KAPEAV1@XZ @ 0x1801562DC (-Instance@SettingsHandlersLogging@@KAPEAV1@XZ.c)
 *     ?SetTouchPadEdgyEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z @ 0x18017E878 (-SetTouchPadEdgyEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadEnableEdgeGesture::SetValue(
        SystemSettings::Input::CInputTouchPadEnableEdgeGesture *this,
        unsigned __int8 a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v4; // rcx
  _DWORD *Value; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  unsigned int v8; // esi
  const struct _TlgProvider_t *v9; // rcx
  const struct _TlgProvider_t *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rdi
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-41h]
  int pDataa; // [rsp+28h] [rbp-41h]
  __int64 v16; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-31h] BYREF
  _DWORD TlsValue[4]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v19[32]; // [rsp+50h] [rbp-19h] BYREF
  int *v20; // [rsp+70h] [rbp+7h]
  int v21; // [rsp+78h] [rbp+Fh]
  int v22; // [rsp+7Ch] [rbp+13h]
  char *v23; // [rsp+80h] [rbp+17h]
  int v24; // [rsp+88h] [rbp+1Fh]
  int v25; // [rsp+8Ch] [rbp+23h]

  LODWORD(v16) = -1;
  Value = TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue[0] = 0;
    Value = TlsValue;
    LODWORD(v16) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    pDataa = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      &WPP_62ca0b04b9fc29929c1006ba685d05ac_Traceguids,
      &asc_180276150[v7],
      this,
      pDataa,
      v16);
  }
  v8 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadEdgyEnabled(v4, a2);
  v9 = (const struct _TlgProvider_t *)*((_QWORD *)SettingsHandlersLogging::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(v9, 0x200000000000uLL) )
  {
    v22 = 0;
    v25 = 0;
    v20 = (int *)&v17;
    HIDWORD(v16) = a2;
    v23 = (char *)&v16 + 4;
    v17 = v8;
    v21 = 4;
    v24 = 4;
    TlgWrite(v10, &unk_18029F1E4, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v19);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(pData) = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      &WPP_62ca0b04b9fc29929c1006ba685d05ac_Traceguids,
      &asc_180276150[v12],
      this,
      pData);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v16);
  return v8;
}

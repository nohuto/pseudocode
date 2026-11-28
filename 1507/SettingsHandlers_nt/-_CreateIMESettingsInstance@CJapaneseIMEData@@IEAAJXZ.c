/*
 * XREFs of ?_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ @ 0x180106F48
 * Callers:
 *     ?SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z @ 0x180104664 (-SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z.c)
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x1801095C0 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CJapaneseIMEData::_CreateIMESettingsInstance(CJapaneseIMEData *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  unsigned __int32 Instance; // esi
  unsigned int v5; // edx
  __int64 v6; // rdi
  unsigned __int32 v8; // [rsp+28h] [rbp-40h]
  DWORD v9; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v11; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v9 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v9 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v11 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Cu,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Cu,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        &asc_180274330[479LL - v3],
        this);
  }
  Instance = CoCreateInstance(
               &CLSID_CImeSettingsJpn,
               0LL,
               1u,
               &GUID_92330f18_dc75_4932_bc91_5e992bb02809,
               (LPVOID *)this + 2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    v8 = Instance;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Du,
      &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
      &asc_180274330[v6],
      this,
      v8,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
  return Instance;
}

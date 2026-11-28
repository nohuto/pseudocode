/*
 * XREFs of ?SetCloudSuggestionEnabled@CJapaneseIMEData@@QEAAJ_N@Z @ 0x180102EB0
 * Callers:
 *     ?SetValue@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18013BCD0 (-SetValue@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?_Initialize@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@IEAAJXZ @ 0x18013C0C4 (-_Initialize@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18010B264 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CJapaneseIMEData::SetCloudSuggestionEnabled(CJapaneseIMEData *this, bool a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  unsigned int v6; // esi
  unsigned int v7; // edx
  __int64 v8; // rdi
  int v10; // [rsp+28h] [rbp-40h]
  DWORD v11; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x34u,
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
        0x34u,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        &asc_180274330[479LL - v5],
        this);
  }
  if ( (int)_SetBoolValueInSubKey(L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME", L"CloudSuggestion", a2) >= 0 )
    *((_BYTE *)this + 7) = a2;
  v6 = _SetBoolValueInSubKey(L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME", L"OnDemandCloudSuggestion", 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v10 = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x35u,
      &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
      &asc_180274330[v8],
      this,
      v10,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
  return v6;
}

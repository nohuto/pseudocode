/*
 * XREFs of ?SetKanaInputEnabled@CJapaneseIMEData@@QEAAJ_N@Z @ 0x180104664
 * Callers:
 *     ?SetValue@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18013BD10 (-SetValue@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_CommitChanges@CJapaneseIMEData@@AEAAJXZ @ 0x180106168 (-_CommitChanges@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ @ 0x180106F48 (-_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ.c)
 *     ?_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ @ 0x180107AFC (-_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CJapaneseIMEData::SetKanaInputEnabled(CJapaneseIMEData *this, unsigned __int8 a2)
{
  int *Value; // r14
  PVOID *v5; // rcx
  unsigned int v6; // edx
  int IMESettingsInstance; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned int v10; // edx
  __int64 v11; // r15
  int v13; // [rsp+28h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  DWORD v15; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v17; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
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
        0x32u,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        &asc_180274330[479LL - v6],
        this);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*((_QWORD *)this + 2) )
  {
    IMESettingsInstance = CJapaneseIMEData::_CreateIMESettingsInstance(this);
    v8 = IMESettingsInstance;
    if ( IMESettingsInstance < 0 )
    {
      v9 = 948LL;
LABEL_18:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
        (const char *)(unsigned int)IMESettingsInstance);
      goto LABEL_29;
    }
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a2 != *((_BYTE *)this + 4) )
  {
    IMESettingsInstance = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 32LL))(
                            *((_QWORD *)this + 2),
                            a2);
    v8 = IMESettingsInstance;
    if ( IMESettingsInstance < 0 )
    {
      v9 = 953LL;
      goto LABEL_18;
    }
    *((_BYTE *)this + 4) = a2;
    if ( a2 )
    {
      CJapaneseIMEData::_EnableCompatibilityKeyboard(this);
      CJapaneseIMEData::_CommitChanges(this);
    }
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = 0;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0x33u,
      &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
      &asc_180274330[v11],
      this,
      v13,
      -2LL);
  }
  v8 = 0;
LABEL_29:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return v8;
}

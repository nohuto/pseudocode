/*
 * XREFs of ??$GetInterface@UIConfigMgr@@@CIMECommonLogic@@QEAAJPEAV?$ComPtr@UIConfigMgr@@@WRL@Microsoft@@@Z @ 0x1800FC598
 * Callers:
 *     ?_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ @ 0x180106BC4 (-_CreateIMESettingsInstance@CCHTBopomofoIMEData@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ @ 0x180106DD4 (-_CreateIMESettingsInstance@CIMECommonLogic@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CIMECommonLogic::GetInterface<IConfigMgr>(CIMECommonLogic *a1, __int64 *a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  int IMESettingsInstance; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned int v9; // edx
  __int64 v10; // r14
  int v12; // [rsp+28h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD v14; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v16; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Au,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Au,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        &asc_180274330[479LL - v5],
        a1);
  }
  if ( !*((_QWORD *)a1 + 3) )
  {
    IMESettingsInstance = CIMECommonLogic::_CreateIMESettingsInstance(a1);
    v7 = IMESettingsInstance;
    if ( IMESettingsInstance < 0 )
    {
      v8 = 828LL;
LABEL_15:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
        (const char *)(unsigned int)IMESettingsInstance);
      goto LABEL_23;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  IMESettingsInstance = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 3))(
                          *((_QWORD *)a1 + 3),
                          &GUID_aa54aecc_c1ef_431d_a23b_66347bb91323,
                          a2);
  v7 = IMESettingsInstance;
  if ( IMESettingsInstance < 0 )
  {
    v8 = 830LL;
    goto LABEL_15;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Bu,
      &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
      &asc_180274330[v10],
      a1,
      v12,
      -2LL);
  }
  v7 = 0;
LABEL_23:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return v7;
}

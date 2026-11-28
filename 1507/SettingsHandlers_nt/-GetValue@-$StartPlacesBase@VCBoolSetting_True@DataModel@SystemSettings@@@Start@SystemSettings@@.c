/*
 * XREFs of ?GetValue@?$StartPlacesBase@VCBoolSetting_True@DataModel@SystemSettings@@@Start@SystemSettings@@UEAA_NXZ @ 0x1801E72A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_FindTileInView@?$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSettings@@AEAAJPEAUITileViewInformation@@PEBGPEAPEAUITileInfo@@@Z @ 0x1801E9444 (-_FindTileInView@-$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSe.c)
 *     ?_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager@@@Z @ 0x1801E9620 (-_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int8 __fastcall SystemSettings::Start::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_True>::GetValue(
        __int64 a1)
{
  _DWORD *Value; // rsi
  unsigned __int8 v3; // r14
  unsigned int v4; // ecx
  struct ITileManager **v5; // r9
  int ViewModel; // eax
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // r15
  int v13; // [rsp+28h] [rbp-28h]
  _QWORD v14[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  DWORD v16; // [rsp+98h] [rbp+48h] BYREF
  struct _GUID v17; // [rsp+A0h] [rbp+50h] BYREF

  Value = TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = v17.Data4;
    *(_DWORD *)v17.Data4 = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, v17.Data4);
  }
  v3 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_d8cdbcbeb0505eb2069ba693c7883913_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_d8cdbcbeb0505eb2069ba693c7883913_Traceguids,
        &asc_180302770[479LL - v4],
        a1);
  }
  *(_QWORD *)&v17.Data1 = 0LL;
  v14[0] = 0x41D8373AA38A2C2CLL;
  v14[1] = 0x27943A3B53AA8A1LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  ViewModel = SystemSettings::Start::_GetViewModel((SystemSettings::Start *)v14, &v17, 0LL, v5);
  if ( ViewModel < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1A9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
      (const char *)(unsigned int)ViewModel);
LABEL_13:
    v3 = 0;
    goto LABEL_14;
  }
  v7 = *(_QWORD *)&v17.Data1;
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 264LL))(a1);
  if ( (unsigned int)SystemSettings::Start::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_False>::_FindTileInView(
                       v9,
                       v7,
                       v8,
                       0LL) )
    goto LABEL_13;
LABEL_14:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = v3;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Fu,
      &WPP_d8cdbcbeb0505eb2069ba693c7883913_Traceguids,
      &asc_180302770[v11],
      a1,
      v13,
      -2LL,
      Value);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return v3;
}

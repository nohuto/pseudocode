/*
 * XREFs of ?GetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801DEDD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021690 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetValueHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDENTIFIER@@HPEA_N@Z @ 0x1801DEF34 (-GetValueHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDEN.c)
 */

__int64 __fastcall SystemSettings::VirtualDesktops::TaskbarFilter::GetValue(
        SystemSettings::VirtualDesktops::TaskbarFilter *this,
        struct IInspectable **a2)
{
  int *Value; // rax
  __int64 v5; // r8
  int *p_TlsValue; // rbx
  unsigned int v7; // ecx
  int ValueHelper; // esi
  struct IInspectable **v9; // r8
  wchar_t *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rdi
  char v14; // [rsp+60h] [rbp+8h] BYREF
  DWORD v15; // [rsp+68h] [rbp+10h] BYREF
  int TlsValue; // [rsp+70h] [rbp+18h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_6e79a523180ca6af0d3eaf4e6d0b4a88_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_6e79a523180ca6af0d3eaf4e6d0b4a88_Traceguids,
        &asc_180301330[479LL - v7],
        this);
  }
  *a2 = 0LL;
  ValueHelper = SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetValueHelper(
                  (char *)this + 184,
                  5LL,
                  v5,
                  &v14);
  if ( ValueHelper >= 0 )
  {
    v10 = L"SystemSettings_VirtualDesktops_TaskbarFilter_On";
    if ( !v14 )
      v10 = L"SystemSettings_VirtualDesktops_TaskbarFilter_Off";
    ValueHelper = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v10, a2, v9);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *p_TlsValue;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_6e79a523180ca6af0d3eaf4e6d0b4a88_Traceguids,
      &asc_180301330[v12],
      this,
      ValueHelper);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)ValueHelper;
}

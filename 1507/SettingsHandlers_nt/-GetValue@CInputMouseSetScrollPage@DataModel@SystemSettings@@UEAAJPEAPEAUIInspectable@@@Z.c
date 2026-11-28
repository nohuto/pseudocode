/*
 * XREFs of ?GetValue@CInputMouseSetScrollPage@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180178990
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021690 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInputMouseSetScrollPage::GetValue(
        SystemSettings::DataModel::CInputMouseSetScrollPage *this,
        struct IInspectable **a2)
{
  int *Value; // rax
  struct IInspectable **v5; // r8
  int *p_TlsValue; // rbx
  unsigned int v7; // ecx
  wchar_t *v8; // rcx
  unsigned int ResourceStringValue; // esi
  unsigned int v10; // edx
  __int64 v11; // rdi
  DWORD v13; // [rsp+58h] [rbp+10h] BYREF
  int TlsValue; // [rsp+60h] [rbp+18h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v13 = __g_tracingTlsSlot;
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
        &WPP_12673a5cb0134be1ae458f066632f7a5_Traceguids,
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
        &WPP_12673a5cb0134be1ae458f066632f7a5_Traceguids,
        &asc_1802F7640[479LL - v7],
        this);
  }
  *a2 = 0LL;
  v8 = L"SystemSettings_Input_Mouse_Page";
  if ( !dword_180373E6C )
    v8 = L"SystemSettings_Input_Mouse_Line";
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v8, a2, v5);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *p_TlsValue;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_12673a5cb0134be1ae458f066632f7a5_Traceguids,
      &asc_1802F7640[v11],
      this,
      ResourceStringValue);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return ResourceStringValue;
}

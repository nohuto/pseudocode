/*
 * XREFs of ?get_Description@CTokenError@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18003F680
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18003A8B8 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTokenError::get_Description(
        SystemSettings::DataModel::CTokenError *this,
        HSTRING *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v6; // ecx
  unsigned int ResourceStringById; // edi
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  HSTRING *v9; // r8
  wchar_t *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rsi
  unsigned int v14; // [rsp+28h] [rbp-30h]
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
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Cu,
        &WPP_66a33fb25465df8fc2170054e19758dd_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Cu,
        &WPP_66a33fb25465df8fc2170054e19758dd_Traceguids,
        &asc_1802D3AB0[479LL - v6],
        this);
  }
  *a2 = 0LL;
  ResourceStringById = -2147467259;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v10 = L"SystemSettings_Activation_TOKEN_ERROR";
    if ( !*(_BYTE *)(*((_QWORD *)Current + 26) + 4LL) )
      v10 = L"SystemSettings_Activation_ONLINE_ERROR";
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, a2, v9);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *p_TlsValue;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = ResourceStringById;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x7Du,
      &WPP_66a33fb25465df8fc2170054e19758dd_Traceguids,
      &asc_1802D3AB0[v12],
      this,
      v14);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return ResourceStringById;
}

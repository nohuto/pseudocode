/*
 * XREFs of ?GetValue@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180056670
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_GetCurrentSelection@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@AEAAJXZ @ 0x18005C430 (-_GetCurrentSelection@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataDuration::GetValue(
        SystemSettings::DataModel::CBatterySaverUsageDataDuration *this,
        struct IInspectable **a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  int CurrentSelection; // esi
  __int64 v7; // rax
  __int64 v8; // rdi
  USHORT v9; // dx
  TRACEHANDLE v10; // rcx
  unsigned __int16 **v11; // r8
  unsigned int v12; // edx
  unsigned int v13; // edx
  __int64 v14; // rdi
  USHORT v15; // dx
  TRACEHANDLE v16; // rcx
  struct IInspectable *v17; // rax
  unsigned int v18; // ecx
  int v20; // [rsp+28h] [rbp-38h]
  int v21; // [rsp+28h] [rbp-38h]
  unsigned __int16 *v22; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h]
  __int64 v24; // [rsp+50h] [rbp-10h]
  DWORD v25; // [rsp+98h] [rbp+38h] BYREF
  struct IInspectable *v26; // [rsp+A0h] [rbp+40h] BYREF
  int TlsValue; // [rsp+A8h] [rbp+48h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v25 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v25 = __g_tracingTlsSlot;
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
        0xD9u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD9u,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v5],
        this);
  }
  *a2 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  CurrentSelection = SystemSettings::DataModel::CBatterySaverUsageDataDuration::_GetCurrentSelection(this);
  if ( CurrentSelection < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v7 = (unsigned int)(5 * *Value);
      if ( (unsigned int)v7 > 0x1E1 )
        v8 = 0LL;
      else
        v8 = 479 - v7;
      v9 = 218;
      v10 = *((_QWORD *)WPP_GLOBAL_Control + 2);
LABEL_24:
      v20 = CurrentSelection;
      WPP_SF_sqd(v10, v9, &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids, &asc_180271260[v8], this, v20, -2LL, Value);
      goto LABEL_40;
    }
    goto LABEL_40;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  v23 = -1LL;
  v24 = -1LL;
  CurrentSelection = SystemSettings::DataModel::GetResourceStringById(
                       **((SystemSettings::DataModel ***)this + 34),
                       &v22,
                       v11);
  if ( CurrentSelection >= 0 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    CurrentSelection = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v22, &v26);
    if ( CurrentSelection >= 0 )
    {
      v17 = v26;
      v26 = 0LL;
      *a2 = v17;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_39;
      v18 = 5 * *Value;
      if ( v18 > 0x1E1 )
        v14 = 0LL;
      else
        v14 = 479LL - v18;
      v15 = 221;
      v16 = *((_QWORD *)WPP_GLOBAL_Control + 2);
    }
    else
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_39;
      v13 = 5 * *Value;
      if ( v13 > 0x1E1 )
        v14 = 0LL;
      else
        v14 = 479LL - v13;
      v15 = 220;
      v16 = *((_QWORD *)WPP_GLOBAL_Control + 2);
    }
    v21 = CurrentSelection;
    WPP_SF_sqd(v16, v15, &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids, &asc_180271260[v14], this, v21, -2LL, Value);
LABEL_39:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    goto LABEL_40;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v12;
    v9 = 219;
    v10 = *((_QWORD *)WPP_GLOBAL_Control + 2);
    goto LABEL_24;
  }
LABEL_40:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
  return (unsigned int)CurrentSelection;
}

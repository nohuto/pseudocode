/*
 * XREFs of ?CreateInstance@CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@SAJPEAVCConnectionNetworkProfileItemSetting@23@_NPEAPEAV123@@Z @ 0x1800898FC
 * Callers:
 *     ?CreateInstance@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@SAJAEBU_GUID@@PEBG_NPEAPEAV123@@Z @ 0x180089BE4 (-CreateInstance@CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@SAJAEBU_GUID@@PEB.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@VCConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@@Z @ 0x1800185AC (--4-$ComPtr@VCConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ??$Make@VCConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x180085264 (--$Make@VCConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft.c)
 *     WPP_SF_sqlq @ 0x18009A1B0 (WPP_SF_sqlq.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting::CreateInstance(
        struct SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *a1,
        char a2,
        struct SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting **a3)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  unsigned int v9; // esi
  struct SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting *v10; // rax
  PVOID *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rdx
  unsigned int v14; // edx
  __int64 v15; // rdi
  __int64 v17; // [rsp+20h] [rbp-40h]
  int TlsValue; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h]
  int *v20; // [rsp+50h] [rbp-10h]
  DWORD v21; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+48h] BYREF

  v19 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqlq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (_DWORD)WPP_GLOBAL_Control,
      (unsigned int)"                                                                                                    "
                    "                                                                                                    "
                    "                                                                                                    "
                    "                                                                                                    "
                    "                                                                                ",
      (unsigned int)&asc_1802DA530[v8],
      (char)a1,
      a2,
      (char)a3);
  }
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting>(&v22);
  if ( v22 )
  {
    v9 = 0;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CConnectionNetworkProfileItemSetting>::operator=(
      (__int64 *)(v22 + 208),
      (__int64)a1);
    *(_BYTE *)(v22 + 200) = a2;
    v10 = (struct SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting *)v22;
    v22 = 0LL;
    *a3 = v10;
    v11 = (PVOID *)WPP_GLOBAL_Control;
  }
  else
  {
    v9 = -2147024882;
    v11 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_25;
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v12 = 5 * (*Value + 1);
      if ( v12 > 0x1E1 )
        v13 = 0LL;
      else
        v13 = 479LL - v12;
      LODWORD(v17) = -2147024882;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x94u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[v13],
        v17);
      v11 = (PVOID *)WPP_GLOBAL_Control;
    }
  }
  if ( v11 != &WPP_GLOBAL_Control && *((char *)v11 + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    LODWORD(v17) = v9;
    WPP_SF_sD((TRACEHANDLE)v11[2], 0x95u, &WPP_7e270e540b70192176858806ac391d41_Traceguids, &asc_1802DA530[v15], v17);
  }
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return v9;
}

/*
 * XREFs of ?CreateInstance@CBatterySaverBackgroundApp@DataModel@SystemSettings@@SAJPEAVCAppTileData@StorageSenseHandlers@3@HPEAUHSTRING__@@W4ApplistCategory@23@PEAPEAV123@@Z @ 0x18004E1A0
 * Callers:
 *     ?_InsertNewAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJPEAVCAppTileData@StorageSenseHandlers@3@HPEAUHSTRING__@@@Z @ 0x18005C658 (-_InsertNewAppSetting@CBatterySaverSettingBackgourndAppList@DataModel@SystemSettings@@AEAAJPEAVC.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     ??$Make@VCBatterySaverBackgroundApp@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverBackgroundApp@DataModel@SystemSettings@@@12@XZ @ 0x1800495C8 (--$Make@VCBatterySaverBackgroundApp@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ??4?$ComPtr@V?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAV?$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x18004BF90 (--4-$ComPtr@V-$CGenericAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSe.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBackgroundApp::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _QWORD *a5)
{
  int *Value; // rbx
  unsigned int v9; // ecx
  __int64 v10; // rcx
  _QWORD *v11; // rsi
  unsigned int v12; // esi
  unsigned int v13; // edx
  __int64 v14; // rdi
  _QWORD *v15; // rax
  unsigned int v16; // ecx
  __int64 v17; // rdi
  DWORD v19; // [rsp+30h] [rbp-48h] BYREF
  int TlsValue; // [rsp+38h] [rbp-40h] BYREF
  __int64 v21[4]; // [rsp+40h] [rbp-38h] BYREF

  v21[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21[2] = (__int64)Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15Fu,
      &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
      &asc_180271260[v10]);
  }
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBatterySaverBackgroundApp>(v21);
  v11 = (_QWORD *)v21[0];
  if ( v21[0] )
  {
    v15 = operator new(0x18uLL);
    v21[3] = (__int64)v15;
    if ( v15 )
    {
      *(_DWORD *)v15 = 7;
      v15[1] = SystemSettings::DataModel::CBatterySaverBackgroundApp::CreateInstance;
      *((_DWORD *)v15 + 4) = a4;
    }
    v11[8] = v15;
    v11[26] = a3;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CActionSetting>>::operator=(
      v11 + 24,
      a1);
    v11[25] = 0LL;
    v21[0] = 0LL;
    *a5 = v11;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v16 = 5 * *Value;
      if ( v16 > 0x1E1 )
        v17 = 0LL;
      else
        v17 = 479LL - v16;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        353,
        (unsigned int)&WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        (unsigned int)&asc_180271260[v17],
        0);
    }
    v12 = 0;
  }
  else
  {
    v12 = -2147024882;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v13 = 5 * *Value;
      if ( v13 > 0x1E1 )
        v14 = 0LL;
      else
        v14 = 479LL - v13;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        352,
        (unsigned int)&WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        (unsigned int)&asc_180271260[v14],
        14);
    }
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return v12;
}

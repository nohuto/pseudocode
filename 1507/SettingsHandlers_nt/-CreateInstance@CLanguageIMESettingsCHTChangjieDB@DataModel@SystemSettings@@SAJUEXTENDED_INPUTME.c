/*
 * XREFs of ?CreateInstance@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x180135A0C
 * Callers:
 *     ?CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x18013631C (-CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sS @ 0x180026BF8 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ??$Make@VCLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@@12@XZ @ 0x180127F08 (--$Make@VCLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB::CreateInstance(__int64 a1, _QWORD *a2)
{
  int *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rcx
  _OWORD *v7; // rsi
  int v8; // r15d
  _OWORD *v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // edx
  __int64 v12; // r14
  __int64 v14; // [rsp+20h] [rbp-68h]
  DWORD v15; // [rsp+30h] [rbp-58h] BYREF
  _OWORD *v16; // [rsp+38h] [rbp-50h] BYREF
  int TlsValue; // [rsp+40h] [rbp-48h] BYREF
  __int64 v18; // [rsp+48h] [rbp-40h]
  int *v19; // [rsp+50h] [rbp-38h]

  v18 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x24u,
      &WPP_e6f5b8a435ddf55202d0337fbd29d5c4_Traceguids,
      &asc_1802EA310[v6],
      (const wchar_t *)(a1 + 888));
  }
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB>(&v16);
  v7 = v16;
  if ( v16 )
  {
    v8 = (**(__int64 (__fastcall ***)(_OWORD *, GUID *, _QWORD *))v16)(
           v16,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a2);
    if ( v8 >= 0 )
    {
      v9 = v7 + 2;
      v10 = 15LL;
      do
      {
        *v9 = *(_OWORD *)a1;
        v9[1] = *(_OWORD *)(a1 + 16);
        v9[2] = *(_OWORD *)(a1 + 32);
        v9[3] = *(_OWORD *)(a1 + 48);
        v9[4] = *(_OWORD *)(a1 + 64);
        v9[5] = *(_OWORD *)(a1 + 80);
        v9[6] = *(_OWORD *)(a1 + 96);
        v9 += 8;
        *(v9 - 1) = *(_OWORD *)(a1 + 112);
        a1 += 128LL;
        --v10;
      }
      while ( v10 );
      *v9 = *(_OWORD *)a1;
      *((_DWORD *)v9 + 4) = *(_DWORD *)(a1 + 16);
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(v14) = v8;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x25u,
      &WPP_e6f5b8a435ddf55202d0337fbd29d5c4_Traceguids,
      &asc_1802EA310[v12],
      v14);
  }
  if ( v7 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)v8;
}

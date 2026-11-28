/*
 * XREFs of ?LogNetworkActivationEvent@PdcNetworkActivation@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004DE70
 * Callers:
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004DE00 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$_Resetp@VCProperty@Diagnostics@Microsoft@@@?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEAAXPEAVCProperty@Diagnostics@Microsoft@@@Z @ 0x180026EC0 (--$_Resetp@VCProperty@Diagnostics@Microsoft@@@-$shared_ptr@VCProperty@Diagnostics@Microsoft@@@st.c)
 *     ?AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18004E0C0 (-AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_ea_18004E0C0.c)
 *     ?AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18004E164 (-AddValueToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_ea_18004E164.c)
 *     ?CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ @ 0x18004E4D4 (-CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJPEBGV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@_KW4TriggerLatency@@W4TriggerPersistence@@_N@Z @ 0x1800645F8 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJPEBGV-$shared_ptr@VCProperty@Diagno.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::LogNetworkActivationEvent(void **this)
{
  DWORD TickCount; // edi
  _QWORD *v3; // rax
  Microsoft::Diagnostics::CProperty *v4; // rbx
  Microsoft::Diagnostics::CProperty *v5; // r8
  char v6; // [rsp+20h] [rbp-F8h]
  char v7; // [rsp+28h] [rbp-F0h]
  Microsoft::Diagnostics::CProperty *v8[2]; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v9; // [rsp+40h] [rbp-D8h] BYREF
  void *v10[4]; // [rsp+50h] [rbp-C8h] BYREF
  void *v11[4]; // [rsp+70h] [rbp-A8h] BYREF
  void *v12[4]; // [rsp+90h] [rbp-88h] BYREF
  void *v13[4]; // [rsp+B0h] [rbp-68h] BYREF
  void *v14[6]; // [rsp+D0h] [rbp-48h] BYREF

  v14[4] = (void *)-2LL;
  try
  {
    TickCount = GetTickCount();
    v3 = operator new(0x38uLL);
    if ( v3 )
    {
      *(_DWORD *)v3 = 0;
      v3[1] = 0LL;
      v3[2] = 0LL;
      v3[3] = 0LL;
      v3[4] = 0LL;
      v3[5] = 0LL;
      v3[6] = 0LL;
      *((_DWORD *)v3 + 1) = 1;
    }
    else
    {
      v3 = 0LL;
    }
    *(_OWORD *)v8 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(
      v8,
      (Microsoft::Diagnostics::CProperty *)v3);
    v4 = v8[0];
    Microsoft::Diagnostics::CProperty::CreateStructure(v8[0]);
    v10[3] = (void *)7;
    v10[2] = 0LL;
    LOWORD(v10[0]) = 0;
    std::wstring::assign(v10, this + 1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v12[3] = (void *)7;
    v12[2] = 0LL;
    LOWORD(v12[0]) = 0;
    std::wstring::assign(v12, (char *)L"Name", 4uLL);
    Microsoft::Diagnostics::CProperty::AddValueToStructure(v4, v12, v10);
    v11[3] = (void *)7;
    v11[2] = 0LL;
    LOWORD(v11[0]) = 0;
    std::wstring::assign(v11, (char *)L"Start", 5uLL);
    Microsoft::Diagnostics::CProperty::AddValueToStructure(v4, v11, *((unsigned int *)this + 10));
    v14[3] = (void *)7;
    v14[2] = 0LL;
    LOWORD(v14[0]) = 0;
    std::wstring::assign(v14, (char *)L"End", 3uLL);
    Microsoft::Diagnostics::CProperty::AddValueToStructure(v4, v14, TickCount);
    v13[3] = (void *)7;
    v13[2] = 0LL;
    LOWORD(v13[0]) = 0;
    std::wstring::assign(v13, (char *)L"Length", 6uLL);
    Microsoft::Diagnostics::CProperty::AddValueToStructure(v4, v13, TickCount - *((_DWORD *)this + 10));
    v9 = 0LL;
    v5 = v8[1];
    if ( v8[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v8[1] + 2);
      v5 = v8[1];
      v4 = v8[0];
    }
    std::_Ptr_base<CHttpRequest>::_Reset0(&v9, (__int64)v4, (__int64)v5);
    v7 = 0;
    v6 = 0;
    Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
      L"PdcNetworkActivation_2",
      &v9,
      0x800000000000LL,
      0LL,
      v6,
      v7);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v8);
  }
  catch ( std::bad_alloc )
  {
  }
}

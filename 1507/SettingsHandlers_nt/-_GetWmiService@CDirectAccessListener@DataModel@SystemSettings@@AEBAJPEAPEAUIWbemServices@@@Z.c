/*
 * XREFs of ?_GetWmiService@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAUIWbemServices@@@Z @ 0x1800A9FE4
 * Callers:
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800AA494 (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z @ 0x1800AB300 (-_SetMultisiteOverride@CDirectAccessListener@DataModel@SystemSettings@@AEBAJ_NQEBG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_GetWmiService(
        SystemSettings::DataModel::CDirectAccessListener *this,
        IUnknown **a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  HRESULT v6; // eax
  unsigned __int32 v7; // ebx
  PVOID *v8; // rcx
  LPVOID v9; // rdi
  HRESULT v10; // eax
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  IUnknown *v13; // rax
  unsigned int v14; // edx
  __int64 v15; // r14
  __int64 dwImpLevel; // [rsp+28h] [rbp-48h]
  int TlsValue; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]
  int *v20; // [rsp+60h] [rbp-10h]
  DWORD v21; // [rsp+B8h] [rbp+48h] BYREF
  IUnknown *pProxy; // [rsp+C0h] [rbp+50h] BYREF
  LPVOID ppv; // [rsp+C8h] [rbp+58h] BYREF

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
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Du,
        &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Du,
        &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
        &asc_1802DE230[479LL - v5],
        this);
  }
  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v6 = CoCreateInstance(&CLSID_WbemAdministrativeLocator, 0LL, 0x17u, &GUID_dc12a687_737f_11cf_884d_00aa004b2e24, &ppv);
  v7 = v6;
  if ( v6 >= 0 )
  {
    pProxy = 0LL;
    v9 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
    v10 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD, IUnknown **))(*(_QWORD *)v9 + 24LL))(
            v9,
            L"root\\StandardCimv2",
            0LL,
            0LL,
            0LL,
            128,
            0LL,
            0LL,
            &pProxy);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v10 = CoSetProxyBlanket(pProxy, 0xAu, 0, 0LL, 3u, 3u, 0LL, 0);
      v7 = v10;
      if ( v10 >= 0 )
      {
        v13 = pProxy;
        pProxy = 0LL;
        *a2 = v13;
        goto LABEL_24;
      }
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_24;
      v12 = 64LL;
    }
    else
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_24;
      v12 = 63LL;
    }
    WPP_SF_D(v11[2], v12, &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids, (unsigned int)v10);
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
    goto LABEL_25;
  }
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_32;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      62LL,
      &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
      (unsigned int)v6);
LABEL_25:
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v8 != &WPP_GLOBAL_Control && *((char *)v8 + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    LODWORD(dwImpLevel) = v7;
    WPP_SF_sqd(
      (TRACEHANDLE)v8[2],
      0x41u,
      &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
      &asc_1802DE230[v15],
      this,
      dwImpLevel);
  }
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return v7;
}

/*
 * XREFs of ?_InitializeUiRadioManager@CRadioDataManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180193550
 * Callers:
 *     ?OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180191FD0 (-OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::_InitializeUiRadioManager(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  int *Value; // r15
  unsigned int v3; // ecx
  _QWORD *v4; // rsi
  HRESULT Instance; // ebx
  IUnknown *v6; // rdi
  IUnknown **v7; // r14
  unsigned int v8; // edx
  __int64 v9; // r12
  __int64 dwImpLevel; // [rsp+28h] [rbp-30h]
  DWORD v12; // [rsp+A0h] [rbp+48h] BYREF
  int v13; // [rsp+A8h] [rbp+50h] BYREF
  IUnknown *pProxy; // [rsp+B0h] [rbp+58h] BYREF
  int TlsValue; // [rsp+B8h] [rbp+60h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x40u,
        &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x40u,
        &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
        &asc_1802FA580[479LL - v3],
        this);
  }
  v4 = (_QWORD *)((char *)this + 184);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  Instance = CoCreateInstance(
               &CLSID_RadioManagementAPI,
               0LL,
               4u,
               &GUID_db3afbfb_08e6_46c6_aa70_bf9a34c30ab7,
               (LPVOID *)this + 23);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v4 + 24LL))(*v4, &v13);
    if ( Instance >= 0 )
    {
      if ( v13 )
      {
        pProxy = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
        Instance = (**(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*v4)(
                     *v4,
                     &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
                     &pProxy);
        if ( Instance >= 0 )
        {
          Instance = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0x20u);
          if ( Instance >= 0 )
          {
            v6 = pProxy;
            v7 = (IUnknown **)((char *)this + 192);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
            Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, char *))v6->__vftable[1].AddRef)(
                         v6,
                         &GUID_b453e674_f489_41c5_9955_983c9fc264b2,
                         (char *)this + 192);
            if ( Instance >= 0 )
            {
              Instance = CoSetProxyBlanket(*v7, 0xFFFFFFFF, 0, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0x20u);
              if ( Instance >= 0 )
                Instance = ((__int64 (__fastcall *)(IUnknown *, char *, char *))(*v7)->__vftable[1].Release)(
                             *v7,
                             (char *)this + 168,
                             (char *)this + 200);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    LODWORD(dwImpLevel) = Instance;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x41u,
      &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
      &asc_1802FA580[v9],
      this,
      dwImpLevel);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)Instance;
}

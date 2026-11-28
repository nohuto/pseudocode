/*
 * XREFs of ?RuntimeClassInitialize@CoverWindowAcc@@QEAAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@@Z @ 0x1804DF358
 * Callers:
 *     ??$MakeAndInitialize@VCoverWindowAcc@@V1@AEAPEAUHWND__@@AEAPEBGAEAPEAUIRawElementProviderFragment@@@Details@WRL@Microsoft@@YAJPEAPEAVCoverWindowAcc@@AEAPEAUHWND__@@AEAPEBGAEAPEAUIRawElementProviderFragment@@@Z @ 0x1804DEA58 (--$MakeAndInitialize@VCoverWindowAcc@@V1@AEAPEAUHWND__@@AEAPEBGAEAPEAUIRawElementProviderFragmen.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UICoverWindowAcc@@@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICoverWindowAcc@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804D0FBC (--$As@UICoverWindowAcc@@@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@.c)
 *     ?CoverWindowAcc_CreateInstance@@YAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@AEBU_GUID@@PEAPEAX@Z @ 0x1804DECD8 (-CoverWindowAcc_CreateInstance@@YAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@AEBU_GUID@@P.c)
 */

__int64 __fastcall CoverWindowAcc::RuntimeClassInitialize(
        CoverWindowAcc *this,
        HWND a2,
        const unsigned __int16 *a3,
        IRawElementProviderSimple *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  LANGID ThreadUILanguage; // ax
  int v12; // eax
  volatile int *v13; // rdx
  const unsigned __int16 *v14; // rbx
  const unsigned __int16 *v15; // r14
  bool v16; // r12
  int Instance; // eax
  __int64 v18; // rdx
  HRESULT v19; // eax
  volatile int *v20; // rdx
  HRESULT v21; // eax
  volatile int *v22; // rdx
  volatile int *v23; // rdx
  HRESULT v24; // eax
  volatile int *v25; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  IRawElementProviderSimple *pProvider; // [rsp+60h] [rbp+30h] BYREF

  if ( *((IRawElementProviderSimple **)this + 5) != a4 )
  {
    pProvider = a4;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&pProvider);
    pProvider = (IRawElementProviderSimple *)*((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = a4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProvider);
  }
  *((_QWORD *)this + 12) = a2;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 72,
         (__int64)a3,
         0xFFFFFFFFFFFFFFFFuLL);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x51,
      (__int64)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  if ( !*((_QWORD *)this + 5) )
  {
    ThreadUILanguage = GetThreadUILanguage();
    v12 = IsBiDiLocale(ThreadUILanguage);
    v14 = L"TabletModeCoverWindow_EdgeActionCenter";
    v15 = L"TabletModeCoverWindow_EdgeSwitch";
    v16 = v12 != 0;
    pProvider = 0LL;
    if ( !v12 )
      v14 = L"TabletModeCoverWindow_EdgeSwitch";
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider, v13);
    Instance = CoverWindowAcc_CreateInstance(
                 0LL,
                 v14,
                 (struct IRawElementProviderFragment *)this + 1,
                 &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                 (void **)&pProvider);
    v9 = Instance;
    if ( Instance < 0 )
    {
      v18 = 92LL;
LABEL_27:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v18,
        (__int64)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
        (const char *)(unsigned int)Instance);
      Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider, v23);
      return v9;
    }
    Instance = Microsoft::WRL::ComPtr<IRawElementProviderSimple>::As<ICoverWindowAcc>(&pProvider, (__int64 *)this + 6);
    v9 = Instance;
    if ( Instance < 0 )
    {
      v18 = 93LL;
      goto LABEL_27;
    }
    v19 = UiaRaiseStructureChangedEvent(pProvider, StructureChangeType_ChildAdded, 0LL, 0);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5E,
        (__int64)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
        (const char *)(unsigned int)v19);
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider, v20);
    Instance = CoverWindowAcc_CreateInstance(
                 0LL,
                 L"TabletModeCoverWindow_EdgeTop",
                 (struct IRawElementProviderFragment *)this + 1,
                 &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                 (void **)&pProvider);
    v9 = Instance;
    if ( Instance < 0 )
    {
      v18 = 96LL;
      goto LABEL_27;
    }
    Instance = Microsoft::WRL::ComPtr<IRawElementProviderSimple>::As<ICoverWindowAcc>(&pProvider, (__int64 *)this + 7);
    v9 = Instance;
    if ( Instance < 0 )
    {
      v18 = 97LL;
      goto LABEL_27;
    }
    v21 = UiaRaiseStructureChangedEvent(pProvider, StructureChangeType_ChildAdded, 0LL, 0);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x62,
        (__int64)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
        (const char *)(unsigned int)v21);
    if ( !v16 )
      v15 = L"TabletModeCoverWindow_EdgeActionCenter";
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider, v22);
    Instance = CoverWindowAcc_CreateInstance(
                 0LL,
                 v15,
                 (struct IRawElementProviderFragment *)this + 1,
                 &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                 (void **)&pProvider);
    v9 = Instance;
    if ( Instance < 0 )
    {
      v18 = 100LL;
      goto LABEL_27;
    }
    Instance = Microsoft::WRL::ComPtr<IRawElementProviderSimple>::As<ICoverWindowAcc>(&pProvider, (__int64 *)this + 8);
    v9 = Instance;
    if ( Instance < 0 )
    {
      v18 = 101LL;
      goto LABEL_27;
    }
    v24 = UiaRaiseStructureChangedEvent(pProvider, StructureChangeType_ChildAdded, 0LL, 0);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x66,
        (__int64)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
        (const char *)(unsigned int)v24);
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 3) + 32LL))((char *)this + 24);
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pProvider, v25);
  }
  return 0LL;
}

/*
 * XREFs of ?SetControl@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERCONTROL@@PEAUIImmersiveLauncherControl@@@Z @ 0x1802912A0
 * Callers:
 *     ?_InitializeHostedControls@CImmersiveLauncherApps@@AEAAJXZ @ 0x180293518 (-_InitializeHostedControls@CImmersiveLauncherApps@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F30F8 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::SetControl(__int64 a1, int a2, CStartMenuApps *a3)
{
  __int64 v4; // r12
  __int64 v6; // r9
  __int64 v7; // r9
  int v8; // eax
  __int64 v9; // r9
  DirectUI::Element *v10; // rbx
  volatile int *v11; // rdx
  volatile int *v12; // rdx
  __int64 v13; // r9
  CStartMenuApps *v15; // [rsp+30h] [rbp-10h] BYREF
  struct DirectUI::Element *v16; // [rsp+38h] [rbp-8h] BYREF
  int v17; // [rsp+80h] [rbp+40h] BYREF
  __int64 v18; // [rsp+88h] [rbp+48h] BYREF

  v18 = 0LL;
  v4 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  if ( (**(int (__fastcall ***)(CStartMenuApps *, GUID *, __int64 *))a3)(
         a3,
         &GUID_750d9cbe_ca31_4c80_9ce7_d6d4f9450a30,
         &v18) >= 0 )
  {
    v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 32LL))(v18);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v17,
            L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
            (const unsigned __int16 *)0xE3,
            v6) )
      goto LABEL_8;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 24LL))(v18, *(_QWORD *)(a1 + 456));
    goto LABEL_7;
  }
  v17 = (*(__int64 (__fastcall **)(CStartMenuApps *, struct DirectUI::Element **))(*(_QWORD *)a3 + 72LL))(a3, &v16);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v17,
         L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
         (const unsigned __int16 *)0xEB,
         v9) )
  {
    v10 = *(DirectUI::Element **)(a1 + 16 * (v4 + 21));
    v17 = DirectUI::Element::DestroyAll(v10, 1);
    if ( v17 >= 0 )
    {
      v8 = DirectUI::Element::Insert(v10, v16, 0);
LABEL_7:
      v17 = v8;
    }
  }
LABEL_8:
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v17,
         L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
         (const unsigned __int16 *)0xF8,
         v7) )
  {
    if ( *(CStartMenuApps **)(a1 + 8 * v4 + 464) != a3 )
    {
      v15 = a3;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v15);
      v15 = *(CStartMenuApps **)(a1 + 8 * v4 + 464);
      *(_QWORD *)(a1 + 8 * v4 + 464) = a3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
    if ( (_DWORD)v4 != 3 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v15, v11);
      if ( (**(int (__fastcall ***)(CStartMenuApps *, GUID *, CStartMenuApps **))a3)(
             a3,
             &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
             &v15) >= 0 )
      {
        v17 = (*(__int64 (__fastcall **)(CStartMenuApps *, __int64))(*(_QWORD *)v15 + 24LL))(v15, a1 - 24);
        CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&v17,
          L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
          (const unsigned __int16 *)0x10B,
          v13);
      }
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v15, v12);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v17;
}

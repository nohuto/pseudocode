/*
 * XREFs of ?_InitializeHostedControls@CImmersiveLauncherApps@@AEAAJXZ @ 0x180293518
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?SetControl@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERCONTROL@@PEAUIImmersiveLauncherControl@@@Z @ 0x1802912A0 (-SetControl@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERCONTROL@@PEAUIImmersiveLauncherContr.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1804BBB2C (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_InitializeHostedControls(CImmersiveLauncherApps *this)
{
  int *v2; // rbx
  int v3; // ecx
  unsigned int v4; // esi
  const struct tagLOCAL_OBJECT_ENTRY *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r14
  void *v9; // r15
  int v11; // [rsp+68h] [rbp+38h] BYREF
  void *v12; // [rsp+70h] [rbp+40h] BYREF
  void *v13; // [rsp+78h] [rbp+48h] BYREF

  v2 = (int *)&CImmersiveLauncherApps::c_rgHostedComponentsInit;
  v3 = 0;
  v4 = 0;
  do
  {
    if ( v3 < 0 )
      break;
    if ( !*((_QWORD *)this + *v2 + 68) )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      v12 = 0LL;
      v11 = FindObjectInListAndCallCreator(
              v5,
              (const struct _GUID *)&unk_18072911C + 2 * v4,
              &GUID_f4f171a9_58ec_420d_9e90_a8e532ad8ae9,
              &v12);
      if ( CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&v11,
             L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
             (const unsigned __int16 *)0x838,
             v6) )
      {
        v11 = CImmersiveLauncherApps::SetControl((__int64)this + 80, *v2, (CStartMenuApps *)v12);
        if ( CRVPrivate::_VerifyCriticalResult(
               (CRVPrivate *)&v11,
               L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
               (const unsigned __int16 *)0x83B,
               v7) )
        {
          v8 = *v2;
          v9 = v12;
          if ( *((void **)this + v8 + 68) != v12 )
          {
            v13 = v12;
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v13);
            v13 = (void *)*((_QWORD *)this + v8 + 68);
            *((_QWORD *)this + v8 + 68) = v9;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      v3 = v11;
    }
    ++v4;
    v2 += 8;
  }
  while ( !v4 );
  return (unsigned int)v3;
}

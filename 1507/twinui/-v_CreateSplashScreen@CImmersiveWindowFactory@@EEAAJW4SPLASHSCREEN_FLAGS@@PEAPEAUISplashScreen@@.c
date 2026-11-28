/*
 * XREFs of ?v_CreateSplashScreen@CImmersiveWindowFactory@@EEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x180075B30
 * Callers:
 *     ?CreateSplashScreen@CImmersiveWindowFactoryBase@@UEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen@@@Z @ 0x180076730 (-CreateSplashScreen@CImmersiveWindowFactoryBase@@UEAAJW4SPLASHSCREEN_FLAGS@@PEAPEAUISplashScreen.c)
 * Callees:
 *     ?Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x18004F6E0 (-Initialize@CImmersiveSplashScreen@@UEAAJPEBGPEBUtagRECT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x18006182C (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveWindowFactory::v_CreateSplashScreen(__int64 a1, char a2, IUnknown **a3)
{
  HRESULT Instance; // ebx
  volatile int *v7; // rdx
  const struct tagRECT *v8; // r14
  const WCHAR *v9; // r15
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rdi
  int v11; // eax
  IUnknown *v12; // rcx
  IUnknown *v14; // rbx
  volatile int *v15; // rdx
  IUnknown *pUnk; // [rsp+60h] [rbp+30h] BYREF
  IUnknown *v17; // [rsp+70h] [rbp+40h] BYREF

  *a3 = 0LL;
  Instance = -2147024891;
  if ( *(_BYTE *)(a1 + 72) )
  {
    pUnk = 0LL;
    if ( *(_QWORD *)(a1 + 128) )
    {
      v14 = *(IUnknown **)(a1 + 128);
      if ( v14 )
      {
        v17 = *(IUnknown **)(a1 + 128);
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v17);
        v17 = pUnk;
        pUnk = v14;
        Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease((CImmersiveSplashScreen **)&v17, v15);
      }
    }
    else
    {
      Instance = CoCreateInstance(
                   &CLSID_ImmersiveSplashScreen,
                   0LL,
                   4u,
                   &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
                   (LPVOID *)&pUnk);
      if ( Instance < 0 )
        goto LABEL_9;
      v8 = (const struct tagRECT *)(a1 + 84);
      v9 = *(const WCHAR **)(a1 + 104);
      QueryInterface = pUnk->__vftable[1].QueryInterface;
      v11 = (char *)QueryInterface == (char *)CImmersiveSplashScreen::Initialize
          ? CImmersiveSplashScreen::Initialize((void **)&pUnk->__vftable, v9, v8)
          : ((__int64 (__fastcall *)(IUnknown *, const WCHAR *, const struct tagRECT *))QueryInterface)(pUnk, v9, v8);
      Instance = v11;
      if ( v11 < 0 )
        goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&pUnk);
    v12 = pUnk;
    Instance = 0;
    *a3 = pUnk;
    if ( (a2 & 0x20) == 0 )
      CoAllowSetForegroundWindow(v12, 0LL);
LABEL_9:
    Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease((CImmersiveSplashScreen **)&pUnk, v7);
  }
  return (unsigned int)Instance;
}

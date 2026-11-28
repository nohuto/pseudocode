/*
 * XREFs of ?_Initialize@CViewFramework@@AEAAJXZ @ 0x18027C354
 * Callers:
 *     ?SetSite@CViewFramework@@UEAAJPEAUIUnknown@@@Z @ 0x18027B340 (-SetSite@CViewFramework@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InitExplorerBrowser@CViewFramework@@AEAAJXZ @ 0x18027BAA8 (-_InitExplorerBrowser@CViewFramework@@AEAAJXZ.c)
 *     ?_InitSearchComponents@CViewFramework@@AEAAJXZ @ 0x18027BC4C (-_InitSearchComponents@CViewFramework@@AEAAJXZ.c)
 *     ?_InitViews@CViewFramework@@AEAAJXZ @ 0x18027BE0C (-_InitViews@CViewFramework@@AEAAJXZ.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1804BBB2C (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

__int64 __fastcall CViewFramework::_Initialize(CViewFramework *this, double a2)
{
  IUnknown **v2; // r15
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  const struct tagLOCAL_OBJECT_ENTRY *v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r9
  unsigned int Window; // [rsp+60h] [rbp+30h] BYREF

  v2 = (IUnknown **)((char *)this + 120);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  Window = (***((__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))this + 2))(
             *((_QWORD *)this + 2),
             &GUID_03de62fd_c4bf_4583_b5c7_4ce6557d7fa8,
             v2);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Window,
         L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
         (const unsigned __int16 *)0x9C,
         v4) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
    Window = ((__int64 (__fastcall *)(IUnknown *, GUID *, char *))(*v2)->QueryInterface)(
               *v2,
               &GUID_960da92a_bf7c_4569_ba81_aacdf283c158,
               (char *)this + 128);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Window,
         L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
         (const unsigned __int16 *)0xA2,
         v5) )
  {
    Window = IUnknown_GetWindow(*v2, (HWND *)this + 9);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Window,
         L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
         (const unsigned __int16 *)0xA7,
         v6) )
  {
    Window = CViewFramework::_InitViews(this, a2);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Window,
         L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
         (const unsigned __int16 *)0xAC,
         v7) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
    *((_QWORD *)this + 13) = 0LL;
    Window = FindObjectInListAndCallCreator(
               v9,
               &CLSID_TileHost,
               &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
               (void **)this + 13);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Window,
         L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
         (const unsigned __int16 *)0xB1,
         v8) )
  {
    Window = CViewFramework::_InitExplorerBrowser(this);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Window,
         L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
         (const unsigned __int16 *)0xB6,
         v10) )
  {
    Window = CViewFramework::_InitSearchComponents(this);
    CRVPrivate::_VerifyCriticalResult(
      (CRVPrivate *)&Window,
      L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
      (const unsigned __int16 *)0xB9,
      v11);
  }
  return Window;
}

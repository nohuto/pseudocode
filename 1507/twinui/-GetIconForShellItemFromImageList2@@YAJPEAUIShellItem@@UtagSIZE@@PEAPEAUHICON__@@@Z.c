/*
 * XREFs of ?GetIconForShellItemFromImageList2@@YAJPEAUIShellItem@@UtagSIZE@@PEAPEAUHICON__@@@Z @ 0x18012C870
 * Callers:
 *     ?DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z @ 0x180103EF0 (-DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x180136250 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GetIconForShellItemFromImageList2(struct IShellItem *a1, struct tagSIZE a2, HICON *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdi
  int v8; // eax
  HRESULT v9; // eax
  void *v10; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int v18; // [rsp+60h] [rbp+20h] BYREF
  struct tagSIZE v19; // [rsp+68h] [rbp+28h]
  void *ppvObj; // [rsp+78h] [rbp+38h] BYREF

  v19 = a2;
  v16[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x5F,
      (__int64)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_10;
  }
  v15 = 0LL;
  pv = 0LL;
  v7 = v16[0];
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v15);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)v7 + 32LL))(v7, 0LL, &v15, &pv);
  v6 = v8;
  if ( v8 < 0 )
  {
    v12 = 99LL;
LABEL_14:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_9;
  }
  v8 = SHMapIDListToSystemImageListIndex(v15, pv, &v18, 0LL);
  v6 = v8;
  if ( v8 < 0 )
  {
    v12 = 102LL;
    goto LABEL_14;
  }
  ppvObj = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
  v9 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj);
  v6 = v9;
  if ( v9 < 0 )
  {
    v13 = 105LL;
LABEL_19:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\lib\\tilehelpers\\tileiconloader.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_8;
  }
  v9 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(
         ppvObj,
         (unsigned int)v19.cx,
         (unsigned int)v19.cy);
  v6 = v9;
  if ( v9 < 0 )
  {
    v13 = 106LL;
    goto LABEL_19;
  }
  v9 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 296LL))(ppvObj, v18, 0LL);
  v6 = v9;
  if ( v9 < 0 )
  {
    v13 = 107LL;
    goto LABEL_19;
  }
  v9 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, HICON *))(*(_QWORD *)ppvObj + 80LL))(ppvObj, v18, 1LL, a3);
  v6 = v9;
  if ( v9 < 0 )
  {
    v13 = 108LL;
    goto LABEL_19;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
LABEL_9:
  v10 = pv;
  pv = 0LL;
  CoTaskMemFree(v10);
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease(&v15);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
  return v6;
}

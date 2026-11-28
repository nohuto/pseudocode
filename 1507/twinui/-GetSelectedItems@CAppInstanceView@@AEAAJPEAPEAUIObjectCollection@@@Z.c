/*
 * XREFs of ?GetSelectedItems@CAppInstanceView@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x1803DBE24
 * Callers:
 *     ?GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803DB890 (-GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803DD050 (-Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceView::GetSelectedItems(IUnknown **this, struct IObjectCollection **a2)
{
  HRESULT Service; // eax
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  IUnknown *v8; // r14
  HRESULT v9; // eax
  __int64 v10; // rdx
  HRESULT v11; // eax
  void *v12; // rdi
  int v13; // eax
  __int64 v14; // rdx
  unsigned __int64 v15; // r15
  __int64 v16; // r12
  struct IObjectCollection *v17; // rax
  void *v19; // [rsp+30h] [rbp-28h] BYREF
  void *ppvOut[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  int v22; // [rsp+A0h] [rbp+48h] BYREF
  struct IObjectCollection **v23; // [rsp+A8h] [rbp+50h]
  LPVOID ppv; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+60h] BYREF

  v23 = a2;
  ppvOut[1] = (void *)-2LL;
  *a2 = 0LL;
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  Service = IUnknown_QueryService(this[3], &IID_IPickerInternal, &GUID_75498f52_dbd6_430b_9062_14ac08383aa9, ppvOut);
  v4 = Service;
  if ( Service >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut[0] + 32LL))(ppvOut[0], &v22);
    v4 = v7;
    if ( v7 < 0 )
    {
      v5 = (unsigned int)v7;
      v6 = 632LL;
      goto LABEL_8;
    }
    v8 = this[21];
    if ( !v8 && v22 != 1 )
    {
      v4 = -2147023728;
      v5 = 2147943568LL;
      v6 = 637LL;
      goto LABEL_8;
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
    v9 = CoCreateInstance(&CLSID_ShellItemArrayAsCollection, 0LL, 3u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &ppv);
    v4 = v9;
    if ( v9 < 0 )
    {
      v10 = 641LL;
LABEL_28:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_30;
    }
    if ( v22 != 1 || v8 )
    {
      v15 = 0LL;
      if ( v8 )
      {
        v16 = 0LL;
        while ( 1 )
        {
          v9 = (*(__int64 (__fastcall **)(LPVOID, IUnknown_vtbl *))(*(_QWORD *)ppv + 40LL))(
                 ppv,
                 this[20][v16 + 3].__vftable);
          v4 = v9;
          if ( v9 < 0 )
            break;
          ++v15;
          v16 += 4LL;
          if ( v15 >= (unsigned __int64)v8 )
            goto LABEL_29;
        }
        v10 = 661LL;
        goto LABEL_28;
      }
    }
    else
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      v11 = IUnknown_QueryService(this[3], &IID_IFilePickerInternal, &GUID_c13b3d3a_10d6_43f5_98db_b7ddd987b33d, &v19);
      v4 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x287,
          (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          (const char *)(unsigned int)v11);
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
LABEL_30:
        Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
        goto LABEL_31;
      }
      v25 = 0LL;
      v12 = v19;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      v13 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v12 + 184LL))(v12, &v25);
      v4 = v13;
      if ( v13 < 0 )
      {
        v14 = 650LL;
LABEL_19:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v14,
          (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        goto LABEL_20;
      }
      v13 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v25);
      v4 = v13;
      if ( v13 < 0 )
      {
        v14 = 652LL;
        goto LABEL_19;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
LABEL_29:
    v17 = (struct IObjectCollection *)ppv;
    ppv = 0LL;
    *v23 = v17;
    v4 = 0;
    goto LABEL_30;
  }
  v5 = (unsigned int)Service;
  v6 = 629LL;
LABEL_8:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)v5);
LABEL_31:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppvOut);
  return v4;
}

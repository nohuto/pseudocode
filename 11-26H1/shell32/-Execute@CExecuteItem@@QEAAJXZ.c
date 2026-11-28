/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x18022B6AC
 * Callers:
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x1801B6DA0 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x18022ADF0 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x18022B130 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x18022B400 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x180049278 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___ @ 0x1801CC094 (ServiceProviderImpl--Make__lambda_c0828ba839c9b98e640d08a0c85a758f___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExecuteItem::Execute(CExecuteItem *this)
{
  int ContextMenu; // eax
  unsigned int lambda_c0828ba839c9b98e640d08a0c85a758f; // ebx
  HMENU PopupMenu; // rdi
  const CHAR *v5; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 v7; // rdx
  UINT MenuDefaultItem; // eax
  const CHAR *v10; // rcx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, int *); // rdi
  __int64 (__fastcall *v12)(_QWORD, GUID *, int *); // rbx
  int v13; // eax
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, _QWORD, const GUID *, GUID *, int *); // rbx
  int v16; // eax
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, __int64, LPWSTR, GUID *, IUnknown **); // rbx
  int v19; // eax
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, __int64, LPWSTR, GUID *, LPWSTR *); // rbx
  int v22; // eax
  IUnknown *v23; // rbx
  HRESULT (__stdcall *v24)(IUnknown *, const IID *const, void **); // rdi
  int v25; // eax
  IUnknown *v26; // rbx
  HRESULT (__stdcall *v27)(IUnknown *, const IID *const, void **); // rdi
  int v28; // eax
  int v29; // eax
  int v30[2]; // [rsp+40h] [rbp-19h] BYREF
  IUnknown *pUnk; // [rsp+48h] [rbp-11h] BYREF
  LPWSTR v32; // [rsp+50h] [rbp-9h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-1h] BYREF
  IUnknown *punkSite; // [rsp+60h] [rbp+7h] BYREF
  __int64 v35; // [rsp+68h] [rbp+Fh] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  punk = 0LL;
  ContextMenu = CExecuteItem::_GetContextMenu(this, (struct IContextMenu **)&punk);
  lambda_c0828ba839c9b98e640d08a0c85a758f = ContextMenu;
  if ( ContextMenu >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      lambda_c0828ba839c9b98e640d08a0c85a758f = -2147024882;
LABEL_22:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      return lambda_c0828ba839c9b98e640d08a0c85a758f;
    }
    ppwsz = 0LL;
    v5 = (const CHAR *)*((_QWORD *)this + 2);
    if ( v5 && SHStrDupA(v5, &ppwsz) >= 0 )
    {
      v35 = 0LL;
      QueryInterface = punk->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
             punk,
             &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             &v35) >= 0 )
      {
        v32 = ppwsz;
        (*(void (__fastcall **)(__int64, LPWSTR *, __int64))(*(_QWORD *)v35 + 24LL))(v35, &v32, 1LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    }
    punkSite = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
    lambda_c0828ba839c9b98e640d08a0c85a758f = ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___(
                                                *((_QWORD *)this + 22),
                                                v7,
                                                &punkSite);
    if ( (lambda_c0828ba839c9b98e640d08a0c85a758f & 0x80000000) != 0 )
    {
LABEL_21:
      DestroyMenu(PopupMenu);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppwsz);
      goto LABEL_22;
    }
    IUnknown_SetSite(punk, punkSite);
    lambda_c0828ba839c9b98e640d08a0c85a758f = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->lpVtbl[1].QueryInterface)(
                                                punk,
                                                PopupMenu,
                                                0LL,
                                                1LL,
                                                255,
                                                (*((_QWORD *)this + 2) != 0LL ? 2048 : 1) | (unsigned int)(*((_BYTE *)this + 208) == 0 ? 2 : 0));
    if ( (lambda_c0828ba839c9b98e640d08a0c85a758f & 0x80000000) == 0 )
    {
      if ( *((_QWORD *)this + 2) )
        goto LABEL_17;
      MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
      if ( MenuDefaultItem != -1 )
        *((_QWORD *)this + 2) = (unsigned __int16)(MenuDefaultItem - 1);
      if ( *((_QWORD *)this + 2) )
      {
LABEL_17:
        if ( *((_QWORD *)this + 2) >= 0x10000uLL )
        {
          *((_DWORD *)this + 1) |= 0x4000u;
          *((_QWORD *)this + 8) = ppwsz;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        lambda_c0828ba839c9b98e640d08a0c85a758f = -2147467259;
        goto LABEL_20;
      }
      lambda_c0828ba839c9b98e640d08a0c85a758f = ((__int64 (__fastcall *)(IUnknown *, CExecuteItem *))punk->lpVtbl[1].AddRef)(
                                                  punk,
                                                  this);
    }
LABEL_20:
    IUnknown_SetSite(punk, 0LL);
    goto LABEL_21;
  }
  if ( ContextMenu != -2147024769 )
    return lambda_c0828ba839c9b98e640d08a0c85a758f;
  v32 = 0LL;
  v10 = (const CHAR *)*((_QWORD *)this + 2);
  if ( v10 )
    SHStrDupA(v10, &v32);
  *(_QWORD *)v30 = 0LL;
  v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, int *))*((_QWORD *)this + 23);
  if ( v11 )
  {
    v12 = **v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
    v13 = v12(v11, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, v30);
    lambda_c0828ba839c9b98e640d08a0c85a758f = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17B,
        (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v32);
      return lambda_c0828ba839c9b98e640d08a0c85a758f;
    }
  }
  else
  {
    v14 = *((_QWORD *)this + 21);
    v15 = *(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, int *))(*(_QWORD *)v14 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
    v16 = v15(v14, 0LL, &BHID_AssociationArray, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, v30);
    lambda_c0828ba839c9b98e640d08a0c85a758f = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17F,
        (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v32);
      return lambda_c0828ba839c9b98e640d08a0c85a758f;
    }
  }
  pUnk = 0LL;
  v17 = *(_QWORD *)v30;
  v18 = *(__int64 (__fastcall **)(__int64, __int64, LPWSTR, GUID *, IUnknown **))(**(_QWORD **)v30 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  v19 = v18(v17, 35651600LL, v32, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, &pUnk);
  lambda_c0828ba839c9b98e640d08a0c85a758f = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x183,
      (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v32);
    return lambda_c0828ba839c9b98e640d08a0c85a758f;
  }
  IUnknown_SetSite(pUnk, *((IUnknown **)this + 22));
  ppwsz = 0LL;
  v20 = *(_QWORD *)v30;
  v21 = *(__int64 (__fastcall **)(__int64, __int64, LPWSTR, GUID *, LPWSTR *))(**(_QWORD **)v30 + 64LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
  v22 = v21(v20, 35651598LL, v32, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &ppwsz);
  lambda_c0828ba839c9b98e640d08a0c85a758f = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x187,
      (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v32);
    return lambda_c0828ba839c9b98e640d08a0c85a758f;
  }
  punkSite = 0LL;
  v23 = pUnk;
  v24 = pUnk->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
  if ( ((int (__fastcall *)(IUnknown *, GUID *, IUnknown **))v24)(
         v23,
         &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
         &punkSite) >= 0 )
  {
    if ( punkSite )
    {
      v25 = ((__int64 (__fastcall *)(IUnknown *, LPWSTR))punkSite->lpVtbl[1].QueryInterface)(punkSite, ppwsz);
      lambda_c0828ba839c9b98e640d08a0c85a758f = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18E,
          (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
          (const char *)(unsigned int)v25);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v32);
        return lambda_c0828ba839c9b98e640d08a0c85a758f;
      }
    }
  }
  v35 = 0LL;
  v26 = pUnk;
  v27 = pUnk->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v35);
  if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))v27)(v26, &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c, &v35) >= 0 )
  {
    if ( v35 )
    {
      v28 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v35 + 24LL))(v35, *((_QWORD *)this + 21));
      lambda_c0828ba839c9b98e640d08a0c85a758f = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x196,
          (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
          (const char *)(unsigned int)v28);
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v35);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v32);
        return lambda_c0828ba839c9b98e640d08a0c85a758f;
      }
    }
  }
  CoAllowSetForegroundWindow(pUnk, 0LL);
  v29 = ((__int64 (__fastcall *)(IUnknown *))pUnk->lpVtbl[3].QueryInterface)(pUnk);
  lambda_c0828ba839c9b98e640d08a0c85a758f = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19D,
      (int)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v29);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v32);
    return lambda_c0828ba839c9b98e640d08a0c85a758f;
  }
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppwsz);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v32);
  return 0LL;
}

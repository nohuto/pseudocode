/*
 * XREFs of ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180077F2C
 * Callers:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x180077390 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x180435690 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     ImageList_Create @ 0x18007674C (ImageList_Create.c)
 *     ImageList_Destroy @ 0x180078F98 (ImageList_Destroy.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180078FEC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropertyDescriptionList@@PEAI@Z @ 0x1800791D8 (-_GetPropertyDescriptionListFromStore@CIconListControl@@AEAAJPEAUIPropertyStore@@PEAPEAUIPropert.c)
 *     ImageList_GetImageCount @ 0x1800796E8 (ImageList_GetImageCount.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x18007975C (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z @ 0x18007A314 (-_AddToolTipToList@CIconListControl@@AEAAXPEAUIPropertyDescription@@PEAUIPropertyStore@@@Z.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18009B4E4 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     ?_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z @ 0x1803ADF08 (-_PropVariantFromFilterCondition@@YAJPEAUIFilterCondition@@PEAUtagPROPVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall CIconListControl::LoadImagelists(CIconListControl *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, LPVOID *); // rbx
  unsigned int v3; // edi
  HRESULT v4; // ebx
  void *v5; // rcx
  _DWORD *v6; // r14
  HRESULT v7; // eax
  int v8; // ebx
  CIconListControl *v9; // rcx
  int PropertyDescriptionListFromStore; // eax
  int cGrow; // r15d
  int v12; // eax
  char v13; // cl
  char v14; // al
  UINT v15; // r8d
  HIMAGELIST v16; // r14
  struct _IMAGELIST *v17; // r12
  DWORD LastError; // ebx
  HDPA v19; // rax
  HRESULT v20; // eax
  int v21; // eax
  unsigned int i; // r14d
  struct IPropertyDescriptionList *v23; // rdi
  HRESULT (__stdcall *GetAt)(IPropertyDescriptionList *, UINT, const IID *const, void **); // rbx
  int v25; // eax
  int v26; // eax
  __int64 v27; // rdi
  unsigned __int16 *v28; // rcx
  int v29; // eax
  struct IPropertyDescription *v30; // rcx
  struct IPropertyStore *v31; // rcx
  struct IPropertyDescriptionList *v33; // rcx
  struct IPropertyStore *v34; // rcx
  __int64 v35; // rcx
  void *v36; // rcx
  struct IPropertyDescriptionList *v37; // rcx
  struct IPropertyStore *v38; // rcx
  __int64 v39; // rax
  void *v40; // rcx
  void *v41; // rcx
  struct IPropertyDescriptionList *v42; // rcx
  __int64 v43; // rdx
  struct IPropertyDescriptionList *v44; // rcx
  struct IPropertyStore *v45; // rcx
  __int64 v46; // rcx
  void *v47; // rcx
  struct IPropertyDescriptionList *v48; // rcx
  struct IPropertyStore *v49; // rcx
  void *v50; // rcx
  struct IPropertyDescriptionList *v51; // rcx
  struct IPropertyStore *v52; // rcx
  __int64 v53; // rcx
  void *v54; // rcx
  struct IPropertyDescriptionList *v55; // rcx
  struct IPropertyStore *v56; // rcx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  void *v58; // [rsp+38h] [rbp-C8h] BYREF
  struct IPropertyStore *v59; // [rsp+40h] [rbp-C0h] BYREF
  struct IPropertyDescriptionList *v60; // [rsp+48h] [rbp-B8h] BYREF
  enum tagCONDITION_OPERATION v61[2]; // [rsp+50h] [rbp-B0h] BYREF
  void *ppvObj; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v63; // [rsp+60h] [rbp-A0h] BYREF
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  int cItemGrow; // [rsp+70h] [rbp-90h] BYREF
  struct IFilterCondition *v66; // [rsp+78h] [rbp-88h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-80h] BYREF
  PROPVARIANT propvarIn; // [rsp+98h] [rbp-68h] BYREF
  PROPVARIANT v69; // [rsp+B0h] [rbp-50h] BYREF
  struct _tagpropertykey Buf1; // [rsp+C8h] [rbp-38h] BYREF
  WCHAR Buffer[12]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v59 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, LPVOID *))*((_QWORD *)this + 46);
  memset(&pvar, 0, sizeof(pvar));
  v3 = -2147467259;
  if ( v2 )
  {
    v58 = 0LL;
    v66 = 0LL;
    ppv = 0LL;
    pv = 0LL;
    if ( (int)(**v2)(v2, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, &v58) < 0 )
    {
      if ( (int)(**v2)(v2, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, (LPVOID *)&v66) < 0 )
      {
        if ( (int)(**v2)(v2, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &ppv) < 0 )
        {
          v4 = (**v2)(v2, &GUID_5e82a4dd_9561_476a_8634_1bebacba4a38, &pv);
          if ( v4 < 0 )
            goto LABEL_7;
          v4 = (*(__int64 (__fastcall **)(LPVOID, GUID *, void **))(*(_QWORD *)pv + 128LL))(
                 pv,
                 &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                 &v58);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v58 + 40LL))(v58, &pvar);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v58 + 16LL))(v58);
          }
          v5 = pv;
        }
        else
        {
          LODWORD(v63) = 0;
          v4 = (*(__int64 (__fastcall **)(void *, unsigned __int16 **))(*(_QWORD *)ppv + 64LL))(ppv, &v63);
          if ( v4 >= 0 )
          {
            v4 = -2147467259;
            if ( (_DWORD)v63 == 3 )
            {
              memset(&Buf1, 0, sizeof(Buf1));
              v61[0] = COP_IMPLICIT;
              v4 = SHGetComparisonInfo((struct ICondition *)ppv, &Buf1, v61, &pvar);
            }
          }
          v5 = ppv;
        }
      }
      else
      {
        v4 = _PropVariantFromFilterCondition(v66, &pvar);
        v5 = v66;
      }
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v58 + 40LL))(v58, &pvar);
      v5 = v58;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( v4 < 0 )
      goto LABEL_7;
  }
  if ( pvar.vt == 65 )
  {
    ppv = 0LL;
    v4 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, BYTE *, _QWORD))(*(_QWORD *)ppv + 32LL))(
             ppv,
             pvar.bstrblobVal.pData,
             pvar.ulVal);
      if ( v4 >= 0 )
        v4 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv)(
               ppv,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v59);
    }
    if ( ppv )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  else
  {
    v4 = -2147467259;
  }
LABEL_7:
  PropVariantClear(&pvar);
  if ( v4 < 0 )
  {
LABEL_43:
    v31 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      ((void (__fastcall *)(struct IPropertyStore *))v31->lpVtbl->Release)(v31);
    }
    return 0LL;
  }
  memset(&propvarIn, 0, sizeof(propvarIn));
  if ( ((int (__fastcall *)(struct IPropertyStore *, void *, PROPVARIANT *))v59->lpVtbl->GetValue)(
         v59,
         &PKEY_PropList_StatusIconsDisplayFlag,
         &propvarIn) < 0 )
  {
LABEL_80:
    PropVariantClear(&propvarIn);
    goto LABEL_43;
  }
  v6 = (_DWORD *)((char *)this + 392);
  v7 = PropVariantToUInt32(&propvarIn, (ULONG *)this + 98);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC4A,
      (int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_140;
  }
  v60 = 0LL;
  cItemGrow = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
  PropertyDescriptionListFromStore = CIconListControl::_GetPropertyDescriptionListFromStore(
                                       v9,
                                       v59,
                                       &v60,
                                       (unsigned int *)&cItemGrow);
  v8 = PropertyDescriptionListFromStore;
  if ( PropertyDescriptionListFromStore < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC4F,
      (int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)PropertyDescriptionListFromStore);
    v33 = v60;
    if ( v60 )
    {
      v60 = 0LL;
      ((void (__fastcall *)(struct IPropertyDescriptionList *))v33->lpVtbl->Release)(v33);
    }
    PropVariantClear(&propvarIn);
    v34 = v59;
    if ( v59 )
    {
      v59 = 0LL;
      ((void (__fastcall *)(struct IPropertyStore *))v34->lpVtbl->Release)(v34);
    }
    return (unsigned int)v8;
  }
  cGrow = cItemGrow;
  v12 = *v6 & 1;
  *((_BYTE *)this + 376) = *(_BYTE *)v6 & 1;
  v13 = *((_BYTE *)this + 378);
  if ( v13 && (_BYTE)v12 || (*((_DWORD *)this + 36) & 0x200) != 0 && !v13 && !(_BYTE)v12 )
  {
    v14 = 1;
    v15 = 8224;
  }
  else
  {
    v14 = 0;
    v15 = 32;
  }
  *((_BYTE *)this + 377) = v14;
  v16 = ImageList_Create(*((_DWORD *)this + 95), *((_DWORD *)this + 96), v15, 0, cGrow);
  v17 = (struct _IMAGELIST *)*((_QWORD *)this + 43);
  if ( v17 )
  {
    LastError = GetLastError();
    ImageList_Destroy(v17);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 43) = v16;
  if ( v16 )
  {
    v19 = DPA_Create(cGrow);
    *((_QWORD *)this + 44) = v19;
    if ( v19 )
    {
      ppvObj = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
      v20 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj);
      v8 = v20;
      if ( v20 >= 0 )
      {
        v21 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(
                ppvObj,
                *((unsigned int *)this + 95),
                *((unsigned int *)this + 96));
        v8 = v21;
        if ( v21 >= 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          for ( i = 0; i < cItemGrow; ++i )
          {
            *(_QWORD *)v61 = 0LL;
            v23 = v60;
            GetAt = v60->lpVtbl->GetAt;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v61);
            v25 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, enum tagCONDITION_OPERATION *))GetAt)(
                    v23,
                    i,
                    &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                    v61);
            v8 = v25;
            if ( v25 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC5D,
                (int)"shell\\shell32\\docpropcontrols.cpp",
                (const char *)(unsigned int)v25);
              v46 = *(_QWORD *)v61;
              if ( *(_QWORD *)v61 )
              {
                *(_QWORD *)v61 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
              }
              if ( *(_QWORD *)&pvar.vt )
                CoTaskMemFree(*(LPVOID *)&pvar.vt);
              v47 = ppvObj;
              if ( ppvObj )
              {
                ppvObj = 0LL;
                (*(void (__fastcall **)(void *))(*(_QWORD *)v47 + 16LL))(v47);
              }
              v48 = v60;
              if ( v60 )
              {
                v60 = 0LL;
                ((void (__fastcall *)(struct IPropertyDescriptionList *))v48->lpVtbl->Release)(v48);
              }
              PropVariantClear(&propvarIn);
              v49 = v59;
              if ( v59 )
              {
                v59 = 0LL;
                ((void (__fastcall *)(struct IPropertyStore *))v49->lpVtbl->Release)(v49);
              }
              return (unsigned int)v8;
            }
            memset(&Buf1, 0, sizeof(Buf1));
            (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *))(**(_QWORD **)v61 + 24LL))(*(_QWORD *)v61, &Buf1);
            memset(&v69, 0, sizeof(v69));
            v26 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))v59->lpVtbl->GetValue)(
                    v59,
                    &Buf1,
                    &v69);
            v8 = v26;
            if ( v26 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xC62,
                (int)"shell\\shell32\\docpropcontrols.cpp",
                (const char *)(unsigned int)v26);
              PropVariantClear(&v69);
              v35 = *(_QWORD *)v61;
              if ( *(_QWORD *)v61 )
              {
                *(_QWORD *)v61 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
              }
              if ( *(_QWORD *)&pvar.vt )
                CoTaskMemFree(*(LPVOID *)&pvar.vt);
              v36 = ppvObj;
              if ( ppvObj )
              {
                ppvObj = 0LL;
                (*(void (__fastcall **)(void *))(*(_QWORD *)v36 + 16LL))(v36);
              }
              v37 = v60;
              if ( v60 )
              {
                v60 = 0LL;
                ((void (__fastcall *)(struct IPropertyDescriptionList *))v37->lpVtbl->Release)(v37);
              }
              PropVariantClear(&propvarIn);
              v38 = v59;
              if ( v59 )
              {
                v59 = 0LL;
                ((void (__fastcall *)(struct IPropertyStore *))v38->lpVtbl->Release)(v38);
              }
              return (unsigned int)v8;
            }
            if ( v69.vt || !memcmp_0(&Buf1, &GUID_0e6b2b12_2ee4_43eb_ba9d_7cedfe743e6f, 0x10uLL) )
            {
              v63 = 0LL;
              CoTaskMemFree(0LL);
              v27 = *(_QWORD *)v61;
              v63 = 0LL;
              v66 = 0LL;
              v8 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IFilterCondition **))v61)(
                     *(_QWORD *)v61,
                     &GUID_57d2eded_5062_400e_b107_5dae79fe57a6,
                     &v66);
              if ( v8 < 0
                || (*(int (__fastcall **)(struct IFilterCondition *, PROPVARIANT *, unsigned __int16 **))(*(_QWORD *)v66 + 192LL))(
                     v66,
                     &v69,
                     &v63) < 0 )
              {
                goto LABEL_32;
              }
              pv = 0LL;
              v8 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, LPVOID *))(*(_QWORD *)v27 + 176LL))(
                     v27,
                     &v69,
                     0LL,
                     &pv);
              if ( v8 < 0 )
                goto LABEL_81;
              if ( ImageList_GetImageCount(*((HIMAGELIST *)this + 43)) <= 0
                || (LoadStringW(g_hinst, 0x1076u, Buffer, 10),
                    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                           &pvar,
                           Buffer),
                    v8 >= 0) )
              {
                v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                       &pvar,
                       pv);
              }
              CoTaskMemFree(pv);
              if ( v8 < 0 )
              {
LABEL_81:
                CoTaskMemFree(v63);
                v28 = 0LL;
                v63 = 0LL;
              }
              else
              {
LABEL_32:
                v28 = v63;
              }
              if ( v66 )
              {
                (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v66 + 16LL))(v66);
                v28 = v63;
              }
              if ( v8 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xC69,
                  (int)"shell\\shell32\\docpropcontrols.cpp",
                  (const char *)(unsigned int)v8);
                CoTaskMemFree(v63);
                PropVariantClear(&v69);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v61);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pvar);
                goto LABEL_139;
              }
              if ( v28 )
              {
                v29 = CIconListControl::_AddIconToList(this, (struct IImageList *)ppvObj, v28);
                v8 = v29;
                if ( v29 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xC6C,
                    (int)"shell\\shell32\\docpropcontrols.cpp",
                    (const char *)(unsigned int)v29);
                  CoTaskMemFree(v63);
                  PropVariantClear(&v69);
                  v53 = *(_QWORD *)v61;
                  if ( *(_QWORD *)v61 )
                  {
                    *(_QWORD *)v61 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
                  }
                  if ( *(_QWORD *)&pvar.vt )
                    CoTaskMemFree(*(LPVOID *)&pvar.vt);
                  v54 = ppvObj;
                  if ( ppvObj )
                  {
                    ppvObj = 0LL;
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v54 + 16LL))(v54);
                  }
                  v55 = v60;
                  if ( v60 )
                  {
                    v60 = 0LL;
                    ((void (__fastcall *)(struct IPropertyDescriptionList *))v55->lpVtbl->Release)(v55);
                  }
                  PropVariantClear(&propvarIn);
                  v56 = v59;
                  if ( v59 )
                  {
                    v59 = 0LL;
                    ((void (__fastcall *)(struct IPropertyStore *))v56->lpVtbl->Release)(v56);
                  }
                  return (unsigned int)v8;
                }
                CIconListControl::_AddToolTipToList(this, *(struct IPropertyDescription **)v61, v59);
                v28 = v63;
              }
              CoTaskMemFree(v28);
            }
            PropVariantClear(&v69);
            v30 = *(struct IPropertyDescription **)v61;
            if ( *(_QWORD *)v61 )
            {
              *(_QWORD *)v61 = 0LL;
              ((void (__fastcall *)(struct IPropertyDescription *))v30->lpVtbl->Release)(v30);
            }
          }
          CoTaskMemFree(*((LPVOID *)this + 45));
          *((_QWORD *)this + 45) = 0LL;
          v39 = *(_QWORD *)&pvar.vt;
          if ( !*(_QWORD *)&pvar.vt )
          {
            if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                        &pvar,
                        &pszStart,
                        -1LL) < 0 )
            {
              v40 = *(void **)&pvar.vt;
              goto LABEL_74;
            }
            v39 = *(_QWORD *)&pvar.vt;
          }
          v40 = 0LL;
          *((_QWORD *)this + 45) = v39;
LABEL_74:
          if ( v40 )
            CoTaskMemFree(v40);
          v41 = ppvObj;
          if ( ppvObj )
          {
            ppvObj = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v41 + 16LL))(v41);
          }
          v42 = v60;
          if ( v60 )
          {
            v60 = 0LL;
            ((void (__fastcall *)(struct IPropertyDescriptionList *))v42->lpVtbl->Release)(v42);
          }
          goto LABEL_80;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC56,
          (int)"shell\\shell32\\docpropcontrols.cpp",
          (const char *)(unsigned int)v21);
        v50 = ppvObj;
        if ( ppvObj )
        {
          ppvObj = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v50 + 16LL))(v50);
        }
        v51 = v60;
        if ( v60 )
        {
          v60 = 0LL;
          ((void (__fastcall *)(struct IPropertyDescriptionList *))v51->lpVtbl->Release)(v51);
        }
        PropVariantClear(&propvarIn);
        v52 = v59;
        if ( v59 )
        {
          v59 = 0LL;
          ((void (__fastcall *)(struct IPropertyStore *))v52->lpVtbl->Release)(v52);
        }
        return (unsigned int)v8;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC54,
        (int)"shell\\shell32\\docpropcontrols.cpp",
        (const char *)(unsigned int)v20);
LABEL_139:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
LABEL_140:
      PropVariantClear(&propvarIn);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
      return (unsigned int)v8;
    }
    v3 = -2147024882;
    v43 = 3451LL;
  }
  else
  {
    v43 = 3450LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v43, (int)"shell\\shell32\\docpropcontrols.cpp", (const char *)v3);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC50,
    (int)"shell\\shell32\\docpropcontrols.cpp",
    (const char *)v3);
  v44 = v60;
  if ( v60 )
  {
    v60 = 0LL;
    ((void (__fastcall *)(struct IPropertyDescriptionList *))v44->lpVtbl->Release)(v44);
  }
  PropVariantClear(&propvarIn);
  v45 = v59;
  if ( v59 )
  {
    v59 = 0LL;
    ((void (__fastcall *)(struct IPropertyStore *))v45->lpVtbl->Release)(v45);
  }
  return v3;
}

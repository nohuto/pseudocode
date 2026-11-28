/*
 * XREFs of ?HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x18043B32C
 * Callers:
 *     ?_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA500 (-_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x18043BD64 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 *     ?_PropertyHandlerCreateInstance@CFileSysItemString@@IEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x18043D9B4 (-_PropertyHandlerCreateInstance@CFileSysItemString@@IEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREAT.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800EC7A8 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreatePlaceholderOnlyStream@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1803F349C (-CreatePlaceholderOnlyStream@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ @ 0x1803F3E18 (-FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ.c)
 *     ?_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804004B0 (-_GetItemOfflineStatus@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT.c)
 *     ??$Make@VCFakeStreamForReadProbe@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFakeStreamForReadProbe@@@12@XZ @ 0x18043A254 (--$Make@VCFakeStreamForReadProbe@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCFakeStreamForReadProbe.c)
 *     ?CreateHandlerInstance@@YAJPEAUIUnknown@@W4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@2PEAPEAXPEAH@Z @ 0x18043A938 (-CreateHandlerInstance@@YAJPEAUIUnknown@@W4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@2PEAPEAX.c)
 *     ?InitializeFileHandlerWithFile@@YAJPEAUIUnknown@@PEBGKW4INITFILEHANDLERFLAGS@@@Z @ 0x18051B88C (-InitializeFileHandlerWithFile@@YAJPEAUIUnknown@@PEBGKW4INITFILEHANDLERFLAGS@@@Z.c)
 *     ?InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLERFLAGS@@@Z @ 0x18051B998 (-InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLE.c)
 */

__int64 __fastcall CFileSysItemString::HandlerCreateInstance(
        CFileSysItemString *a1,
        unsigned int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        IID *a7,
        _QWORD *a8)
{
  unsigned int v8; // r14d
  unsigned int v11; // eax
  int v12; // ebx
  int v13; // r15d
  __int64 v14; // rax
  int ItemOfflineStatus; // esi
  __int64 v16; // rdx
  int v17; // eax
  unsigned int v18; // edi
  unsigned int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rax
  const struct IDFOLDER *v22; // r8
  const struct _ITEMID_CHILD *v23; // rdx
  bool v24; // r14
  struct CFSFolder *v25; // rcx
  LONG lVal; // eax
  struct IStream **v27; // r9
  CFakeStreamForReadProbe *v28; // rbx
  int v29; // r15d
  __int64 v30; // rax
  __int64 v31; // rax
  int v32; // eax
  __int64 v33; // rsi
  unsigned int v34; // r14d
  __int64 v35; // rax
  __int64 v36; // r14
  unsigned int v38; // [rsp+40h] [rbp-C0h]
  int v39; // [rsp+44h] [rbp-BCh]
  int v40; // [rsp+48h] [rbp-B8h] BYREF
  int v41; // [rsp+4Ch] [rbp-B4h]
  __int64 v42; // [rsp+50h] [rbp-B0h]
  IID *v43; // [rsp+58h] [rbp-A8h]
  _QWORD *v44; // [rsp+60h] [rbp-A0h]
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v46[2]; // [rsp+70h] [rbp-90h] BYREF
  CFakeStreamForReadProbe *v47; // [rsp+78h] [rbp-88h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-80h] BYREF
  WCHAR v49[264]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v50; // [rsp+320h] [rbp+220h]

  v8 = a2;
  v42 = a6;
  v44 = a8;
  v43 = a7;
  *a8 = 0LL;
  v11 = a5 >> 31;
  v12 = a5 & 0x7FFFFFFF;
  v50 = a5 & 0x7FFFFFFF;
  LODWORD(v47) = v11 & 1;
  v40 = 0;
  ppv = 0LL;
  v13 = (a2 & 2) != 0;
  v38 = v13;
  if ( (a2 & 0x80000) != 0 )
  {
    v13 |= 4u;
    v38 = v13;
  }
  if ( (a2 & 0x100000) != 0 )
  {
    v13 |= 0x18u;
    v38 = v13;
  }
  v14 = *(_QWORD *)&CLSID_TypedDataThumbnailHandler.Data1 - *(_QWORD *)&a3->Data1;
  if ( *(_QWORD *)&CLSID_TypedDataThumbnailHandler.Data1 == *(_QWORD *)&a3->Data1 )
    v14 = *(_QWORD *)CLSID_TypedDataThumbnailHandler.Data4 - *(_QWORD *)a3->Data4;
  if ( !v14 )
  {
    if ( !*((_QWORD *)a1 + 70) )
    {
      ItemOfflineStatus = -2147175934;
      goto LABEL_89;
    }
    v8 = a2 | 4;
  }
  ItemOfflineStatus = CreateHandlerInstance(
                        *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 70),
                        v8,
                        a3,
                        a4,
                        a7,
                        &ppv,
                        &v40);
  if ( ItemOfflineStatus < 0 )
    goto LABEL_89;
  v16 = *((_QWORD *)a1 + 71);
  if ( v16 )
  {
    v17 = InitializeFileHandlerWithStream(ppv, v16, a3, 0LL, v12, v13);
    goto LABEL_86;
  }
  ItemOfflineStatus = (*(__int64 (__fastcall **)(__int64, _QWORD, WCHAR *, __int64))(*(_QWORD *)(*((_QWORD *)a1 + 72)
                                                                                               + 312LL)
                                                                                   + 72LL))(
                        *((_QWORD *)a1 + 72) + 312LL,
                        *((_QWORD *)a1 + 75),
                        v49,
                        260LL);
  if ( ItemOfflineStatus < 0 )
    goto LABEL_89;
  v18 = v50;
  if ( (v8 & 8) != 0 || !v42 || (v50 & 2) != 0 || (v8 & 0x40000) != 0 )
    goto LABEL_23;
  if ( (v8 & 0x200000) != 0 )
  {
    (*(void (__fastcall **)(__int64, WCHAR *, _QWORD, _QWORD))(*(_QWORD *)v42 + 32LL))(v42, v49, 0LL, 0LL);
LABEL_23:
    v19 = v38;
    goto LABEL_24;
  }
  v19 = v38;
  v13 = v38 | 8;
  if ( (v8 & 0x100000) != 0 )
    v13 = v38 | 0x18;
LABEL_24:
  ItemOfflineStatus = -2147467262;
  v20 = *(_QWORD *)&v43->Data1 - *(_QWORD *)&IID_IShellLinkW.Data1;
  if ( *(_QWORD *)&v43->Data1 == *(_QWORD *)&IID_IShellLinkW.Data1 )
    v20 = *(_QWORD *)v43->Data4 - *(_QWORD *)IID_IShellLinkW.Data4;
  if ( v20 )
  {
    v21 = *(_QWORD *)&v43->Data1 - *(_QWORD *)&IID_IShellLinkA.Data1;
    if ( *(_QWORD *)&v43->Data1 == *(_QWORD *)&IID_IShellLinkA.Data1 )
      v21 = *(_QWORD *)v43->Data4 - *(_QWORD *)IID_IShellLinkA.Data4;
    if ( v21 )
    {
      v41 = 0;
LABEL_33:
      v39 = v8 & 0x40000;
      if ( (v8 & 0x40000) == 0 )
      {
        if ( !CFileSysItemString::FileHasPlaceholderReparsePointTag(a1) || (v50 & 3) == 0 )
          goto LABEL_55;
        v22 = (const struct IDFOLDER *)*((_QWORD *)a1 + 73);
        v23 = (const struct _ITEMID_CHILD *)*((_QWORD *)a1 + 75);
        v24 = 1;
        v25 = (struct CFSFolder *)*((_QWORD *)a1 + 72);
        pvar.vt = 0;
        ItemOfflineStatus = CFSFolder::_GetItemOfflineStatus(v25, v23, v22, &pvar);
        if ( ItemOfflineStatus >= 0 )
        {
          lVal = 0;
          if ( pvar.vt == 19 )
            lVal = pvar.lVal;
          if ( lVal )
            ItemOfflineStatus = -2147020546;
          if ( ItemOfflineStatus >= 0 )
          {
            *(_QWORD *)v46 = 0LL;
            Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v46);
            ItemOfflineStatus = Windows::Internal::FilePlaceholderHelper::CreatePlaceholderOnlyStream(
                                  v49,
                                  (const unsigned __int16 *)v50,
                                  v46,
                                  v27);
            v24 = ItemOfflineStatus != -2147022976;
            if ( ItemOfflineStatus >= 0 )
            {
              if ( (_BYTE)v47 )
              {
                Microsoft::WRL::Details::Make<CFakeStreamForReadProbe>(&v47);
                v28 = v47;
                if ( v47 )
                {
                  ItemOfflineStatus = InitializeFileHandlerWithStream(ppv, v47, a3, v49, v50, v13);
                  if ( ItemOfflineStatus >= 0 )
                    goto LABEL_50;
                  if ( *((_BYTE *)v28 + 40) )
                    ItemOfflineStatus = 0;
                  if ( ItemOfflineStatus >= 0 )
                  {
LABEL_50:
                    ATL::AtlComPtrAssign((struct IUnknown **)&ppv, 0LL);
                    ItemOfflineStatus = PSCreateMemoryPropertyStore(&GUID_00000000_0000_0000_c000_000000000046, &ppv);
                  }
                  (*(void (__fastcall **)(CFakeStreamForReadProbe *))(*(_QWORD *)v28 + 16LL))(v28);
                  v18 = v50;
                }
                else
                {
                  ItemOfflineStatus = -2147024882;
                }
              }
              else
              {
                ItemOfflineStatus = InitializeFileHandlerWithStream(ppv, *(_QWORD *)v46, a3, v49, v50, v13);
              }
            }
            Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v46);
          }
        }
        PropVariantClear(&pvar);
        if ( !v24 )
LABEL_55:
          ItemOfflineStatus = InitializeFileHandlerWithStream(ppv, 0LL, a3, v49, v18, v13);
      }
      goto LABEL_56;
    }
  }
  v41 = 1;
  v39 = v8 & 0x40000;
  if ( (v8 & 0x40000) != 0 )
    goto LABEL_33;
  ItemOfflineStatus = InitializeFileHandlerWithFile(ppv, v49, v50, v19);
  if ( (unsigned int)(ItemOfflineStatus + 2147467263) <= 1 )
    goto LABEL_33;
LABEL_56:
  if ( (unsigned int)(ItemOfflineStatus + 2147467263) <= 1 && (v13 & 8) != 0 )
    (*(void (__fastcall **)(__int64, WCHAR *, _QWORD, _QWORD))(*(_QWORD *)v42 + 32LL))(v42, v49, 0LL, 0LL);
  v29 = v40;
  if ( (unsigned int)(ItemOfflineStatus + 2147467263) > 1 )
    goto LABEL_80;
  if ( !v40 )
    goto LABEL_67;
  v30 = *(_QWORD *)&CLSID_PropertyThumbnailHandler.Data1 - *(_QWORD *)&a3->Data1;
  if ( *(_QWORD *)&CLSID_PropertyThumbnailHandler.Data1 == *(_QWORD *)&a3->Data1 )
    v30 = *(_QWORD *)CLSID_PropertyThumbnailHandler.Data4 - *(_QWORD *)a3->Data4;
  if ( !v30 )
    goto LABEL_67;
  v31 = *(_QWORD *)&CLSID_TypedDataThumbnailHandler.Data1 - *(_QWORD *)&a3->Data1;
  if ( *(_QWORD *)&CLSID_TypedDataThumbnailHandler.Data1 == *(_QWORD *)&a3->Data1 )
    v31 = *(_QWORD *)CLSID_TypedDataThumbnailHandler.Data4 - *(_QWORD *)a3->Data4;
  if ( v31 )
  {
LABEL_80:
    v34 = v50;
  }
  else
  {
LABEL_67:
    v47 = 0LL;
    v32 = (**(__int64 (__fastcall ***)(void *, GUID *, CFakeStreamForReadProbe **))ppv)(
            ppv,
            &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841,
            &v47);
    ItemOfflineStatus = v32;
    if ( v32 < 0 )
    {
      if ( (unsigned int)(v32 + 2147467263) <= 1 )
      {
        *(_QWORD *)v46 = 0LL;
        ItemOfflineStatus = (**(__int64 (__fastcall ***)(void *, GUID *, unsigned int *))ppv)(
                              ppv,
                              &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                              v46);
        if ( ItemOfflineStatus >= 0 )
        {
          v35 = *((_QWORD *)a1 + 72);
          v36 = v35 + 48;
          if ( !v35 )
            v36 = 0LL;
          ItemOfflineStatus = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)v46 + 24LL))(
                                *(_QWORD *)v46,
                                0LL,
                                v36,
                                *((_QWORD *)a1 + 75));
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v46);
      }
      v34 = v50;
    }
    else
    {
      v33 = *((_QWORD *)a1 + 75);
      *(_QWORD *)v46 = 0LL;
      ItemOfflineStatus = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, unsigned int *))(*(_QWORD *)(*((_QWORD *)a1 + 72) + 248LL)
                                                                                              + 24LL))(
                            *((_QWORD *)a1 + 72) + 248LL,
                            v33,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            v46);
      v34 = v50;
      if ( ItemOfflineStatus >= 0 )
        ItemOfflineStatus = (*(__int64 (__fastcall **)(CFakeStreamForReadProbe *, _QWORD, _QWORD))(*(_QWORD *)v47 + 24LL))(
                              v47,
                              *(_QWORD *)v46,
                              v50);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v46);
    }
    if ( v47 )
      (*(void (__fastcall **)(CFakeStreamForReadProbe *))(*(_QWORD *)v47 + 16LL))(v47);
  }
  if ( (unsigned int)(ItemOfflineStatus + 2147467263) > 1 || v41 || v29 || v39 )
    goto LABEL_87;
  v17 = InitializeFileHandlerWithFile(ppv, v49, v34, v38);
LABEL_86:
  ItemOfflineStatus = v17;
LABEL_87:
  if ( ItemOfflineStatus >= 0 )
    ItemOfflineStatus = (**(__int64 (__fastcall ***)(void *, IID *, _QWORD *))ppv)(ppv, v43, v44);
LABEL_89:
  ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&ppv);
  return (unsigned int)ItemOfflineStatus;
}

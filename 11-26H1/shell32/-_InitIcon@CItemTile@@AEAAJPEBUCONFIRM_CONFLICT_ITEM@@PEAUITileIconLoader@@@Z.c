/*
 * XREFs of ?_InitIcon@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@PEAUITileIconLoader@@@Z @ 0x1803C0CD8
 * Callers:
 *     ?Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_TYPE@@HPEAUISyncMgrConflictItems@@PEAUITileIconLoader@@@Z @ 0x1803BE9D4 (-Initialize@CItemTile@@QEAAJPEAVElement@DirectUI@@PEAKPEAVDUIXmlParser@3@W4CONFLICTDLG_ITEMTILE_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800ABF44 (--1-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integr.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x180235320 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObjec.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SetIconBitmap@CItemTile@@AEAAJV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1803BFAA4 (-SetIconBitmap@CItemTile@@AEAAJV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ @ 0x1803C1FA4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CItemTile::_InitIcon(
        CItemTile *this,
        const struct CONFIRM_CONFLICT_ITEM *a2,
        struct ITileIconLoader *a3)
{
  unsigned __int16 v6; // ax
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, void **); // rbx
  void **v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rsi
  __int64 (__fastcall *v15)(__int64, void **); // rdi
  void **v16; // rax
  int v17; // edi
  __int64 v18; // rdx
  int v19; // eax
  HGDIOBJ *p_ho; // rcx
  unsigned __int16 v21; // ax
  DirectUI::Element *Descendent; // rsi
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v24; // rdi
  HGDIOBJ ho; // [rsp+30h] [rbp-30h] BYREF
  __int64 v27; // [rsp+38h] [rbp-28h] BYREF
  __int64 v28; // [rsp+40h] [rbp-20h] BYREF
  void *v29; // [rsp+48h] [rbp-18h] BYREF
  __int64 v30; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl) )
  {
    v7 = -2147023728;
    v21 = StrToID(L"tileIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v21);
    if ( !Descendent )
      return (unsigned int)v7;
    v29 = 0LL;
    v7 = ((__int64 (__fastcall *)(IShellItem2 *, GUID *, void **))a2->pShellItem->lpVtbl->QueryInterface)(
           a2->pShellItem,
           &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
           &v29);
    if ( v7 >= 0 )
    {
      v27 = 0LL;
      ho = (HGDIOBJ)0x3C0000003CLL;
      v7 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64 *))(*(_QWORD *)v29 + 32LL))(
             v29,
             0x3C0000003CLL,
             16LL,
             &v27);
      if ( v7 >= 0 )
      {
        ho = 0LL;
        v7 = (*(__int64 (__fastcall **)(__int64, HGDIOBJ *))(*(_QWORD *)v27 + 56LL))(v27, &ho);
        if ( v7 >= 0 )
        {
          Graphic = DirectUI::Value::CreateGraphic((HBITMAP)ho, 2u, 0xFFFFFFFF, 0, 0, 0);
          v24 = Graphic;
          if ( Graphic )
          {
            v7 = DirectUI::Element::SetValue(Descendent, DirectUI::Element::ContentProp, 1, Graphic);
            DirectUI::Value::Release(v24);
          }
          else
          {
            DeleteObject(ho);
          }
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v27);
    }
    p_ho = &v29;
LABEL_36:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)p_ho);
    return (unsigned int)v7;
  }
  v6 = StrToID(L"tileIcon");
  if ( DirectUI::Element::FindDescendent(this, v6) )
  {
    ho = 0LL;
    v8 = ((__int64 (__fastcall *)(IShellItem2 *, GUID *, HGDIOBJ *))a2->pShellItem->lpVtbl->QueryInterface)(
           a2->pShellItem,
           &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc,
           &ho);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x217,
        (int)"shell\\shell32\\conflictresolutiondlg.cpp",
        (const char *)(unsigned int)v8);
LABEL_26:
      p_ho = &ho;
      goto LABEL_36;
    }
    v27 = 0x3C0000003CLL;
    v30 = 0LL;
    if ( (*(int (__fastcall **)(HGDIOBJ, __int64, __int64, __int64 *))(*(_QWORD *)ho + 32LL))(
           ho,
           0x3C0000003CLL,
           26LL,
           &v30) >= 0 )
    {
      v28 = 0LL;
      v9 = v30;
      v10 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v30 + 56LL);
      v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put((void **)&v28);
      v12 = v10(v9, v11);
      v7 = v12;
      if ( v12 < 0 )
      {
        v13 = 546LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (int)"shell\\shell32\\conflictresolutiondlg.cpp",
          (const char *)(unsigned int)v12);
        wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v28);
LABEL_10:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v30);
        goto LABEL_26;
      }
      v27 = v28;
      v28 = 0LL;
      v12 = CItemTile::SetIconBitmap(this, (HBITMAP *)&v27);
      v7 = v12;
      if ( v12 < 0 )
      {
        v13 = 547LL;
        goto LABEL_9;
      }
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>((void **)&v28);
LABEL_25:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v30);
      v7 = 0;
      goto LABEL_26;
    }
    v27 = 0LL;
    if ( (*(int (__fastcall **)(HGDIOBJ, __int64, __int64, __int64 *))(*(_QWORD *)ho + 32LL))(
           ho,
           0x3C0000003CLL,
           22LL,
           &v27) >= 0 )
    {
      v29 = 0LL;
      v14 = v27;
      v15 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v27 + 56LL);
      v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(&v29);
      v17 = v15(v14, v16);
      if ( v17 < 0 )
      {
        v18 = 557LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (int)"shell\\shell32\\conflictresolutiondlg.cpp",
          (const char *)(unsigned int)v17);
        wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v29);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v27);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v30);
        v7 = v17;
        goto LABEL_26;
      }
      v28 = (__int64)v29;
      v29 = 0LL;
      v17 = CItemTile::SetIconBitmap(this, (HBITMAP *)&v28);
      if ( v17 < 0 )
      {
        v18 = 558LL;
        goto LABEL_17;
      }
      wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>(&v29);
    }
    if ( a3 )
    {
      v19 = (**(__int64 (__fastcall ***)(struct ITileIconLoader *, _QWORD, IShellItem2 *, __int64))a3)(
              a3,
              *((unsigned int *)this + 51),
              a2->pShellItem,
              0x3C0000003CLL);
      v7 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x233,
          (int)"shell\\shell32\\conflictresolutiondlg.cpp",
          (const char *)(unsigned int)v19);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v27);
        goto LABEL_10;
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v27);
    goto LABEL_25;
  }
  v7 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x214,
    (int)"shell\\shell32\\conflictresolutiondlg.cpp",
    (const char *)0x80070490LL);
  return (unsigned int)v7;
}

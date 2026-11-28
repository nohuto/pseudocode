/*
 * XREFs of ?ParseDisplayName@LibraryQueryFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180199B20
 * Callers:
 *     ?TranslatePidl@LibraryQueryFolder@@AEAA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005CFE8 (-TranslatePidl@LibraryQueryFolder@@AEAA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_delete.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180176CA4 (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801F9F7C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAA_NW4R.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall LibraryQueryFolder::ParseDisplayName(
        LibraryQueryFolder *this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int v10; // eax
  unsigned int v11; // edi
  int v13; // edi
  int v14; // eax
  unsigned int v15; // ebx
  __int64 *v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  int v19; // eax
  int v21[2]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v22; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]

  v22 = 0LL;
  v10 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7))(
          *((_QWORD *)this + 7),
          &GUID_000214e6_0000_0000_c000_000000000046,
          &v22);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD8,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v10);
    if ( v22 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    return v11;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, HWND, struct IBindCtx *, unsigned __int16 *, unsigned int *, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(*(_QWORD *)v22 + 24LL))(
          v22,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7);
  if ( v13 < 0 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_58933348>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58933348>::GetImpl'::`2'::impl) )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD, HWND, struct IBindCtx *, unsigned __int16 *, unsigned int *, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(**((_QWORD **)this + 11) + 24LL))(
              *((_QWORD *)this + 11),
              a2,
              a3,
              a4,
              a5,
              a6,
              a7);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE4,
          (int)"shell\\shell32\\libraryqueryfolder.cpp",
          (const char *)(unsigned int)v14);
LABEL_23:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v22);
        return v15;
      }
LABEL_13:
      v15 = 0;
      goto LABEL_23;
    }
    if ( (unsigned int)BindCtx_ContainsObject(a3, L"Parse Prefer Folder Browsing")
      && (unsigned int)BindCtx_ContainsObject(a3, L"Validate URL")
      && (unsigned int)BindCtx_ContainsObject(a3, L"ParseWithStorageItem") )
    {
      *(_QWORD *)v21 = 0LL;
      v16 = (__int64 *)*((_QWORD *)this + 10);
      v17 = *v16;
      *(_QWORD *)v21 = 0LL;
      v18 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, int *))(v17 + 24))(
              v16,
              0LL,
              &BHID_SFObject,
              &GUID_000214e6_0000_0000_c000_000000000046,
              v21);
      v13 = v18;
      if ( v18 >= 0 )
      {
        v19 = (*(__int64 (__fastcall **)(_QWORD, HWND, struct IBindCtx *, unsigned __int16 *, unsigned int *, struct _ITEMIDLIST_RELATIVE **, unsigned int *))(**(_QWORD **)v21 + 24LL))(
                *(_QWORD *)v21,
                a2,
                a3,
                a4,
                a5,
                a6,
                a7);
        v15 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF1,
            (int)"shell\\shell32\\libraryqueryfolder.cpp",
            (const char *)(unsigned int)v19);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v21);
          goto LABEL_23;
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v21);
        goto LABEL_13;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF0,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v18);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v21);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF6,
        (int)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v13);
    }
    v15 = v13;
    goto LABEL_23;
  }
  if ( v22 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  return 0LL;
}

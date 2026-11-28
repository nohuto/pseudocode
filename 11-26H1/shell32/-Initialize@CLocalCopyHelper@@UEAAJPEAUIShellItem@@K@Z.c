/*
 * XREFs of ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z @ 0x18041AE80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     IPropertyStore_GetString @ 0x180065C88 (IPropertyStore_GetString.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x18006B7F4 (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18006C940 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W_ea_18006C940.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180083F08 (--$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x18013E1F8 (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBA.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IShellItem_GetFileName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18041AAF4 (-IShellItem_GetFileName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CLocalCopyHelper::Initialize(CLocalCopyHelper *this, struct IShellItem *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  bool IsPartialCloudFilePlaceholder; // al
  LPVOID *v8; // rbx
  int FileName; // r14d
  __int64 v10; // rdx
  __int64 v11; // r8
  bool v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  _BYTE v21[16]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v22; // [rsp+50h] [rbp-19h] BYREF
  int v23; // [rsp+60h] [rbp-9h]
  __int64 v24; // [rsp+70h] [rbp+7h] BYREF
  int v25; // [rsp+78h] [rbp+Fh] BYREF
  unsigned __int16 *v26; // [rsp+80h] [rbp+17h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 *v28; // [rsp+90h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( *((_QWORD *)this + 4) )
  {
    v4 = 138LL;
LABEL_3:
    v5 = -2147418113;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v25 = 0x400000;
  v5 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(a2, 0x400000LL, &v25);
  if ( v5 < 0 )
  {
    v4 = 140LL;
    goto LABEL_4;
  }
  IsPartialCloudFilePlaceholder = IShellItem_IsPartialCloudFilePlaceholder(a2);
  *((_BYTE *)this + 98) = IsPartialCloudFilePlaceholder;
  if ( IsPartialCloudFilePlaceholder )
  {
    v8 = (LPVOID *)((char *)this + 40);
    FileName = ((__int64 (__fastcall *)(struct IShellItem *, __int64, char *))a2->lpVtbl->GetDisplayName)(
                 a2,
                 2147647488LL,
                 (char *)this + 40);
    if ( FileName < 0 )
    {
      v10 = 145LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"shell\\shell32\\itemhelp.cpp",
        (const char *)(unsigned int)FileName);
      return (unsigned int)FileName;
    }
  }
  else
  {
    if ( (v25 & 0x400000) == 0 )
    {
      v4 = 149LL;
      goto LABEL_3;
    }
    v8 = (LPVOID *)((char *)this + 40);
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, char *))a2->lpVtbl->GetDisplayName)(
           a2,
           2147844096LL,
           (char *)this + 40) < 0 )
    {
      FileName = IShellItem_GetFileName(a2, (unsigned __int16 **)this + 5);
      if ( FileName < 0 )
      {
        v10 = 164LL;
        goto LABEL_11;
      }
    }
    else
    {
      v24 = 0LL;
      v21[0] = 0;
      v12 = 1;
      if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v24, a2, 4u) >= 0 )
      {
        v22 = PKEY_ExecuteAssociations_ForceDownload;
        v23 = 100;
        if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                    &v24,
                    &v22,
                    v11,
                    v21) >= 0 )
        {
          if ( v21[0] )
            v12 = 0;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      *((_BYTE *)this + 96) = v12;
      if ( !v12 )
      {
        CoTaskMemFree(*v8);
        FileName = IShellItem_GetFileName(a2, (unsigned __int16 **)this + 5);
        if ( FileName < 0 )
        {
          v10 = 159LL;
          goto LABEL_11;
        }
      }
    }
  }
  IUnknown_Set((IUnknown **)this + 4, (IUnknown *)a2);
  if ( !*((_BYTE *)this + 98) )
  {
    v24 = 0LL;
    v28 = 0LL;
    pv = 0LL;
    v26 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v24) >= 0
      && (*(int (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v24 + 80LL))(v24, &unk_1806740A0, 2LL) >= 0 )
    {
      CoTaskMemFree(pv);
      if ( (int)IPropertyStore_GetString(v28, (__int64)&PKEY_AppToAppItemCacheName, (PWSTR *)&pv) >= 0 )
      {
        CoTaskMemFree(v26);
        if ( (int)IPropertyStore_GetString(v28, (__int64)&PKEY_AppToAppItemLocalFileName, &v26) >= 0 )
        {
          v19 = _AllocString<CTLocalAllocPolicy>(v18, v17, (const WCHAR *)pv, (_QWORD *)this + 6);
          v5 = v19;
          if ( v19 < 0 )
          {
            v20 = 188LL;
LABEL_38:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v20,
              (int)"shell\\shell32\\itemhelp.cpp",
              (const char *)(unsigned int)v19);
            CoTaskMemFree(v26);
            CoTaskMemFree(pv);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v28);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
            return (unsigned int)v5;
          }
          v19 = StringCchCopyW((unsigned __int16 *)this + 50, 0x105uLL, v26);
          v5 = v19;
          if ( v19 < 0 )
          {
            v20 = 189LL;
            goto LABEL_38;
          }
        }
      }
    }
    CoTaskMemFree(v26);
    CoTaskMemFree(pv);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v28);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
    return 0LL;
  }
  v15 = _AllocString<CTLocalAllocPolicy>(v14, v13, L"FilePlaceholderCache", (_QWORD *)this + 6);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAB,
      (int)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v15);
    return v16;
  }
  v5 = StringCchCopyW((unsigned __int16 *)this + 50, 0x105uLL, (unsigned __int16 *)*v8);
  if ( v5 < 0 )
  {
    v4 = 172LL;
    goto LABEL_4;
  }
  return 0LL;
}

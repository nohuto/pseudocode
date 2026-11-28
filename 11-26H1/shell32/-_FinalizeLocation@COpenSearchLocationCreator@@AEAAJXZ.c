/*
 * XREFs of ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1805189C8
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x180518844 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     INamedPropertyStore_GetString @ 0x1801F4274 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z @ 0x180517CB0 (-CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z.c)
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x18051994C (-_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z.c)
 *     ?_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z @ 0x180519B90 (-_WriteFragmentToString@COpenSearchLocationCreator@@AEAAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     INamedPropertyStore_SetBool @ 0x18053A490 (INamedPropertyStore_SetBool.c)
 *     INamedPropertyStore_SetString @ 0x18053A4D4 (INamedPropertyStore_SetString.c)
 *     INamedPropertyStore_SetUInt32 @ 0x18053A514 (INamedPropertyStore_SetUInt32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COpenSearchLocationCreator::_FinalizeLocation(COpenSearchLocationCreator *this)
{
  int String; // edi
  int i; // ebx
  __int64 v4; // rax
  int v5; // ecx
  __int64 v6; // r14
  COpenSearchLocationCreator *v7; // rcx
  struct IUnknown *v8; // rdx
  void (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v10; // rcx
  HRESULT v11; // ebx
  ULONG pulRet[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+28h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 2) )
  {
    *(_QWORD *)pulRet = 0LL;
    String = INamedPropertyStore_GetString(
               *((__int64 **)this + 4),
               (__int64)L"OpenSearchQueryTemplate",
               (PWSTR *)pulRet);
    if ( String >= 0 && **(_WORD **)pulRet )
      String = COpenSearchLocationCreator::_ValidateTemplate(this, *(const unsigned __int16 **)pulRet);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)pulRet);
    if ( String >= 0 )
    {
      *(_QWORD *)pulRet = 0LL;
      String = INamedPropertyStore_GetString(
                 *((__int64 **)this + 4),
                 (__int64)L"OpenSearchListTemplate",
                 (PWSTR *)pulRet);
      if ( String >= 0 && **(_WORD **)pulRet )
        String = COpenSearchLocationCreator::_ValidateTemplate(this, *(const unsigned __int16 **)pulRet);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)pulRet);
      if ( String >= 0 )
      {
        for ( i = 0; ; ++i )
        {
          v4 = *((_QWORD *)this + 6);
          v5 = v4 ? *(_DWORD *)v4 : 0;
          if ( i >= v5 )
            break;
          v6 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL * i);
          if ( !StrCmpCW(*((LPCWSTR *)this + 2), *(LPCWSTR *)v6) )
          {
            v8 = *(struct IUnknown **)(v6 + 8);
            if ( v8 )
            {
              *(_QWORD *)pulRet = 0LL;
              String = COpenSearchLocationCreator::_WriteFragmentToString(v7, v8, (unsigned __int16 **)pulRet);
              if ( String >= 0 )
                String = INamedPropertyStore_SetString(*((_QWORD *)this + 4), L"PropertyMap", *(_QWORD *)pulRet);
              CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)pulRet);
            }
            if ( String >= 0 )
            {
              v9 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(v6 + 16);
              if ( !v9 )
                goto LABEL_41;
              v14 = 0LL;
              (**v9)(v9, &GUID_7c9d26b6_c493_49b3_b66a_80bef106286b, &v14);
              *(_QWORD *)pulRet = 0LL;
              String = (*(__int64 (__fastcall **)(__int64, GUID *, ULONG *))(*(_QWORD *)v14 + 24LL))(
                         v14,
                         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                         pulRet);
              if ( String >= 0 )
                String = CopyNamedPropertyStore(
                           *((struct INamedPropertyStore **)this + 4),
                           *(struct INamedPropertyStore **)pulRet);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)pulRet);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
              if ( String >= 0 )
              {
LABEL_41:
                if ( *(_DWORD *)(v6 + 24) )
                  INamedPropertyStore_SetBool(*((_QWORD *)this + 4), L"LinkIsFilePath");
              }
            }
          }
        }
        if ( String >= 0 )
        {
          memset(&pvar, 0, sizeof(pvar));
          if ( (*(int (__fastcall **)(_QWORD, const wchar_t *, PROPVARIANT *))(**((_QWORD **)this + 4) + 24LL))(
                 *((_QWORD *)this + 4),
                 L"DataSourceCLSID",
                 &pvar) >= 0
            && pvar.vt )
          {
            String = -2147286953;
          }
          PropVariantClear(&pvar);
          if ( String >= 0 )
          {
            v10 = *((_QWORD *)this + 4);
            pulRet[0] = 0;
            memset(&pvar, 0, sizeof(pvar));
            if ( (*(int (__fastcall **)(__int64, const WCHAR *, PROPVARIANT *))(*(_QWORD *)v10 + 24LL))(
                   v10,
                   L"MaximumResultCount",
                   &pvar) < 0 )
              return (unsigned int)INamedPropertyStore_SetUInt32(*((_QWORD *)this + 4), L"MaximumResultCount", 100LL);
            v11 = PropVariantToUInt32(&pvar, pulRet);
            PropVariantClear(&pvar);
            if ( v11 < 0 || !pulRet[0] )
              return (unsigned int)INamedPropertyStore_SetUInt32(*((_QWORD *)this + 4), L"MaximumResultCount", 100LL);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147286953;
  }
  return (unsigned int)String;
}

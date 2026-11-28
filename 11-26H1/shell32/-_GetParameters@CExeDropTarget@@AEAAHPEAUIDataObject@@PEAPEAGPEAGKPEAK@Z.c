/*
 * XREFs of ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x180411278
 * Callers:
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180410990 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     IDLData_InitializeClipboardFormats @ 0x180081828 (IDLData_InitializeClipboardFormats.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A0828 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x1800A45F8 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z @ 0x18027818C (-DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1805BAA64 (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CExeDropTarget::_GetParameters(
        const WCHAR *this,
        struct IDataObject *a2,
        unsigned __int16 **a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v10; // esi
  int v11; // ebx
  int IsLFNAware; // r15d
  UINT v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rdi
  UINT v16; // ebx
  UINT i; // edx
  void **v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // edx
  unsigned __int16 *v22; // rax
  unsigned __int16 *v24; // [rsp+20h] [rbp-E0h] BYREF
  STGMEDIUM hDrop; // [rsp+28h] [rbp-D8h] BYREF
  __int16 v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+42h] [rbp-BEh]
  __int16 v28; // [rsp+46h] [rbp-BAh]
  __int64 v29; // [rsp+48h] [rbp-B8h]
  int v30; // [rsp+50h] [rbp-B0h]
  int v31; // [rsp+54h] [rbp-ACh]
  __int64 v32; // [rsp+58h] [rbp-A8h]
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  int v34; // [rsp+68h] [rbp-98h]
  __int64 v35; // [rsp+70h] [rbp-90h]
  int v36; // [rsp+78h] [rbp-88h]
  __int64 v37; // [rsp+80h] [rbp-80h] BYREF
  WCHAR szFile[264]; // [rsp+90h] [rbp-70h] BYREF

  *a3 = 0LL;
  v10 = 0;
  v26 = 15;
  v27 = 0;
  v28 = 0;
  v29 = 0LL;
  v30 = 1;
  v31 = -1;
  v32 = 1LL;
  memset(&hDrop, 0, sizeof(hDrop));
  if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))a2->lpVtbl->GetData)(a2, &v26, &hDrop) < 0 )
  {
    IDLData_InitializeClipboardFormats();
    v24 = 0LL;
    v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v24);
    if ( (int)DataObj_GetString(a2, word_180723EFC, (unsigned __int16 **)v18) >= 0 )
    {
      v33 = 0LL;
      v34 = -1;
      v35 = 0LL;
      v36 = -1;
      v37 = 0LL;
      if ( (int)_AllocString<CTCoAllocPolicy>(v20, v19, this + 22, &v37) >= 0
        && (unsigned int)CAppPathReader::WantsUrlForCacheFile((CAppPathReader *)&v33, v21) )
      {
        v10 = 1;
        v22 = v24;
        v24 = 0LL;
        *a3 = v22;
        *a6 = 4;
      }
      CAppPathReader::~CAppPathReader((CAppPathReader *)&v33);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
  }
  else
  {
    v11 = 0;
    IsLFNAware = App_IsLFNAware(this + 22);
    v13 = 0;
    if ( DragQueryFileW((HDROP)hDrop.hBitmap, 0, szFile, 0x104u) )
    {
      do
      {
        if ( !v13 )
        {
          StringCchCopyW(a4, 0x104uLL, szFile);
          PathRemoveFileSpecW(a4);
        }
        if ( IsLFNAware )
          PathQuoteSpacesW(szFile);
        else
          GetShortPathNameW(szFile, szFile, 0x104u);
        v11 += lstrlenW(szFile) + 2;
        ++v13;
      }
      while ( DragQueryFileW((HDROP)hDrop.hBitmap, v13, szFile, 0x104u) );
      if ( v11 )
      {
        v15 = v11;
        if ( (int)_AllocArray<unsigned short,CTCoAllocPolicy>(v14, 1, v11, (void **)a3) >= 0 )
        {
          v16 = 0;
          for ( i = 0; DragQueryFileW((HDROP)hDrop.hBitmap, i, szFile, 0x104u); i = v16 )
          {
            if ( IsLFNAware )
              PathQuoteSpacesW(szFile);
            else
              GetShortPathNameW(szFile, szFile, 0x104u);
            if ( v16 )
              StringCchCatW(*a3, v15, L" ");
            StringCchCatW(*a3, v15, szFile);
            ++v16;
          }
          *a6 = 1;
          v10 = 1;
        }
      }
    }
  }
  ReleaseStgMedium(&hDrop);
  return v10;
}

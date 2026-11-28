/*
 * XREFs of ?s_GetThumbnailExtractor@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1804074F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180064E5C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800EC7A8 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Create@CIconAndThumbnailOplockWrapper@@SAJPEAUIUnknown@@PEAUIOplockProvider@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F3314 (-Create@CIconAndThumbnailOplockWrapper@@SAJPEAUIUnknown@@PEAUIOplockProvider@@AEBU_GUID@@PEAPEAX.c)
 *     ?IsFileFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x1803F786C (-IsFileFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x18043BD64 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 *     CFolderExtractImage_Create @ 0x180443278 (CFolderExtractImage_Create.c)
 *     SHCreateOplockProvider @ 0x1805103F8 (SHCreateOplockProvider.c)
 */

__int64 __fastcall CFSFolder::s_GetThumbnailExtractor(
        struct CFSFolder *a1,
        HWND a2,
        struct IBindCtx *a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        unsigned int a5,
        const struct IDFOLDER *a6,
        struct _GUID *riid,
        void **ppv)
{
  LPCITEMIDLIST *v8; // rbx
  IShellFolder *v11; // rsi
  int ObjectFromBindCtx; // eax
  __int64 v13; // rcx
  int Handler; // r14d
  BOOL v17[2]; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v18; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-A8h] BYREF
  void *v20[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[560]; // [rsp+70h] [rbp-90h] BYREF
  IUnknown *ppunk; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned int v23; // [rsp+504h] [rbp+404h]

  v8 = (LPCITEMIDLIST *)a4;
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v21, a1, *a4, a6);
  v11 = 0LL;
  punk = 0LL;
  if ( (int)GetObjectFromBindCtx(
              a3,
              L"Delegate Object Creation",
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)&punk) >= 0 )
    IUnknown_Set(&ppunk, punk);
  v20[0] = 0LL;
  ObjectFromBindCtx = GetObjectFromBindCtx(
                        a3,
                        L"Request Default Thumbnail Provider",
                        &GUID_00000000_0000_0000_c000_000000000046,
                        v20);
  v13 = v23;
  *(_QWORD *)v17 = 0LL;
  if ( ObjectFromBindCtx >= 0 )
    v13 = 1LL;
  v23 = v13;
  SHCreateOplockProvider(v13, v17);
  Handler = CFileSysItemString::LoadHandler(
              (CFileSysItemString *)v21,
              0,
              0LL,
              a3,
              *(struct IOplockProvider **)v17,
              &BHID_SFUIObject,
              riid,
              (void **)&v18);
  if ( Handler >= 0 )
  {
    Handler = CIconAndThumbnailOplockWrapper::Create(v18, *(IUnknown **)v17, riid, ppv);
    ((void (__fastcall *)(struct IUnknown *))v18->lpVtbl->Release)(v18);
    v8 = (LPCITEMIDLIST *)a4;
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)v17);
  if ( Handler < 0 && IsFileFolder(a6) )
  {
    if ( a1 )
      v11 = (IShellFolder *)((char *)a1 + 48);
    Handler = CFolderExtractImage_Create(v11, *v8, riid, ppv);
  }
  ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)v20);
  ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&punk);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v21);
  return (unsigned int)Handler;
}

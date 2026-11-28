/*
 * XREFs of ?_CreatePerInstanceDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@KAEBU_GUID@@PEAPEAX@Z @ 0x1803FCFF8
 * Callers:
 *     ?_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FC320 (-_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@P.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Create@CIconAndThumbnailOplockWrapper@@SAJPEAUIUnknown@@PEAUIOplockProvider@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F3314 (-Create@CIconAndThumbnailOplockWrapper@@SAJPEAUIUnknown@@PEAUIOplockProvider@@AEBU_GUID@@PEAPEAX.c)
 *     ?Create_CFSFolderExtractIcon@@YAJPEBGIAEBU_GUID@@PEAPEAX@Z @ 0x1803F3AB0 (-Create_CFSFolderExtractIcon@@YAJPEBGIAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x18043BD64 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 *     BindCtx_ContainsObject @ 0x1804E7D78 (BindCtx_ContainsObject.c)
 *     SHCreateOplockProvider @ 0x1805103F8 (SHCreateOplockProvider.c)
 */

__int64 __fastcall CFSFolder::_CreatePerInstanceDefExtIcon(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct IBindCtx *a4,
        unsigned int a5,
        IID *riid,
        void **ppv)
{
  __int64 v10; // rcx
  int Handler; // esi
  BOOL v13[2]; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v14; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v15[584]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+298h] [rbp+198h]
  unsigned __int16 v17[264]; // [rsp+4F0h] [rbp+3F0h] BYREF

  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v15, this, a2, a3);
  if ( (a5 & 0x20000) != 0 )
  {
    *(_QWORD *)v13 = 0LL;
    if ( !(unsigned int)BindCtx_ContainsObject(a4, L"GetAsyncHandler") )
      SHCreateOplockProvider(v10, v13);
    Handler = CFileSysItemString::LoadHandler(
                (CFileSysItemString *)v15,
                0,
                L"IconHandler",
                a4,
                *(struct IOplockProvider **)v13,
                &BHID_SFUIObject,
                riid,
                (void **)&v14);
    if ( Handler >= 0 )
    {
      Handler = CIconAndThumbnailOplockWrapper::Create(v14, *(IUnknown **)v13, riid, ppv);
      ((void (__fastcall *)(struct IUnknown *))v14->lpVtbl->Release)(v14);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)v13);
  }
  else
  {
    Handler = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, unsigned __int16 *, __int64))(*((_QWORD *)this + 39) + 72LL))(
                (char *)this + 312,
                a2,
                v17,
                260LL);
    if ( Handler < 0 )
    {
LABEL_10:
      *ppv = 0LL;
      goto LABEL_11;
    }
    Handler = Create_CFSFolderExtractIcon(
                v17,
                *(_DWORD *)(v16 + 4)
              + ((*(unsigned __int16 *)(v16 + 8) + 16 * (unsigned int)*(unsigned __int16 *)(v16 + 10)) << 8),
                riid,
                ppv);
  }
  if ( Handler < 0 )
    goto LABEL_10;
LABEL_11:
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v15);
  return (unsigned int)Handler;
}

/*
 * XREFs of ?s_GetQueryInfo@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180407260
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180069C44 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateInfoTipFromItem2 @ 0x1802259D0 (CreateInfoTipFromItem2.c)
 *     CreateFolderInfoTip @ 0x18037C4BC (CreateFolderInfoTip.c)
 *     ?IsFileFolder@@YAHPEFBUIDFOLDER@@@Z @ 0x1803F786C (-IsFileFolder@@YAHPEFBUIDFOLDER@@@Z.c)
 *     ?_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z @ 0x1804014C0 (-_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x18043BD64 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 */

__int64 __fastcall CFSFolder::s_GetQueryInfo(
        struct CFSFolder *this,
        HWND a2,
        struct IShellFolder *a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        unsigned int a5,
        const struct IDFOLDER *a6,
        struct _GUID *a7,
        void **ppv)
{
  char *v8; // r13
  unsigned int (__fastcall *v11)(char *, const struct IDFOLDER *); // rbx
  int InfoTipFromItem2; // esi
  struct IUnknown *v13; // rdi
  BOOL v14; // esi
  bool v15; // zf
  const PROPERTYKEY *v16; // rax
  GUID fmtid; // xmm0
  const ITEMIDLIST *v18; // rdx
  struct IUnknown *v19; // r14
  struct IShellFolder *v22; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown *v23; // [rsp+58h] [rbp-A8h] BYREF
  GUID v24; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pid; // [rsp+70h] [rbp-90h]
  _BYTE v26[1184]; // [rsp+80h] [rbp-80h] BYREF

  v8 = (char *)this + 312;
  v11 = *(unsigned int (__fastcall **)(char *, const struct IDFOLDER *))(*((_QWORD *)this + 39) + 112LL);
  v22 = a3;
  if ( v11((char *)this + 312, a6)
    || (CFileSysItemString::CFileSysItemString((CFileSysItemString *)v26, this, *a4, a6),
        InfoTipFromItem2 = CFileSysItemString::LoadHandler(
                             (CFileSysItemString *)v26,
                             0,
                             0LL,
                             (struct IBindCtx *)v22,
                             0LL,
                             &BHID_SFUIObject,
                             a7,
                             ppv),
        CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v26),
        InfoTipFromItem2 < 0) )
  {
    InfoTipFromItem2 = (**(__int64 (__fastcall ***)(struct CFSFolder *, GUID *, struct IShellFolder **))this)(
                         this,
                         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         &v22);
    if ( InfoTipFromItem2 >= 0 )
    {
      if ( (int)CFSFolder::_GetMountPoint(this, (struct CMountPoint **)&v23) < 0
        || (v13 = v23,
            v14 = (((__int64 (__fastcall *)(struct IUnknown *))v23->lpVtbl[9].Release)(v23) & 1) == 0,
            CMountPoint::Release((CMountPoint *)v13),
            v14)
        || (v15 = (*(unsigned int (__fastcall **)(char *, const struct IDFOLDER *))(*(_QWORD *)v8 + 112LL))(v8, a6) == 0,
            v16 = &PKEY_PropList_InfoTip,
            !v15) )
      {
        v16 = &PKEY_PropList_QuickTip;
      }
      fmtid = v16->fmtid;
      pid = v16->pid;
      v18 = (const ITEMIDLIST *)*a4;
      v24 = fmtid;
      InfoTipFromItem2 = CreateInfoTipFromItem2(v22, v18, (__int64)&v24, 0LL, a7, ppv);
      if ( InfoTipFromItem2 >= 0 && IsFileFolder(a6) )
      {
        v19 = (struct IUnknown *)*ppv;
        *ppv = 0LL;
        InfoTipFromItem2 = (*(__int64 (__fastcall **)(char *, const struct _ITEMIDLIST_RELATIVE *, GUID *, struct IUnknown **))(*((_QWORD *)this + 31) + 24LL))(
                             (char *)this + 248,
                             *a4,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             &v23);
        if ( InfoTipFromItem2 >= 0 )
        {
          InfoTipFromItem2 = CreateFolderInfoTip(v19, v23, a7, ppv);
          ((void (__fastcall *)(struct IUnknown *))v23->lpVtbl->Release)(v23);
        }
        ((void (__fastcall *)(struct IUnknown *))v19->lpVtbl->Release)(v19);
      }
      ((void (__fastcall *)(struct IShellFolder *))v22->lpVtbl->Release)(v22);
    }
  }
  return (unsigned int)InfoTipFromItem2;
}

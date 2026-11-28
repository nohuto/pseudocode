/*
 * XREFs of ?_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA500
 * Callers:
 *     ?GetUIObjectOf@CBriefcase@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1802C8BF0 (-GetUIObjectOf@CBriefcase@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetThumbnailHandler@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F6E20 (-GetThumbnailHandler@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CFSFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803F6EB0 (-GetUIObjectOf@CFSFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHCreateFileDataObject @ 0x1802669F0 (SHCreateFileDataObject.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_TestPolicyRestrictions@CFSFolder@@IEAAJPEFBUIDFOLDER@@W4POLICY_RESTRICTIONS@@@Z @ 0x180406528 (-_TestPolicyRestrictions@CFSFolder@@IEAAJPEFBUIDFOLDER@@W4POLICY_RESTRICTIONS@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetReparsePointTag@CFileSysItemString@@QEBAKXZ @ 0x18043B2F4 (-GetReparsePointTag@CFileSysItemString@@QEBAKXZ.c)
 *     ?HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x18043B32C (-HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@K.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x18043BD64 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 */

__int64 __fastcall CFSFolder::_BindHandler(
        struct _ITEMIDLIST_ABSOLUTE **this,
        HWND a2,
        unsigned int a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        struct IBindCtx *a5,
        const struct _GUID *a6,
        void **a7)
{
  unsigned int v10; // ebx
  const struct IDFOLDER *v11; // rbp
  __int64 (__fastcall **v12)(struct _ITEMIDLIST_ABSOLUTE **, HWND, struct IBindCtx *, const struct _ITEMIDLIST_RELATIVE **, unsigned int, const struct IDFOLDER *, const struct _GUID *, void **); // rsi
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned int Handler; // eax
  const unsigned __int16 *v17; // rax
  __int64 v19; // rax
  _BYTE v22[1184]; // [rsp+50h] [rbp-4F8h] BYREF

  v10 = -2147024809;
  *a7 = 0LL;
  if ( a3 )
    v11 = CFSFolder::_IsValidID((CFSFolder *)this, *a4);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v12 = (__int64 (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE **, HWND, struct IBindCtx *, const struct _ITEMIDLIST_RELATIVE **, unsigned int, const struct IDFOLDER *, const struct _GUID *, void **))&off_180674660;
    while ( 1 )
    {
      v13 = *(_QWORD *)*v12 - *(_QWORD *)&a6->Data1;
      if ( !v13 )
        v13 = *((_QWORD *)*v12 + 1) - *(_QWORD *)a6->Data4;
      if ( !v13 )
        break;
      v12 += 3;
      if ( v12 == (__int64 (__fastcall **)(struct _ITEMIDLIST_ABSOLUTE **, HWND, struct IBindCtx *, const struct _ITEMIDLIST_RELATIVE **, unsigned int, const struct IDFOLDER *, const struct _GUID *, void **))&CFSFolder::`vftable'{for `IAliasedNamespace'} )
      {
        if ( (*((unsigned int (__fastcall **)(char *, const struct IDFOLDER *))this[39] + 14))((char *)this + 312, v11) )
        {
          return (unsigned int)-2147020592;
        }
        else
        {
          CFileSysItemString::CFileSysItemString((CFileSysItemString *)v22, (struct CFSFolder *)this, *a4, v11);
          v14 = *(_QWORD *)&a6->Data1 - *(_QWORD *)&IID_IShellLinkW.Data1;
          if ( *(_QWORD *)&a6->Data1 == *(_QWORD *)&IID_IShellLinkW.Data1 )
            v14 = *(_QWORD *)a6->Data4 - *(_QWORD *)IID_IShellLinkW.Data4;
          if ( v14 )
          {
            v15 = *(_QWORD *)&a6->Data1 - *(_QWORD *)&IID_IShellLinkA.Data1;
            if ( *(_QWORD *)&a6->Data1 == *(_QWORD *)&IID_IShellLinkA.Data1 )
              v15 = *(_QWORD *)a6->Data4 - *(_QWORD *)IID_IShellLinkA.Data4;
            if ( v15 )
              goto LABEL_20;
          }
          if ( CFileSysItemString::GetReparsePointTag((CFileSysItemString *)v22) != -1610612724 )
          {
LABEL_20:
            v17 = (const unsigned __int16 *)(*((__int64 (__fastcall **)(char *, const struct _GUID *))this[39] + 7))(
                                              (char *)this + 312,
                                              a6);
            Handler = CFileSysItemString::LoadHandler(
                        (CFileSysItemString *)v22,
                        0,
                        v17,
                        a5,
                        0LL,
                        &BHID_SFObject,
                        a6,
                        a7);
          }
          else
          {
            Handler = CFileSysItemString::HandlerCreateInstance(v22, 0LL, &CLSID_SymLink);
          }
          v10 = Handler;
          CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v22);
        }
        return v10;
      }
    }
    v10 = CFSFolder::_TestPolicyRestrictions(this, v11, *((unsigned int *)v12 + 4));
    if ( (v10 & 0x80000000) != 0 )
      return v10;
    return (unsigned int)v12[1](this, a2, a5, a4, a3, v11, a6, a7);
  }
  v19 = *(_QWORD *)&a6->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
  if ( *(_QWORD *)&a6->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    v19 = *(_QWORD *)a6->Data4 - *(_QWORD *)IID_IDataObject.Data4;
  if ( !v19 && a3 )
    return (unsigned int)SHCreateFileDataObject(this[54], a3, a4, 0LL, (CFSIDLData **)a7);
  return v10;
}

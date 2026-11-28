/*
 * XREFs of ?_GetBindCLSID@CFSFolder@@IEAAHPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@PEAU_GUID@@@Z @ 0x1803FE614
 * Callers:
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA0D8 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x18043B12C (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 *     SHSkipJunctionBinding @ 0x1804EE108 (SHSkipJunctionBinding.c)
 */

__int64 __fastcall CFSFolder::_GetBindCLSID(
        GUID *this,
        IBindCtx *pbc,
        LPCITEMIDLIST pidl,
        const struct IDFOLDER *a4,
        CLSID *pclsid)
{
  unsigned int v9; // ebx
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  __int64 v11; // rax
  GUID v12; // xmm0
  __int64 v13; // rax
  _BYTE v15[1184]; // [rsp+20h] [rbp-4D8h] BYREF

  v9 = 0;
  if ( !(unsigned int)SHSkipJunctionBinding(pbc, 0LL) )
  {
    ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(pidl);
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v15, (struct CFSFolder *)this, ID, a4);
    if ( (unsigned int)CFileSysItemString::GetJunctionClsid(v15, 7LL, pclsid) )
    {
      v11 = *(_QWORD *)&pclsid->Data1 - *(_QWORD *)&CLSID_Briefcase.Data1;
      if ( *(_QWORD *)&pclsid->Data1 == *(_QWORD *)&CLSID_Briefcase.Data1 )
        v11 = *(_QWORD *)pclsid->Data4 - *(_QWORD *)CLSID_Briefcase.Data4;
      if ( v11 )
        goto LABEL_12;
      v12 = CLSID_BriefcaseFolder;
    }
    else
    {
      v13 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&this[30].Data1;
      if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&this[30].Data1 )
        v13 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)this[30].Data4;
      if ( !v13 )
        goto LABEL_13;
      v12 = this[30];
    }
    *pclsid = v12;
LABEL_12:
    LOBYTE(v9) = (unsigned int)SHSkipJunctionBinding(pbc, pclsid) == 0;
LABEL_13:
    CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v15);
  }
  return v9;
}

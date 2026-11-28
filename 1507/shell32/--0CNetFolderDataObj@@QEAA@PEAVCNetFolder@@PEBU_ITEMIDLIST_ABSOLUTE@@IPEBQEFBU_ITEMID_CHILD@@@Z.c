/*
 * XREFs of ??0CNetFolderDataObj@@QEAA@PEAVCNetFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1803015CC
 * Callers:
 *     ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180303580 (-GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x1802655BC (--0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z.c)
 */

CNetFolderDataObj *__fastcall CNetFolderDataObj::CNetFolderDataObj(
        CNetFolderDataObj *this,
        struct CNetFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned int a4,
        struct _ITEMIDLIST_RELATIVE **a5)
{
  CFSIDLData::CFSIDLData(this, a3, a4, a5, 0LL);
  *((_QWORD *)this + 262) = a2;
  *(_QWORD *)this = &CNetFolderDataObj::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 3) + 8LL))(*((_QWORD *)a2 + 3));
  return this;
}

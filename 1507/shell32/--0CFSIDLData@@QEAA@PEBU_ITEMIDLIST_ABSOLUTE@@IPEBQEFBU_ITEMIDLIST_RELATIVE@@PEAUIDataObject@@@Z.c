/*
 * XREFs of ??0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x1802655BC
 * Callers:
 *     SHCreateFileDataObject @ 0x1802669F0 (SHCreateFileDataObject.c)
 *     ??0CBitBucketData@@QEAA@PEAVCBitBucket@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1802B6C44 (--0CBitBucketData@@QEAA@PEAVCBitBucket@@IPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     CBrfData_CreateDataObj @ 0x1802CA1D0 (CBrfData_CreateDataObj.c)
 *     ??0CNetFolderDataObj@@QEAA@PEAVCNetFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1803015CC (--0CNetFolderDataObj@@QEAA@PEAVCNetFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x180015698 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 */

CFSIDLData *__fastcall CFSIDLData::CFSIDLData(
        CFSIDLData *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        __int64 a3,
        const struct _ITEMIDLIST_RELATIVE *const *a4,
        struct IDataObject *a5)
{
  CIDLDataObj::CIDLDataObj(this, a2, a3, a4, a5);
  *((_DWORD *)this + 522) = 0;
  *(_QWORD *)this = &CFSIDLData::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  return this;
}

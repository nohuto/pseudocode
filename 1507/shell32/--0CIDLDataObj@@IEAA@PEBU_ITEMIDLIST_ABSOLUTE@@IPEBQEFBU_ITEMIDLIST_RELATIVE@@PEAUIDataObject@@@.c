/*
 * XREFs of ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x180015698
 * Callers:
 *     ?CreateInstance@CIDLDataObj@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@AEBU_GUID@@PEAPEAX@Z @ 0x18001533C (-CreateInstance@CIDLDataObj@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDa.c)
 *     ??0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x1802655BC (--0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     DataObj_SetGlobal @ 0x180015418 (DataObj_SetGlobal.c)
 *     HIDA_Create @ 0x180015A0C (HIDA_Create.c)
 *     IDLData_InitializeClipboardFormats @ 0x18008863C (IDLData_InitializeClipboardFormats.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

CIDLDataObj *__fastcall CIDLDataObj::CIDLDataObj(
        CIDLDataObj *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        __int64 a3,
        const struct _ITEMIDLIST_RELATIVE *const *a4,
        struct IDataObject *a5)
{
  HBITMAP v7; // rax
  HBITMAP v8; // rbx

  *((_QWORD *)this + 6) = 0LL;
  *(_QWORD *)this = &CIDLDataObj::`vftable'{for `IDataObject'};
  *((_BYTE *)this + 32) = 0;
  *((_QWORD *)this + 1) = &CIDLDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_DWORD *)this + 9) = 1;
  *((_QWORD *)this + 2) = &CIDLDataObj::`vftable'{for `IDataObjectWithSelection'};
  *((_WORD *)this + 32) = 0;
  *((_QWORD *)this + 3) = &CIDLDataObj::`vftable'{for `IDataObjectWithSafeFlush'};
  *((_BYTE *)this + 66) = 1;
  memset_0((char *)this + 72, 0, 0x480uLL);
  memset_0((char *)this + 1224, 0, 0x360uLL);
  *((_QWORD *)this + 5) = a5;
  if ( a5 )
    ((void (__fastcall *)(struct IDataObject *))a5->lpVtbl->AddRef)(a5);
  SHGetThreadRef((IUnknown **)this + 7);
  IDLData_InitializeClipboardFormats();
  v7 = (HBITMAP)HIDA_Create(a2);
  v8 = v7;
  if ( v7 && DataObj_SetGlobal(this, word_18071259E, v7) < 0 )
    GlobalFree(v8);
  return this;
}

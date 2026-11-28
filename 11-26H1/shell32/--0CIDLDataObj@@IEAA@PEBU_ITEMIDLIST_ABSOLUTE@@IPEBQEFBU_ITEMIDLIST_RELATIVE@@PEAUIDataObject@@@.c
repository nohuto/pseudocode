/*
 * XREFs of ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x1801C12B4
 * Callers:
 *     ??0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x18040AA6C (--0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x180081828 (IDLData_InitializeClipboardFormats.c)
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x180155D80 (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     ?HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801C13A4 (-HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

struct IDataObject *__fastcall CIDLDataObj::CIDLDataObj(
        struct IDataObject *this,
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        unsigned int a3,
        const struct _ITEMIDLIST_RELATIVE *const *a4)
{
  void *v8; // rax
  void *v9; // rbx

  LOBYTE(this[4].lpVtbl) = 0;
  this->lpVtbl = (struct IDataObjectVtbl *)&CIDLDataObj::`vftable'{for `IDataObject'};
  HIDWORD(this[4].lpVtbl) = 1;
  this[1].lpVtbl = (struct IDataObjectVtbl *)&CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  this[6].lpVtbl = 0LL;
  this[2].lpVtbl = (struct IDataObjectVtbl *)&CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  LOWORD(this[8].lpVtbl) = 0;
  this[3].lpVtbl = (struct IDataObjectVtbl *)&CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  BYTE2(this[8].lpVtbl) = 1;
  memset_0(&this[9], 0, 0x480uLL);
  memset_0(&this[153], 0, 0x360uLL);
  this[5].lpVtbl = 0LL;
  SHGetThreadRef((IUnknown **)&this[7]);
  IDLData_InitializeClipboardFormats();
  v8 = HIDA_Create(Src, a3, a4);
  v9 = v8;
  if ( v8 && (int)DataObj_SetGlobalWithIndex(this, word_180723ECE, v8) < 0 )
    GlobalFree(v9);
  return this;
}

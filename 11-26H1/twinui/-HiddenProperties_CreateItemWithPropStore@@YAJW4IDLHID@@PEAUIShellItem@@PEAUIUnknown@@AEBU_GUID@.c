/*
 * XREFs of ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801AFAB8
 * Callers:
 *     ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z @ 0x1801AD6FC (-CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801AF8A4 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 */

__int64 HiddenProperties_CreateItemWithPropStore(
        __int64 a1,
        IUnknown *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        ...)
{
  void **v3; // rdi
  int v5; // ecx
  int IDListWithPropStore; // ebx
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp+20h] BYREF
  va_list pidla; // [rsp+48h] [rbp+20h]
  void **ppv; // [rsp+50h] [rbp+28h] BYREF
  va_list ppva; // [rsp+50h] [rbp+28h]
  va_list va2; // [rsp+58h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(ppva, a3);
  va_start(pidla, a3);
  pidl = va_arg(ppva, LPCITEMIDLIST);
  va_copy(va2, ppva);
  ppv = va_arg(va2, void **);
  v3 = ppv;
  ppv = 0LL;
  *v3 = 0LL;
  IDListWithPropStore = SHGetIDListFromObject(a2, (LPITEMIDLIST *)ppva);
  if ( IDListWithPropStore >= 0 )
  {
    pidl = 0LL;
    IDListWithPropStore = HiddenProperties_CreateIDListWithPropStore(
                            v5,
                            (const ITEMIDLIST *)ppv,
                            a3,
                            (struct _ITEMIDLIST_RELATIVE **)pidla);
    if ( IDListWithPropStore >= 0 )
      IDListWithPropStore = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v3);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)pidla);
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)ppva);
  return (unsigned int)IDListWithPropStore;
}

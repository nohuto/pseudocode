/*
 * XREFs of SHInvokeCommandOnDataObject @ 0x180541568
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800B50E0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z @ 0x180337D90 (-DropCompleted@CDefView@@UEAAKPEAUIDataObject@@K@Z.c)
 * Callees:
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z @ 0x1800A31A4 (-SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18019C7E4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x1801EC8F0 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     ?_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IIIPEBDPEBG@Z @ 0x1802CCE3C (-_InvokeCommandOnChildIDs@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHInvokeCommandOnDataObject(
        const WCHAR *pszPath,
        struct IShellFolder *a2,
        struct IDataObject *a3,
        __int64 a4,
        struct _IDA *a5)
{
  int v6; // edi
  struct _IDA *v7; // rbx
  const void *v8; // rcx
  const struct _ITEMID_CHILD **v9; // rsi
  unsigned int cidl; // ecx
  UINT i; // edx
  const struct _ITEMIDLIST_RELATIVE *IDListPtr; // rax
  __int64 v13; // rdx
  struct tagSTGMEDIUM v15; // [rsp+50h] [rbp-38h] BYREF
  struct IShellFolder *ppv; // [rsp+98h] [rbp+10h] BYREF

  ppv = a2;
  a5 = 0LL;
  memset(&v15, 0, sizeof(v15));
  v6 = SHGetItemArrayFromDataObj(a3, &v15, &a5);
  if ( v6 >= 0 )
  {
    v7 = a5;
    ppv = 0LL;
    if ( SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)a5 + a5->aoffset[0]),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&ppv) >= 0 )
    {
      v9 = (const struct _ITEMID_CHILD **)LocalAlloc(0x40u, 8LL * v7->cidl);
      if ( v9 )
      {
        cidl = v7->cidl;
        for ( i = 0; i < v7->cidl; cidl = v7->cidl )
        {
          IDListPtr = IDA_GetIDListPtr(v7, i);
          v9[v13] = IDListPtr;
          i = v13 + 1;
        }
        v6 = _InvokeCommandOnChildIDs(pszPath, 0, ppv, v9, cidl);
        LocalFree(v9);
      }
      else
      {
        v6 = -2147024882;
      }
      ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
    }
    ReleaseStgMediumHGLOBAL(v8, &v15);
  }
  return (unsigned int)v6;
}

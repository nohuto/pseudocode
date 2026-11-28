/*
 * XREFs of CRegistryVerbsContextMenu_CreateInstance @ 0x1800775D4
 * Callers:
 *     CShellFileDefExt_CreateInstance @ 0x1800775C0 (CShellFileDefExt_CreateInstance.c)
 *     CShellDrvDefExt_CreateInstance @ 0x18032E3D0 (CShellDrvDefExt_CreateInstance.c)
 * Callees:
 *     ??0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z @ 0x180076AB8 (--0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z.c)
 *     ?Release@CRegistryVerbsContextMenu@@UEAAKXZ @ 0x180076DA0 (-Release@CRegistryVerbsContextMenu@@UEAAKXZ.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu_CreateInstance(
        int (*a1)(struct IDataObject *, int (*)(struct _PSP *, __int64), __int64),
        IID *riid,
        void **ppv)
{
  unsigned int v6; // edi
  HANDLE ProcessHeap; // rax
  CRegistryVerbsContextMenu *v8; // rax
  CRegistryVerbsContextMenu *v9; // rbx

  *ppv = 0LL;
  v6 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v8 = (CRegistryVerbsContextMenu *)HeapAlloc(ProcessHeap, 8u, 0xD0uLL);
  if ( v8 )
    v9 = CRegistryVerbsContextMenu::CRegistryVerbsContextMenu(v8, a1);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v6 = QISearch(v9, &`CRegistryVerbsContextMenu::QueryInterface'::`2'::qit, riid, ppv);
    CRegistryVerbsContextMenu::Release(v9);
  }
  return v6;
}

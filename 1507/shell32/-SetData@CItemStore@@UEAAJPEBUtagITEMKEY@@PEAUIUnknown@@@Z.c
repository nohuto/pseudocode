/*
 * XREFs of ?SetData@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIUnknown@@@Z @ 0x1802CCD50
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemStore::SetData(CItemStore *this, const struct tagITEMKEY *a2, struct IUnknown *a3)
{
  IUnknown **ItemPtr; // rax
  unsigned int v7; // esi

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  ItemPtr = (IUnknown **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  v7 = 0;
  if ( ItemPtr && ((_BYTE)ItemPtr[2] & 1) != 0 && *((_DWORD *)ItemPtr + 16) == *((_DWORD *)a2 + 1) )
    IUnknown_Set(ItemPtr + 1, a3);
  else
    v7 = -2147467259;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  return v7;
}

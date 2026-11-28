/*
 * XREFs of ?GetItemCookie@CItemStore@@UEAAKPEBUtagITEMKEY@@H@Z @ 0x1802CB220
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemStore::GetItemCookie(CItemStore *this, const struct tagITEMKEY *a2, int a3)
{
  __int64 v4; // r15
  unsigned int v6; // esi
  _DWORD *ItemPtr; // rax

  v4 = a3;
  v6 = -1;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  if ( ItemPtr && (ItemPtr[4] & 1) != 0 && ItemPtr[16] == *((_DWORD *)a2 + 1) )
    v6 = ItemPtr[v4 + 8];
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  return v6;
}

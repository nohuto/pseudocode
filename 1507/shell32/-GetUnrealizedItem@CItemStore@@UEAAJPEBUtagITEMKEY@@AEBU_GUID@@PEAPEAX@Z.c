/*
 * XREFs of ?GetUnrealizedItem@CItemStore@@UEAAJPEBUtagITEMKEY@@AEBU_GUID@@PEAPEAX@Z @ 0x1802CB720
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemStore::GetUnrealizedItem(
        CItemStore *this,
        const struct tagITEMKEY *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v8; // ebp
  _QWORD *ItemPtr; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rax

  *a4 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  v8 = -2147467259;
  ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  v10 = ItemPtr;
  if ( ItemPtr && (ItemPtr[2] & 1) != 0 && *((_DWORD *)ItemPtr + 16) == *((_DWORD *)a2 + 1) )
  {
    v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IChildId.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IChildId.Data1 )
      v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IChildId.Data4;
    if ( !v11 )
      v8 = (**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v10)(*v10, a3, a4);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  return v8;
}

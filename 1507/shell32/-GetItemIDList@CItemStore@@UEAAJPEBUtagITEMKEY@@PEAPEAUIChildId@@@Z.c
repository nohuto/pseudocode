/*
 * XREFs of ?GetItemIDList@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAPEAUIChildId@@@Z @ 0x1802CB510
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemStore::GetItemIDList(CItemStore *this, const struct tagITEMKEY *a2, struct IChildId **a3)
{
  unsigned int v4; // esi
  _QWORD *ItemPtr; // rax
  _QWORD *v8; // rdi
  struct IChildId *v9; // rax

  v4 = 0;
  *a3 = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
  ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 7), *(_DWORD *)a2);
  v8 = ItemPtr;
  if ( ItemPtr && (ItemPtr[2] & 1) != 0 && *((_DWORD *)ItemPtr + 16) == *((_DWORD *)a2 + 1) )
  {
    v9 = (struct IChildId *)*ItemPtr;
    if ( *v8 )
    {
      *a3 = v9;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    }
    else
    {
      v4 = -2147418113;
    }
  }
  else
  {
    v4 = -2147467259;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  return v4;
}

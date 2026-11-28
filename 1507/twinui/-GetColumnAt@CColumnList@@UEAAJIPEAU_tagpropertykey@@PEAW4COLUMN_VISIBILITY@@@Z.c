/*
 * XREFs of ?GetColumnAt@CColumnList@@UEAAJIPEAU_tagpropertykey@@PEAW4COLUMN_VISIBILITY@@@Z @ 0x180517110
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800F2AB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CColumnList::GetColumnAt(
        CColumnList *this,
        int a2,
        struct _tagpropertykey *a3,
        enum COLUMN_VISIBILITY *a4)
{
  unsigned int v4; // ebx
  struct _DSA *v7; // rcx
  GUID *ItemPtr; // rax

  v4 = 0;
  *a3 = PKEY_Null;
  *(_DWORD *)a4 = 0;
  v7 = (struct _DSA *)*((_QWORD *)this + 3);
  if ( v7 )
  {
    ItemPtr = (GUID *)g_pfn_DSA_GetItemPtr(v7, a2);
    a3->fmtid = *ItemPtr;
    a3->pid = ItemPtr[1].Data1;
    *(_DWORD *)a4 = *(_DWORD *)&ItemPtr[1].Data2;
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v4;
}

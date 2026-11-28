/*
 * XREFs of ?GetIDList@CDefView@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801773B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::GetIDList(CDefView *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const ITEMIDLIST *v2; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v4; // rax

  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 86);
  if ( v2 )
  {
    v4 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(v2);
    *a2 = v4;
    return v4 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    *a2 = 0LL;
    return 2147942487LL;
  }
}

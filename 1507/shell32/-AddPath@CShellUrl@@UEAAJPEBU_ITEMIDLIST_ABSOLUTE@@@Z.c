/*
 * XREFs of ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800F1C40
 * Callers:
 *     <none>
 * Callees:
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_Search @ 0x1800A83A0 (DPA_Search.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     ILIsParent @ 0x1800C8920 (ILIsParent.c)
 *     ILClone @ 0x1800C9220 (ILClone.c)
 *     ?_IsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180126A18 (-_IsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CShellUrl::AddPath(const struct _ITEMIDLIST_ABSOLUTE **this, ITEMIDLIST *a2)
{
  unsigned int v4; // ebx
  const ITEMIDLIST *v5; // rdx
  const ITEMIDLIST *v6; // rcx
  LPITEMIDLIST v7; // rax
  LPITEMIDLIST v8; // rsi
  HDPA v10; // rax

  v4 = 0;
  if ( _IsRooted(this[9]) && !ILIsParent(v6, v5, 0) )
    return 1;
  if ( !this[10] )
  {
    v4 = -2147024882;
    v10 = g_pfn_DPA_Create(1);
    this[10] = v10;
    if ( !v10 )
      return v4;
    v4 = 0;
  }
  if ( DPA_Search(this[10], a2, 0, DPAPidlCompare, 0LL, 0) == -1 )
  {
    v4 = -2147024882;
    v7 = ILClone(a2);
    v8 = v7;
    if ( v7 )
    {
      if ( DPA_InsertPtr(this[10], 0x7FFFFFFF, v7) == -1 )
        CoTaskMemFree(v8);
      else
        return 0;
    }
  }
  return v4;
}

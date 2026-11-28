/*
 * XREFs of ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800977B0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ?_SHIsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18009789C (-_SHIsRooted@@YAPEFBU_IDREGITEM@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DPA_Search @ 0x1800978CC (DPA_Search.c)
 */

__int64 __fastcall CShellUrl::AddPath(CShellUrl *this, ITEMIDLIST *a2)
{
  const ITEMIDLIST *v4; // rdx
  const ITEMIDLIST *v5; // rcx
  struct _DPA *v6; // rax
  unsigned int v7; // ebx
  LPITEMIDLIST v8; // rax
  ITEMIDLIST *v9; // rsi

  if ( !_SHIsRooted(*((const struct _ITEMIDLIST_ABSOLUTE **)this + 9)) || ILIsParent(v5, v4, 0) )
  {
    v6 = (struct _DPA *)*((_QWORD *)this + 10);
    if ( v6 || (v6 = DPA_Create(1), (*((_QWORD *)this + 10) = v6) != 0LL) )
    {
      v7 = 0;
      if ( DPA_Search(v6, a2, 0, DPAPidlCompare, 0LL, 0) == -1 )
      {
        v7 = -2147024882;
        v8 = ILClone(a2);
        v9 = v8;
        if ( v8 )
        {
          if ( DPA_InsertPtr(*((HDPA *)this + 10), 0x7FFFFFFF, v8) == -1 )
            ILFree(v9);
          else
            return 0;
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return 1;
  }
  return v7;
}

/*
 * XREFs of ?_OnFSNotifyAdd@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x1801AA430
 * Callers:
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z @ 0x18056C810 (-_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x18056A420 (-OrderList_Reorder@@YAXPEAU_DPA@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSFToolbar::_OnFSNotifyAdd(CSFToolbar *this, const ITEMIDLIST *a2, unsigned int a3, unsigned int a4)
{
  int *v4; // rdi
  int v9; // edi
  ITEMIDLIST *v10; // r12
  int v11; // edi
  const struct _ITEMID_CHILD *v12; // r9
  int v13; // eax

  v4 = (int *)*((_QWORD *)this + 35);
  if ( v4 )
  {
    v11 = *v4;
    while ( --v11 >= 0 )
    {
      v12 = **(const struct _ITEMID_CHILD ***)(*(_QWORD *)(*((_QWORD *)this + 35) + 8LL) + 8LL * v11);
      if ( a2 == (const ITEMIDLIST *)v12
        || a2
        && v12
        && !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, const ITEMIDLIST *))(**((_QWORD **)this + 27) + 56LL))(
              *((_QWORD *)this + 27),
              0LL,
              a2) )
      {
        v9 = 0;
        goto LABEL_3;
      }
    }
  }
  v9 = -2147467259;
LABEL_3:
  if ( (a3 & 1) == 0 && v9 >= 0 )
    goto LABEL_25;
  v10 = a2 ? ILCloneFirst(a2) : 0LL;
  if ( (a3 & 1) != 0
    || !(*(unsigned int (__fastcall **)(CSFToolbar *, ITEMIDLIST *))(*(_QWORD *)this + 344LL))(this, v10) )
  {
    if ( (a3 & 2) != 0 )
      a4 = (*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 352LL))(this);
    if ( (a3 & 1) == 0 )
    {
      v13 = *((_DWORD *)this + 92);
      if ( (v13 & 0x200) != 0 )
      {
        a4 = *((_DWORD *)this + 65);
        if ( a4 == -1 )
        {
          a4 = 0;
        }
        else if ( (*((_BYTE *)this + 264) & 1) != 0 )
        {
          ++a4;
        }
      }
      else if ( (a3 & 2) != 0 )
      {
        v13 |= 0x400u;
      }
      *((_DWORD *)this + 92) = v13 | 0x110000;
    }
    (*(void (__fastcall **)(CSFToolbar *, ITEMIDLIST *, _QWORD, _QWORD))(*(_QWORD *)this + 80LL))(this, v10, a3, a4);
    if ( (a3 & 1) == 0 )
      OrderList_Reorder(*((struct _DPA **)this + 35));
    if ( (*((_DWORD *)this + 92) & 0x200) != 0 )
    {
      (*(void (__fastcall **)(CSFToolbar *, _QWORD, _QWORD))(*(_QWORD *)this + 368LL))(this, a4, 0LL);
      *((_DWORD *)this + 92) &= ~0x200u;
    }
  }
  else
  {
    ILFree(v10);
  }
  if ( v9 >= 0 )
LABEL_25:
    (*(void (__fastcall **)(CSFToolbar *, const ITEMIDLIST *))(*(_QWORD *)this + 240LL))(this, a2);
}

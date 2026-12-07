/*
 * XREFs of ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z
 * Callers:
 *     ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z
 * Callees:
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z
 *     ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z
 *     ?Release@IBDATA@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_DeletePtr
 *     DPA_InsertPtr
 */

__int64 __fastcall CSFToolbar::_AddPidl(HDPA *this, ITEMIDLIST *a2, char a3, int a4)
{
  __int64 v4; // rbx
  struct ORDERITEM *v8; // rax
  LPITEMIDLIST *v9; // rsi
  int inserted; // ebp
  int *v11; // rax
  __int64 v12; // rcx
  LPITEMIDLIST **i; // rbx
  IBDATA *v14; // rax

  LODWORD(v4) = a4;
  if ( this[35] && (v8 = OrderItem_Create((struct _ITEMID_CHILD *)a2, a4), (v9 = (LPITEMIDLIST *)v8) != 0LL) )
  {
    inserted = DPA_InsertPtr(this[35], v4, v8);
    if ( inserted != -1 )
    {
      ++*((_DWORD *)this + 93);
      if ( (a3 & 1) == 0 && ((_DWORD)this[46] & 0x10000) == 0 )
      {
        CSFToolbar::_SortDPA((CSFToolbar *)this, this[35]);
        v11 = (int *)this[35];
        if ( v11 )
        {
          v12 = *((_QWORD *)v11 + 1);
          if ( v12 )
          {
            for ( i = (LPITEMIDLIST **)*((_QWORD *)v11 + 1); (unsigned __int64)i < v12 + 8LL * *v11; ++i )
            {
              if ( *i == v9 )
              {
                v4 = ((__int64)i - v12) >> 3;
                goto LABEL_13;
              }
            }
          }
        }
        LODWORD(v4) = -1;
      }
LABEL_13:
      v14 = (IBDATA *)(*((__int64 (__fastcall **)(HDPA *, LPITEMIDLIST *, _QWORD, _QWORD))*this + 11))(
                        this,
                        v9,
                        (unsigned int)v4,
                        0LL);
      if ( v14 )
      {
        IBDATA::Release(v14);
        return 1LL;
      }
      DPA_DeletePtr(this[35], inserted);
    }
    OrderItem_Free(v9, 1);
  }
  else
  {
    ILFree(a2);
  }
  return 0LL;
}

/*
 * XREFs of ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x1805738A0
 * Callers:
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x18056B510 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_OnFSNotifyRename@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z @ 0x18056CAA0 (-_OnFSNotifyRename@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z.c)
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z @ 0x1805595C0 (-OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180559BB4 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x180575638 (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSFToolbar::_FillToolbar(CSFToolbar *this)
{
  int v1; // eax
  bool v3; // zf
  _QWORD *v4; // rbx
  __int64 v5; // rax
  int *v6; // rax
  int v7; // esi
  HDPA v8; // rax
  __int64 i; // rbx
  __int64 v10; // rcx
  struct ORDERITEM *v11; // rax

  v1 = *((_DWORD *)this + 92);
  if ( (v1 & 4) != 0 && *((_QWORD *)this + 27) )
  {
    v3 = *((_QWORD *)this + 34) == 0LL;
    *((_DWORD *)this + 92) = v1 | 8;
    if ( v3 )
    {
      v6 = (int *)*((_QWORD *)this + 35);
      if ( v6 )
      {
        v7 = *v6;
        v8 = DPA_Create(*v6);
        *((_QWORD *)this + 36) = v8;
        if ( v8 )
        {
          for ( i = 0LL; (int)i < v7; i = (unsigned int)(i + 1) )
          {
            v10 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 35) + 8LL) + 8 * i);
            v11 = OrderItem_Create(*(struct _ITEMID_CHILD **)v10, *(_DWORD *)(v10 + 8));
            if ( v11 )
              DPA_InsertPtr(*((HDPA *)this + 36), i, v11);
          }
        }
      }
      CSFToolbar::_SortDPA(this, *((struct _DPA **)this + 36));
    }
    else
    {
      v4 = (_QWORD *)((char *)this + 288);
      OrderList_Destroy((struct _DPA **)this + 36);
      *v4 = *((_QWORD *)this + 34);
      v5 = *(_QWORD *)this;
      *((_QWORD *)this + 34) = 0LL;
      (*(void (__fastcall **)(CSFToolbar *))(v5 + 48))(this);
    }
    (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 96LL))(this, 96LL);
  }
}

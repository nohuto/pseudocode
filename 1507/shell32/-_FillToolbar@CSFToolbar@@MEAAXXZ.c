/*
 * XREFs of ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x18053EF70
 * Callers:
 *     ?_FillToolbar@CMenuSFToolbar@@MEAAXXZ @ 0x18054C6E0 (-_FillToolbar@CMenuSFToolbar@@MEAAXXZ.c)
 *     ?_OnFSNotifyRename@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z @ 0x18054DC70 (-_OnFSNotifyRename@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@0@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z @ 0x180511A38 (-OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x1805124B0 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x1805410D0 (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 */

void __fastcall CSFToolbar::_FillToolbar(CSFToolbar *this)
{
  int v1; // eax
  bool v3; // zf
  _QWORD *v4; // rbx
  __int64 v5; // rax
  int *v6; // rax
  __int64 v7; // rbp
  HDPA v8; // rax
  int v9; // esi
  __int64 i; // rbx
  __int64 v11; // rcx
  struct ORDERITEM *v12; // rax

  v1 = *((_DWORD *)this + 90);
  if ( (v1 & 4) != 0 && *((_QWORD *)this + 26) )
  {
    v3 = *((_QWORD *)this + 33) == 0LL;
    *((_DWORD *)this + 90) = v1 | 8;
    if ( v3 )
    {
      v6 = (int *)*((_QWORD *)this + 34);
      if ( v6 )
      {
        v7 = *v6;
        v8 = g_pfn_DPA_Create(*v6);
        *((_QWORD *)this + 35) = v8;
        if ( v8 )
        {
          v9 = 0;
          for ( i = 0LL; i < v7; ++i )
          {
            v11 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 34) + 8LL) + 8 * i);
            v12 = OrderItem_Create(*(struct _ITEMID_CHILD **)v11, *(_DWORD *)(v11 + 8));
            if ( v12 )
              DPA_InsertPtr(*((HDPA *)this + 35), v9, v12);
            ++v9;
          }
        }
      }
      CSFToolbar::_SortDPA(this, *((struct _DPA **)this + 35));
    }
    else
    {
      v4 = (_QWORD *)((char *)this + 280);
      OrderList_Destroy((struct _DPA **)this + 35);
      v5 = *((_QWORD *)this + 33);
      *((_QWORD *)this + 33) = 0LL;
      *v4 = v5;
      (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 48LL))(this);
    }
    (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 96LL))(this, 96LL);
  }
}

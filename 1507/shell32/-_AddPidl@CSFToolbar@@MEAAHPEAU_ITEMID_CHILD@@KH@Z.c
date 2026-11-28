/*
 * XREFs of ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x18053DE30
 * Callers:
 *     ?_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x18054C1F0 (-_AddPidl@CMenuSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z @ 0x180511A38 (-OrderItem_Create@@YAPEAUORDERITEM@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderItem_Free@@YAXPEAUORDERITEM@@H@Z @ 0x180511A74 (-OrderItem_Free@@YAXPEAUORDERITEM@@H@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18053D91C (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x1805410D0 (-_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z.c)
 *     DPA_GetPtrIndex @ 0x180559770 (DPA_GetPtrIndex.c)
 */

__int64 __fastcall CSFToolbar::_AddPidl(CSFToolbar *this, struct _ITEMID_CHILD *a2, char a3, int a4)
{
  unsigned int PtrIndex; // ebp
  struct ORDERITEM *v8; // rax
  struct ORDERITEM *v9; // rsi
  int inserted; // r14d
  IBDATA *v11; // rax

  PtrIndex = a4;
  if ( *((_QWORD *)this + 34) && (v8 = OrderItem_Create(a2, a4), (v9 = v8) != 0LL) )
  {
    inserted = DPA_InsertPtr(*((HDPA *)this + 34), PtrIndex, v8);
    if ( inserted != -1 )
    {
      ++*((_DWORD *)this + 91);
      if ( !_bittest((const signed __int32 *)this + 90, 0x10u) && (a3 & 1) == 0 )
      {
        CSFToolbar::_SortDPA(this, *((struct _DPA **)this + 34));
        PtrIndex = g_pfn_DPA_GetPtrIndex(*((HDPA *)this + 34), v9);
      }
      v11 = (IBDATA *)(*(__int64 (__fastcall **)(CSFToolbar *, struct ORDERITEM *, _QWORD, _QWORD))(*(_QWORD *)this
                                                                                                  + 88LL))(
                        this,
                        v9,
                        PtrIndex,
                        0LL);
      if ( v11 )
      {
        IBDATA::Release(v11);
        return 1LL;
      }
      g_pfn_DPA_DeletePtr(*((HDPA *)this + 34), inserted);
    }
    OrderItem_Free((LPVOID *)v9, 1);
  }
  else
  {
    CoTaskMemFree(a2);
  }
  return 0LL;
}

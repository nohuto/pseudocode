/*
 * XREFs of ?_MergeSeparator@CMenuSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x18056C274
 * Callers:
 *     ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x18056B430 (-_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180568A0C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x18056A3B4 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?OrderList_Reorder@@YAXPEAU_DPA@@@Z @ 0x18056A420 (-OrderList_Reorder@@YAXPEAU_DPA@@@Z.c)
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x18056BF80 (-_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 */

void __fastcall CMenuSFToolbar::_MergeSeparator(CMenuSFToolbar *this, struct _DPA *a2, struct _DPA *a3)
{
  int v5; // edi
  int i; // esi
  PVOID v7; // rax

  if ( (*((_DWORD *)this + 106) & 0x200) != 0 )
  {
    v5 = 0;
    for ( i = 0; v5 < *(_DWORD *)a2; ++v5 )
    {
      if ( CMenuSFToolbar::_IsAboveNSSeparator(this, **(const struct _ITEMID_CHILD ***)(*((_QWORD *)a2 + 1) + 8LL * v5)) )
      {
        if ( i != v5 )
        {
          v7 = DPA_DeletePtr(a2, v5);
          DPA_InsertPtr(a2, i, v7);
        }
        ++i;
      }
    }
    OrderList_Reorder(a2);
  }
  CMenuSFToolbar::CallCB(this, 0LL, 0x14u, 0LL, 0LL);
  if ( !*(_DWORD *)a2 )
  {
    if ( *((_QWORD *)this + 27) )
      OrderList_Append(a2, 0LL, 0);
  }
}

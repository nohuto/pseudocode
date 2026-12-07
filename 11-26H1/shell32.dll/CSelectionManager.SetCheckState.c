/*
 * XREFs of ?SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z
 * Callers:
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ?_FindChecked@CSelectionManager@@AEAAHPEAUIItem@@@Z
 *     ?s_ClearCheckedItemEntry@CSelectionManager@@CAHPEAUtagCHECKED_ITEM_ENTRY@@PEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 */

void __fastcall CSelectionManager::SetCheckState(HDSA *this, struct IItem *a2, int a3)
{
  int Checked; // eax
  int v6; // edi
  __int64 *ItemPtr; // rax
  struct _DSA *v8; // rcx
  int v9; // eax
  _QWORD pitem[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( a3 == 1 )
  {
    Checked = CSelectionManager::_FindChecked((CSelectionManager *)this, a2);
    v6 = Checked;
    if ( Checked != -1 )
    {
      ItemPtr = (__int64 *)DSA_GetItemPtr(this[3], Checked);
      CSelectionManager::s_ClearCheckedItemEntry(ItemPtr, 0LL);
      DSA_DeleteItem(this[3], v6);
    }
  }
  else if ( a3 == 2 )
  {
    v8 = this[3];
    pitem[0] = a2;
    pitem[1] = 2LL;
    if ( DSA_InsertItem(v8, 0x7FFFFFFF, pitem) != -1 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)pitem[0] + 8LL))(pitem[0]);
    }
  }
  else
  {
    v9 = CSelectionManager::_FindChecked((CSelectionManager *)this, a2);
    if ( v9 != -1 )
    {
      *((_DWORD *)DSA_GetItemPtr(this[3], v9) + 2) = a3;
    }
  }
}

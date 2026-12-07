/*
 * XREFs of ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z
 * Callers:
 *     ?_CmpLeftToRightTopToBottom@CListViewHost@@CAHPEBH0_J@Z
 *     ?_ItemToLVITEMINDEX@CListViewHost@@AEAAJHPEAUtagLVITEMINDEX@@@Z
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z
 *     ?_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z
 *     ?GetItemGroupCount@CListViewHost@@UEAAJHPEAH@Z
 *     ?GetItemPosition@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAUtagPOINT@@@Z
 * Callees:
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

__int64 __fastcall CListViewHost::GetItemGroup(CListViewHost *this, __int64 a2, __int64 a3, int *a4)
{
  __int64 v5; // rcx
  int v7; // r15d
  __int64 result; // rax
  _DWORD *v9; // rdx
  int *v10; // rax
  int v11; // r14d
  int v12; // ebp
  int i; // ebx
  PVOID ItemPtr; // rax
  int v15; // [rsp+30h] [rbp-48h] BYREF

  *a4 = -1;
  v5 = *((_QWORD *)this + 138);
  v7 = a2;
  if ( v5 )
  {
    v15 = 0;
    result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v5 + 56LL))(v5, a2, a3, &v15);
    if ( (int)result < 0 )
    {
      return result;
    }
    v9 = (_DWORD *)*((_QWORD *)this + 20);
    if ( v9 )
    {
      LODWORD(v9) = *v9;
    }
    if ( v15 < (int)v9 )
    {
      *a4 = v15;
      return result;
    }
  }
  else
  {
    v10 = (int *)*((_QWORD *)this + 20);
    v11 = 0;
    if ( v10 )
    {
      v12 = *v10;
    }
    else
    {
      v12 = 0;
    }
    for ( i = 0; i < v12; ++i )
    {
      ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 20), i);
      v11 += IItemCollection_GetItemCountCached(*(struct IItemCollection **)(*(_QWORD *)ItemPtr + 40LL));
      if ( v7 < v11 )
      {
        *a4 = i;
      }
      if ( *a4 != -1 )
      {
        return 0LL;
      }
    }
  }
  return 2147500037LL;
}

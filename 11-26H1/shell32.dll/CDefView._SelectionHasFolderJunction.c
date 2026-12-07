/*
 * XREFs of ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ
 * Callers:
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z
 * Callees:
 *     ?_ClearSelectionIfChangePending@CDefView@@AEAAXXZ
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z
 *     ?IsFolderJunction@@YAHPEAUIShellItem2@@@Z
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_SelectionHasFolderJunction(CDefView *this)
{
  unsigned int v2; // edi
  int Selection; // eax
  unsigned int v5; // eax
  unsigned int v6; // ebx
  struct IShellItemArray *v7; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItem2 *v8; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-10h] BYREF

  v2 = 1;
  CDefView::_ClearSelectionIfChangePending(this);
  v7 = 0LL;
  Selection = CDefView::_GetSelection(this, 1, &v7);
  if ( Selection >= 0 )
  {
    v9 = 0;
    if ( (int)IShellItemArray_GetEstimatedCount(v7, &v9) >= 0 )
    {
      v5 = v9;
      if ( v9 <= 0x10 )
      {
        v2 = 0;
        v6 = 0;
        while ( v6 < v5 )
        {
          v8 = 0LL;
          if ( (int)IShellItemArray_GetItemAt(v7, v6, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v8) < 0 )
          {
            v2 = 1;
            break;
          }
          v2 = IsFolderJunction(v8);
          ((void (__fastcall *)(struct IShellItem2 *))v8->lpVtbl->Release)(v8);
          ++v6;
          if ( v2 )
          {
            break;
          }
          v5 = v9;
        }
      }
    }
    ((void (__fastcall *)(struct IShellItemArray *))v7->lpVtbl->Release)(v7);
  }
  else
  {
    return Selection != -2147023728;
  }
  return v2;
}

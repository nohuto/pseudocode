/*
 * XREFs of ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x180288700
 * Callers:
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x180283A34 (-_GetNeededSecurityAction@CDefView@@AEAAKH@Z.c)
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18001E2B8 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x180085894 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x18012FD38 (-_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1802078DC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?IsFolderJunction@@YAHPEAUIShellItem2@@@Z @ 0x180277E4C (-IsFolderJunction@@YAHPEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall CDefView::_SelectionHasFolderJunction(CDefView *this)
{
  unsigned int v2; // esi
  int Selection; // eax
  unsigned int v4; // eax
  unsigned int v5; // ebp
  struct IShellItemArray *v7; // [rsp+20h] [rbp-38h] BYREF
  struct IShellItem2 *v8; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-28h] BYREF

  v2 = 1;
  if ( (*((_DWORD *)this + 198) & 0x2000) != 0 )
    CDefView::_ClearCachedSelection(this);
  Selection = CDefView::_GetSelection(this, 1, &v7);
  if ( Selection < 0 )
  {
    if ( Selection == -2147023728 )
      return 0;
  }
  else
  {
    if ( (int)IShellItemArray_GetEstimatedCount(v7, &v9) >= 0 )
    {
      v4 = v9;
      if ( v9 <= 0x10 )
      {
        v2 = 0;
        v5 = 0;
        while ( v5 < v4 )
        {
          if ( (int)IShellItemArray_GetItemAt(v7, v5, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v8) < 0 )
          {
            v2 = 1;
          }
          else
          {
            v2 = IsFolderJunction(v8);
            ((void (__fastcall *)(struct IShellItem2 *))v8->lpVtbl->Release)(v8);
          }
          ++v5;
          if ( v2 )
            break;
          v4 = v9;
        }
      }
    }
    ((void (__fastcall *)(struct IShellItemArray *))v7->lpVtbl->Release)(v7);
  }
  return v2;
}

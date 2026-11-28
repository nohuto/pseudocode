/*
 * XREFs of Mirror_IsProcessRTL @ 0x180235F38
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180217B90 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x18043631C (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 *     ?_EditWndProc@CScopeDialog@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180451524 (-_EditWndProc@CScopeDialog@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180452BC8 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 Mirror_IsProcessRTL()
{
  __int64 result; // rax
  DWORD pdwDefaultLayout; // [rsp+30h] [rbp+8h] BYREF

  pdwDefaultLayout = 0;
  if ( !GetProcessDefaultLayout(&pdwDefaultLayout) )
    return 0LL;
  result = 1LL;
  if ( (pdwDefaultLayout & 1) == 0 )
    return 0LL;
  return result;
}

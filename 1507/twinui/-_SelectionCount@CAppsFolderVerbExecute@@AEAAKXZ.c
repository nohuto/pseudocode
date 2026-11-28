/*
 * XREFs of ?_SelectionCount@CAppsFolderVerbExecute@@AEAAKXZ @ 0x180282668
 * Callers:
 *     ?_DoOpenFileLocation@CAppsFolderVerbExecute@@AEAAJXZ @ 0x1802823DC (-_DoOpenFileLocation@CAppsFolderVerbExecute@@AEAAJXZ.c)
 *     ?_GetItemAt@CAppsFolderVerbExecute@@AEAAJKPEAPEAUIShellItem2@@PEAKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180282488 (-_GetItemAt@CAppsFolderVerbExecute@@AEAAJKPEAPEAUIShellItem2@@PEAKPEAPEAU_ITEMIDLIST_ABSOLUTE@@P.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppsFolderVerbExecute::_SelectionCount(CAppsFolderVerbExecute *this)
{
  __int64 v1; // rdi
  __int64 result; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 4);
  result = 0LL;
  v3 = 0;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 56LL))(v1, &v3);
    return v3;
  }
  return result;
}

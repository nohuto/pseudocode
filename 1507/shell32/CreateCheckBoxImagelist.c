/*
 * XREFs of CreateCheckBoxImagelist @ 0x180559F18
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18012E13C (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x1802FD9D8 (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CreateCheckBoxImagelist(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  LPWSTR v4; // rbx

  v4 = qword_180714980;
  if ( qword_180714980 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_180714980, (const CHAR *)0x12);
    v4 = qword_180714980;
  }
  if ( v4 )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))v4)(a1, a2, a3, a4);
  else
    return 0LL;
}

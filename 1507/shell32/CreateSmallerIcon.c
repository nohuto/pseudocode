/*
 * XREFs of CreateSmallerIcon @ 0x18055A0D8
 * Callers:
 *     SHPrivateExtractIcons @ 0x1800A9680 (SHPrivateExtractIcons.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CreateSmallerIcon(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  LPWSTR v4; // rbx

  v4 = qword_180714988;
  if ( qword_180714988 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_180714988, (const CHAR *)0x189);
    v4 = qword_180714988;
  }
  if ( v4 )
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))v4)(a1, a2, a3, a4);
  else
    return 2147500037LL;
}

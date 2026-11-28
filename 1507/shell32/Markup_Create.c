/*
 * XREFs of Markup_Create @ 0x18055A8DC
 * Callers:
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x1802FDA48 (-_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Markup_Create(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  LPWSTR v6; // rbx

  v6 = qword_180714990;
  if ( qword_180714990 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_180714990, (const CHAR *)0x18B);
    v6 = qword_180714990;
  }
  if ( v6 )
    return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64, __int64))v6)(a1, a2, a3, a4, a5, a6);
  else
    return 2147500037LL;
}

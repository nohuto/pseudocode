/*
 * XREFs of ?Unregister@?$CEtwProviderT@X@@QEAAXXZ @ 0x180155C0C
 * Callers:
 *     ?Register@?$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z @ 0x180155BB8 (-Register@-$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z.c)
 *     j_?Unregister@?$CEtwProviderT@X@@QEAAXXZ @ 0x180178200 (j_-Unregister@-$CEtwProviderT@X@@QEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 CEtwProviderT<void>::Unregister()
{
  __int64 result; // rax

  if ( CEtwProviderT<void>::g_etwApi )
  {
    if ( CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider )
    {
      result = ((__int64 (__fastcall *)(__int64))qword_1807175F8)(CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider);
      CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider = 0LL;
    }
  }
  return result;
}

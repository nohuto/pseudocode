/*
 * XREFs of ?Register@?$CEtwProviderT@X@@QEAAJAEBU_GUID@@@Z @ 0x180155BB8
 * Callers:
 *     sub_1800021A0 @ 0x1800021A0 (sub_1800021A0.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Unregister@?$CEtwProviderT@X@@QEAAXXZ @ 0x180155C0C (-Unregister@-$CEtwProviderT@X@@QEAAXXZ.c)
 */

__int64 CEtwProviderT<void>::Register()
{
  __int64 result; // rax

  result = 0LL;
  if ( CEtwProviderT<void>::g_etwApi )
  {
    CEtwProviderT<void>::Unregister();
    result = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD, __int64 *))CEtwProviderT<void>::g_etwApi)(
               &unk_180638B80,
               0LL,
               0LL,
               &CChkMacroETWLoggerT<CEmptyType>::g_chkMacroETWProvider);
    if ( (int)result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}

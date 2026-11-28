/*
 * XREFs of ?_Initialize@CStatusBarPropertyStore@@AEAAJXZ @ 0x180021AD0
 * Callers:
 *     ?CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18001F25C (-CreateStatusBarPropertyStore@@YAJPEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CStatusBarPropertyStore::_Initialize(CStatusBarPropertyStore *this)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, char *))(**((_QWORD **)this + 2) + 64LL))(
           *((_QWORD *)this + 2),
           96LL,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           (char *)this + 24);
}

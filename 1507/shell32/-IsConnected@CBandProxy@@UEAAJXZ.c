/*
 * XREFs of ?IsConnected@CBandProxy@@UEAAJXZ @ 0x180127E10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180127D84 (-_GetBrowser@CBandProxy@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CBandProxy::IsConnected(CBandProxy *this)
{
  int Browser; // esi
  void *v3; // [rsp+20h] [rbp-18h] BYREF

  Browser = CBandProxy::_GetBrowser(this, &GUID_00000000_0000_0000_c000_000000000046, &v3);
  if ( Browser >= 0 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)Browser;
}

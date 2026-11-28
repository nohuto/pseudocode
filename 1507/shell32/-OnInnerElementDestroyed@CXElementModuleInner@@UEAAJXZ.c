/*
 * XREFs of ?OnInnerElementDestroyed@CXElementModuleInner@@UEAAJXZ @ 0x1803E0CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CProviderDelay_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E06D4 (-CProviderDelay_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CXElementModuleInner::OnInnerElementDestroyed(CXElementModuleInner *this)
{
  IUnknown *v2; // rcx
  const struct _GUID *v3; // rdx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
           *((_QWORD *)this + 5),
           &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
           &v5) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    if ( *((_QWORD *)this + 6) && (int)CProviderDelay_CreateInstance(*((struct IUnknown **)this + 5), v3, &v6) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6), v6);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return 0LL;
}

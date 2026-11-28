/*
 * XREFs of ?_OnDestroyNameSpace@CBrowseForFolder@@AEAAHXZ @ 0x18025C5F4
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18025B9F8 (-_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowseForFolder::_OnDestroyNameSpace(CBrowseForFolder *this)
{
  __int64 v1; // rsi
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 4);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v1 + 40LL))(*((_QWORD *)this + 4), *((unsigned int *)this + 24));
    IUnknown_SetSite(*((IUnknown **)this + 4), 0LL);
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4))(
           *((_QWORD *)this + 4),
           &GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6,
           &v4) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return 1LL;
}

/*
 * XREFs of ?_OnDestroyNameSpace@CBrowseForFolder@@AEAAHXZ
 * Callers:
 *     ?_DlgProc@CBrowseForFolder@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBrowseForFolder::_OnDestroyNameSpace(CBrowseForFolder *this)
{
  __int64 v2; // rcx
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, *((unsigned int *)this + 24));
    IUnknown_SetSite(*((IUnknown **)this + 4), 0LL);
    v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 4);
    v5 = 0LL;
    if ( (**v3)(v3, &GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6, &v5) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 24LL))(v5, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return 1LL;
}

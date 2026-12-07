/*
 * XREFs of ?OnNavigateAway@CXElementModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CXElementModuleInner::OnNavigateAway(CXElementModuleInner *this)
{
  char *v1; // rbx
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = (char *)this - 224;
  v4 = 0LL;
  v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
  if ( v2 && (**v2)(v2, &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7, &v4) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  DirectUI::Element::DestroyAll((__int64)v1, 0LL);
  return 0LL;
}

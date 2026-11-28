/*
 * XREFs of ?Notify@CXElementModuleInner@@UEAAJPEBG@Z @ 0x1803AB870
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CXElementModuleInner::Notify(CXElementModuleInner *this, const unsigned __int16 *a2)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
  v5 = 0LL;
  if ( v2 && (**v2)(v2, &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7, &v5) >= 0 )
  {
    (*(void (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v5 + 32LL))(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}

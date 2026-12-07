/*
 * XREFs of ?HasFocusIO@CXElementModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CXElementModuleInner::HasFocusIO(CXElementModuleInner *this)
{
  int (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
  v2 = 1;
  v4 = 0LL;
  if ( v1 && (**v1)(v1, &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4, &v4) >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}

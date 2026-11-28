/*
 * XREFs of ?OnCancelAsyncFilters@CDefView@@UEAAJI@Z @ 0x1802791F0
 * Callers:
 *     ?OnDestroyFilterControl@CDefView@@UEAAJI@Z @ 0x180279560 (-OnDestroyFilterControl@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::OnCancelAsyncFilters(CDefView *this)
{
  __int64 (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rdi
  int v2; // esi
  int v4; // eax
  __int64 v5; // rdi
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 123);
  v2 = 0;
  if ( v1 )
  {
    v2 = (**v1)(v1, &GUID_fbf2ac75_08e5_4cb7_89aa_0660eb1cca36, &v7);
    if ( v2 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
      v5 = v7;
      v2 = v4;
      *((PROPERTYKEY *)this + 47) = PKEY_Null;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v2;
}

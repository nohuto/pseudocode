/*
 * XREFs of ?HostControlHasFocus@CLinguisticAlternativeGenerator@@UEAAJPEAH@Z @ 0x1803C6A10
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180060F8C (SHIsSameObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::HostControlHasFocus(CLinguisticAlternativeGenerator *this, int *a2)
{
  __int64 v3; // rdi
  int v5; // esi
  __int64 v6; // rdi
  struct IUnknown *v7; // rdi
  struct IUnknown *v8; // rdi
  struct IUnknown *v10; // [rsp+20h] [rbp-38h] BYREF
  struct IUnknown *v11; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0;
  v3 = *((_QWORD *)this + 4);
  v11 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v3 + 56LL))(v3, &v11);
  if ( !v5 )
  {
    v6 = *((_QWORD *)this + 9);
    v10 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v6 + 128LL))(v6, &v10);
    if ( v5 >= 0 && (unsigned int)SHIsSameObject(v11, v10) )
    {
      if ( *((_DWORD *)this + 26) )
        *a2 = *((_DWORD *)this + 26) == 1;
      else
        *a2 = 1;
    }
    v7 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
    }
  }
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v5;
}

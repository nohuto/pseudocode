/*
 * XREFs of ?Initialize@CFolder2Shim@@QEAAJPEAUIShellFolder@@@Z @ 0x1804098A8
 * Callers:
 *     CFolder2Shim_CreateInstance @ 0x180409BA8 (CFolder2Shim_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CFolder2Shim::Initialize(CFolder2Shim *this, struct IShellFolder *a2)
{
  _QWORD *v2; // r15
  int v4; // ebp

  v2 = (_QWORD *)((char *)this + 24);
  v4 = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, char *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (char *)this + 24);
  if ( v4 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(*(_QWORD *)*v2 + 64LL))(
      *v2,
      0LL,
      &GUID_000214ec_0000_0000_c000_000000000046,
      (char *)this + 40);
    (**(void (__fastcall ***)(_QWORD, GUID *, char *))*v2)(
      *v2,
      &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
      (char *)this + 32);
  }
  return (unsigned int)v4;
}

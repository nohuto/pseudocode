/*
 * XREFs of ?s_GetPropertyStore@CPublishBase@@SAJPEAUIUnknown@@_NIPEAUXP_STORAGE@@@Z @ 0x18045E0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPublishBase::s_GetPropertyStore(struct IUnknown *a1, __int64 a2, __int64 a3, struct XP_STORAGE *a4)
{
  int v5; // ebp
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
         &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, struct XP_STORAGE *))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           0LL,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a4);
    if ( v5 >= 0 )
      (***(void (__fastcall ****)(_QWORD, GUID *, char *))a4)(
        *(_QWORD *)a4,
        &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
        (char *)a4 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}

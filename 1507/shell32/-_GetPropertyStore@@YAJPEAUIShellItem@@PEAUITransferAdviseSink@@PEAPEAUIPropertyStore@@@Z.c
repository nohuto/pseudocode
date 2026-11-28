/*
 * XREFs of ?_GetPropertyStore@@YAJPEAUIShellItem@@PEAUITransferAdviseSink@@PEAPEAUIPropertyStore@@@Z @ 0x18025524C
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z @ 0x180254D94 (-_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSi.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetPropertyStore(struct IShellItem *a1, struct ITransferAdviseSink *a2, struct IPropertyStore **a3)
{
  int v6; // esi
  int v7; // eax
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  int v10; // [rsp+38h] [rbp-40h] BYREF

  v6 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v9);
  if ( v6 >= 0 )
  {
    do
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)v9 + 64LL))(
             v9,
             2LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             a3);
      v6 = v7;
      if ( v7 < 0 && a2 )
      {
        if ( v7 == -2147287035
          && ((int (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 0x40000LL, &v10) >= 0
          && v10 == 0x40000 )
        {
          v6 = -2144927681;
        }
        v6 = ((__int64 (__fastcall *)(struct ITransferAdviseSink *, struct IShellItem *, _QWORD, _QWORD, _QWORD, _DWORD))a2->lpVtbl->FileFailure)(
               a2,
               a1,
               0LL,
               (unsigned int)v6,
               0LL,
               0);
      }
    }
    while ( v6 == 2555908 );
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v6;
}

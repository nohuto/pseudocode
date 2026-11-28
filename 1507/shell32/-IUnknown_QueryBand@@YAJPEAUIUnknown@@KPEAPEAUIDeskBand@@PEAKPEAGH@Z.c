/*
 * XREFs of ?IUnknown_QueryBand@@YAJPEAUIUnknown@@KPEAPEAUIDeskBand@@PEAKPEAGH@Z @ 0x180537214
 * Callers:
 *     ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x180536CB0 (-GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IUnknown_QueryBand(struct IUnknown *a1, unsigned int a2, struct IDeskBand **a3, unsigned int *a4)
{
  int v6; // esi
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF

  v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *, _QWORD, _DWORD))(*(_QWORD *)v8 + 40LL))(
           v8,
           a2,
           0LL,
           a4,
           0LL,
           0);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}

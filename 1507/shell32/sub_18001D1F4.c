/*
 * XREFs of sub_18001D1F4 @ 0x18001D1F4
 * Callers:
 *     sub_18001D14C @ 0x18001D14C (sub_18001D14C.c)
 *     ?_SetVerb@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@@Z @ 0x1803E7CB4 (-_SetVerb@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 * Callees:
 *     sub_180020DA4 @ 0x180020DA4 (sub_180020DA4.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001D1F4(__int64 a1, __int64 *a2, __int64 a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v7; // rax
  int v8; // esi
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-28h] BYREF

  *a4 = 0LL;
  if ( a5 )
    *a5 = 0;
  v7 = *a2;
  v10 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, __int64 *))(v7 + 192))(
         a2,
         a3,
         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v10);
  if ( v8 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v8 = sub_180020DA4(a1, v10, &pvar);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, _QWORD *))(*(_QWORD *)v10 + 176LL))(
             v10,
             &pvar,
             0LL,
             a4);
      if ( a5 )
        (*(void (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v10 + 64LL))(v10, 1LL, a5);
    }
    PropVariantClear(&pvar);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)v8;
}

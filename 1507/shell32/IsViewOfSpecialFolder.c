/*
 * XREFs of IsViewOfSpecialFolder @ 0x1804E9BC8
 * Callers:
 *     ?GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180238A50 (-GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_IsBurnAvailable@@YAHPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18023CADC (-_IsBurnAvailable@@YAHPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IsViewOfSpecialFolder(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // esi
  __int64 v4; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v7[2]; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 40LL))(
         a1,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v6) >= 0 )
  {
    if ( (int)IUnknown_GetClassID(v6, v7) >= 0 )
    {
      v4 = v7[0] - *a2;
      if ( v7[0] == *a2 )
        v4 = v7[1] - a2[1];
      if ( !v4 )
        v3 = 1;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v3;
}

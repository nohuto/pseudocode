/*
 * XREFs of ?_GetSpinnerIndex@CFilterControl@@AEAAHXZ @ 0x1802B51F0
 * Callers:
 *     ?OnItemFocused@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@1@Z @ 0x1802B3FA0 (-OnItemFocused@CFilterControl@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@1@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFilterControl::_GetSpinnerIndex(CFilterControl *this)
{
  __int64 v2; // rdi
  __int64 v3; // rdi
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+24h] [rbp-14h] BYREF

  v6 = 0;
  v2 = *((_QWORD *)this + 17);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v2 + 24LL))(*((_QWORD *)this + 17), &v6);
  v5 = 0;
  v3 = *((_QWORD *)this + 8);
  if ( v3
    && ((*(void (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(*(_QWORD *)v3 + 72LL))(
          *((_QWORD *)this + 8),
          1LL,
          0LL,
          &v5),
        v5 > v6) )
  {
    return v5 - 1;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}

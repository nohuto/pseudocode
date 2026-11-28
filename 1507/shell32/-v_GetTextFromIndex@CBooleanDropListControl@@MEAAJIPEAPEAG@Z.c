/*
 * XREFs of ?v_GetTextFromIndex@CBooleanDropListControl@@MEAAJIPEAPEAG@Z @ 0x1802FFF70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?v_GetValueFromIndex@CBooleanDropListControl@@MEAAJIPEAUtagPROPVARIANT@@@Z @ 0x180300490 (-v_GetValueFromIndex@CBooleanDropListControl@@MEAAJIPEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CBooleanDropListControl::v_GetTextFromIndex(
        CBooleanDropListControl *this,
        unsigned int a2,
        unsigned __int16 **a3)
{
  int ValueFromIndex; // ebx
  __int64 v6; // rdi
  HRESULT v7; // eax
  PROPVARIANT propvar; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  ValueFromIndex = CBooleanDropListControl::v_GetValueFromIndex(this, a2, &propvar);
  if ( ValueFromIndex >= 0 )
  {
    v6 = *((_QWORD *)this + 11);
    if ( v6 )
      v7 = (*(__int64 (__fastcall **)(_QWORD, PROPVARIANT *, _QWORD, unsigned __int16 **))(*(_QWORD *)v6 + 176LL))(
             *((_QWORD *)this + 11),
             &propvar,
             *((unsigned int *)this + 35),
             a3);
    else
      v7 = PropVariantToStringAlloc(&propvar, a3);
    ValueFromIndex = v7;
    PropVariantClear(&propvar);
  }
  return (unsigned int)ValueFromIndex;
}

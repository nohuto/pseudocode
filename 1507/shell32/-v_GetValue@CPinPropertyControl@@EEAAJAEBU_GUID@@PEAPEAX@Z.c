/*
 * XREFs of ?v_GetValue@CPinPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037FE30
 * Callers:
 *     <none>
 * Callees:
 *     CreatePropertyValue @ 0x180009850 (CreatePropertyValue.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPinPropertyControl::v_GetValue(CPinPropertyControl *this, struct _GUID *a2, void **a3)
{
  __int64 v5; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-68h] BYREF
  struct _tagpropertykey v12; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a3 = 0LL;
  v5 = *((_QWORD *)this + 11);
  memset(&v12, 0, sizeof(v12));
  if ( v5
    && (v7 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v5 + 24LL))(v5, &v12),
        v8 = v7,
        v7 < 0) )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x6F,
      (__int64)"shell\\shell32\\pincontrol.cpp",
      (const char *)(unsigned int)v7);
  }
  else
  {
    pvar.vt = 11;
    if ( *((_BYTE *)this + 328) )
      pvar.iVal = -1;
    else
      pvar.iVal = 0;
    v9 = CreatePropertyValue(&pvar, &v12, a2, a3);
    v8 = v9;
    if ( v9 >= 0 )
      v8 = 0;
    else
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x73,
        (__int64)"shell\\shell32\\pincontrol.cpp",
        (const char *)(unsigned int)v9);
    PropVariantClear(&pvar);
  }
  return v8;
}

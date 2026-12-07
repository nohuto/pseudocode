/*
 * XREFs of ?v_GetValue@CPinPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinPropertyControl::v_GetValue(CPinPropertyControl *this, const struct _GUID *a2, void **a3)
{
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  SHORT v9; // ax
  int v10; // eax
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF
  struct _tagpropertykey v13; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a3 = 0LL;
  memset(&v13, 0, sizeof(v13));
  v6 = *((_QWORD *)this + 11);
  if ( v6
    && (v7 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v6 + 24LL))(v6, &v13),
        v8 = v7,
        v7 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      109LL,
      (__int64)"shell\\shell32\\pincontrol.cpp",
      (const char *)(unsigned int)v7);
  }
  else
  {
    pvar.vt = 11;
    if ( *((_BYTE *)this + 328) )
    {
      v9 = -1;
    }
    else
    {
      v9 = 0;
    }
    pvar.iVal = v9;
    v10 = CreatePropertyValue(&pvar, &v13, a2, a3);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        113LL,
        (__int64)"shell\\shell32\\pincontrol.cpp",
        (const char *)(unsigned int)v10);
    }
    PropVariantClear(&pvar);
  }
  return v8;
}

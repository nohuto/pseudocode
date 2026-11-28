/*
 * XREFs of ?v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180092AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180091718 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1800A8624 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPathPropertyControl::v_GetValue(CPathPropertyControl *this, const struct _GUID *a2, void **a3)
{
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  const WCHAR *v9; // rbx
  HRESULT v10; // eax
  __int64 v11; // rdx
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF
  struct _tagpropertykey v14; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a3 = 0LL;
  memset(&v14, 0, sizeof(v14));
  v6 = *((_QWORD *)this + 11);
  if ( !v6
    || (v7 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v6 + 24LL))(v6, &v14),
        v8 = v7,
        v7 >= 0) )
  {
    pvar.vt = 0;
    if ( !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((char *)this + 328) )
    {
      v9 = (const WCHAR *)*((_QWORD *)this + 41);
      PropVariantClear(&pvar);
      v10 = SHStrDupW(v9, &pvar.bstrVal);
      v8 = v10;
      if ( v10 < 0 )
      {
        v11 = 162LL;
        goto LABEL_9;
      }
      pvar.vt = 31;
    }
    v10 = CreatePropertyValue(&pvar, &v14, a2, a3);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v8 = 0;
      goto LABEL_12;
    }
    v11 = 164LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\shell32\\pathcontrol.cpp",
      (const char *)(unsigned int)v10);
LABEL_12:
    PropVariantClear(&pvar);
    return v8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9C,
    (int)"shell\\shell32\\pathcontrol.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}

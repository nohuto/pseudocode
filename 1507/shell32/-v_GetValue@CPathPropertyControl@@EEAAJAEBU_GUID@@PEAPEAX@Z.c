/*
 * XREFs of ?v_GetValue@CPathPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180345A00
 * Callers:
 *     <none>
 * Callees:
 *     CreatePropertyValue @ 0x180009850 (CreatePropertyValue.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SetString@CPropVariant@@QEAAJPEBG@Z @ 0x1802480B8 (-SetString@CPropVariant@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CPathPropertyControl::v_GetValue(CPathPropertyControl *this, struct _GUID *a2, void **a3)
{
  __int64 v5; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  const unsigned __int16 *v9; // rax
  HRESULT v10; // eax
  __int64 v11; // rdx
  struct _tagpropertykey SecuritySet; // [rsp+20h] [rbp-68h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a3 = 0LL;
  v5 = *((_QWORD *)this + 11);
  memset(&SecuritySet, 0, sizeof(SecuritySet));
  if ( !v5
    || (v7 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v5 + 24LL))(v5, &SecuritySet),
        v8 = v7,
        v7 >= 0) )
  {
    v9 = (const unsigned __int16 *)*((_QWORD *)this + 41);
    pvar.vt = 0;
    if ( v9 && *v9 && (v10 = CPropVariant::SetString(&pvar, v9), v8 = v10, v10 < 0) )
    {
      v11 = 144LL;
    }
    else
    {
      v10 = CreatePropertyValue(&pvar, &SecuritySet, a2, a3);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v8 = 0;
        goto LABEL_12;
      }
      v11 = 146LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\pathcontrol.cpp",
      (const char *)(unsigned int)v10);
LABEL_12:
    PropVariantClear(&pvar);
    return v8;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x8A,
    (__int64)"shell\\shell32\\pathcontrol.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}

/*
 * XREFs of ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000AA10
 * Callers:
 *     <none>
 * Callees:
 *     CreatePropertyValue @ 0x180009850 (CreatePropertyValue.c)
 *     ?HasVisibleContent@CIconListControl@@UEAAJXZ @ 0x18000AAE0 (-HasVisibleContent@CIconListControl@@UEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CIconListControl::v_GetValue(LARGE_INTEGER *this, struct _GUID *a2, void **a3)
{
  __int64 v6; // rax
  unsigned int v7; // ebx
  LARGE_INTEGER v9; // rsi
  LARGE_INTEGER v10; // rax
  struct tagPROPVARIANT v11; // [rsp+20h] [rbp-40h] BYREF
  struct _tagpropertykey v12; // [rsp+38h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertyValue.Data1;
  v7 = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertyValue.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertyValue.Data4;
  if ( !v6 && this[46].QuadPart && !(unsigned int)CIconListControl::HasVisibleContent((CIconListControl *)&this[9]) )
  {
    v9 = this[11];
    memset(&v12, 0, sizeof(v12));
    if ( v9.QuadPart )
      (*(void (__fastcall **)(LARGE_INTEGER, struct _tagpropertykey *))(*(_QWORD *)v9.QuadPart + 24LL))(v9, &v12);
    memset(&v11.decVal.scale, 0, 22);
    v10 = this[45];
    if ( v10.QuadPart )
      v11.vt = 31;
    else
      v11.vt = 0;
    v11.hVal = v10;
    return (unsigned int)CreatePropertyValue(&v11, &v12, a2, a3);
  }
  return v7;
}

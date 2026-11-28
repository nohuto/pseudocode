/*
 * XREFs of ?_AddPropertyToArray@CNewMenu@@AEAAXPEAUIPropertyChangeArray@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x18049FDC0
 * Callers:
 *     ?_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z @ 0x1804A1BF8 (-_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CNewMenu::_AddPropertyToArray(
        CNewMenu *this,
        struct IPropertyChangeArray *a2,
        const struct _tagpropertykey *a3,
        const struct tagPROPVARIANT *a4)
{
  __int64 v7; // rax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF

  if ( a3->pid )
    goto LABEL_11;
  v7 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
  if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
    v7 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
  if ( v7 )
  {
LABEL_11:
    if ( a4->vt
      && ((unsigned int (__fastcall *)(struct IPropertyChangeArray *, const struct _tagpropertykey *))a2->lpVtbl->IsKeyInArray)(
           a2,
           a3)
      && PSCreateSimplePropertyChange(PKA_SET, a3, a4, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431, (void **)SecuritySet) >= 0 )
    {
      ((void (__fastcall *)(struct IPropertyChangeArray *, _QWORD))a2->lpVtbl->Append)(a2, *(_QWORD *)SecuritySet);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
}

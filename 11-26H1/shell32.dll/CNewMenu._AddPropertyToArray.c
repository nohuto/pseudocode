/*
 * XREFs of ?_AddPropertyToArray@CNewMenu@@AEAAXPEAUIPropertyChangeArray@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z
 * Callers:
 *     ?_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

void __fastcall CNewMenu::_AddPropertyToArray(
        CNewMenu *this,
        struct IPropertyChangeArray *a2,
        struct _tagpropertykey *a3,
        const struct tagPROPVARIANT *a4)
{
  void *ppv; // [rsp+30h] [rbp-28h] BYREF

  if ( (a3->pid || !IsEqualGUID(a3, &PKEY_Null))
    && a4->vt
    && ((unsigned int (__fastcall *)(struct IPropertyChangeArray *, struct _tagpropertykey *))a2->lpVtbl->IsKeyInArray)(
         a2,
         a3) )
  {
    ppv = 0LL;
    if ( PSCreateSimplePropertyChange(PKA_SET, a3, a4, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431, &ppv) >= 0 )
    {
      ((void (__fastcall *)(struct IPropertyChangeArray *, void *))a2->lpVtbl->Append)(a2, ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
}

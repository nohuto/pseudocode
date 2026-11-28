/*
 * XREFs of ?_GetFullTextKey@CDefView@@AEAAXPEAU_tagpropertykey@@@Z @ 0x1802832EC
 * Callers:
 *     ?_GetPropertyKeysForTextFilter@CDefView@@AEAAJPEAPEAU_tagpropertykey@@PEAI@Z @ 0x180283B34 (-_GetPropertyKeysForTextFilter@CDefView@@AEAAJPEAPEAU_tagpropertykey@@PEAI@Z.c)
 * Callees:
 *     IUnknown_QueryObject @ 0x180068FB8 (IUnknown_QueryObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDefView::_GetFullTextKey(CDefView **this, struct _tagpropertykey *a2)
{
  __int64 v3; // rdi
  const PROPERTYKEY *v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+28h] [rbp-20h] BYREF
  _BYTE v7[8]; // [rsp+30h] [rbp-18h] BYREF

  *a2 = PKEY_Null;
  if ( (int)IUnknown_QueryObject(
              this[66],
              (const struct _GUID *)&OID_ListDescription,
              &GUID_077386d3_344c_4e33_aa67_31408b2ee7a8,
              &v6) >= 0 )
  {
    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))v6)(v6, &GUID_607c87f7_0696_4558_a368_de5e59cfe456, &v5) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 120LL))(v5, v7);
      v3 = v5;
      v4 = (const PROPERTYKEY *)&PKEY_ForceFullText;
      if ( (v7[0] & 2) == 0 )
        v4 = &PKEY_FullText;
      a2->fmtid = v4->fmtid;
      a2->pid = v4->pid;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
}

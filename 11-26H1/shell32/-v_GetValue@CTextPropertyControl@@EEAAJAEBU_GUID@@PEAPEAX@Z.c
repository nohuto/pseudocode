/*
 * XREFs of ?v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180092800
 * Callers:
 *     <none>
 * Callees:
 *     ?CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180091718 (-CreatePropertyValue@@YAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_Commit@CTextPropertyControl@@EEAAXXZ @ 0x1800928C0 (-v_Commit@CTextPropertyControl@@EEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTextPropertyControl::v_GetValue(CTextPropertyControl *this, const struct _GUID *a2, void **a3)
{
  __int64 v6; // rax
  __int64 v8; // rcx
  struct _tagpropertykey v9; // [rsp+20h] [rbp-38h] BYREF

  CTextPropertyControl::v_Commit(this);
  *a3 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IPropertyValue.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IPropertyValue.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IPropertyValue.Data4;
  if ( v6 )
    return 2147500034LL;
  v8 = *((_QWORD *)this + 11);
  memset(&v9, 0, sizeof(v9));
  if ( v8 )
    (*(void (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v8 + 24LL))(v8, &v9);
  return CreatePropertyValue((const struct tagPROPVARIANT *)((char *)this + 328), &v9, a2, a3);
}

/*
 * XREFs of ?GetValue@CAssocPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802175C0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetUIObjectOfItem @ 0x1800B56DC (SHGetUIObjectOfItem.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800B78A0 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z @ 0x180217888 (-_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z.c)
 *     _FindAssocPropKey @ 0x180217EF8 (_FindAssocPropKey.c)
 */

__int64 __fastcall CAssocPropertyStore::GetValue(
        CAssocPropertyStore *this,
        const struct _tagpropertykey *a2,
        struct tagPROPVARIANT *a3)
{
  struct IQueryAssociations **v3; // rsi
  unsigned int inited; // ebx
  struct IQueryAssociations *v7; // rcx
  void *v8; // rcx
  unsigned int v10; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF

  v3 = (struct IQueryAssociations **)((char *)this + 32);
  *(_QWORD *)&a3->vt = 0LL;
  inited = 0;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( (*((_QWORD *)this + 4)
     || (int)SHGetUIObjectOfItem(
               *((__int64 **)this + 5),
               *((_QWORD *)this + 6),
               0LL,
               &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
               (__int64)v3) >= 0)
    && (int)FindAssocPropKey(a2, &v10) >= 0 )
  {
    v7 = *v3;
    pv = 0LL;
    if ( (int)_GetAssocAt(v7, v10, (unsigned __int16 **)&pv) >= 0 )
      inited = InitPropVariantFromString((const unsigned __int16 *)pv, a3);
    v8 = pv;
    pv = 0LL;
    CoTaskMemFree(v8);
  }
  return inited;
}

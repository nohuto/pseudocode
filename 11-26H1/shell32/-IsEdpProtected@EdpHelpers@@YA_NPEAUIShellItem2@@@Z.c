/*
 * XREFs of ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z @ 0x18049E618
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18010BED0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z @ 0x18024F438 (-GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall EdpHelpers::IsEdpProtected(EdpHelpers *this, struct IShellItem2 *a2)
{
  struct tagPROPVARIANT *v3; // rdx
  const WCHAR *v4; // rsi
  unsigned int v5; // ebx
  char v6; // di
  PROPVARIANT pvar; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT v9; // [rsp+48h] [rbp-28h] BYREF

  if ( !(unsigned int)EdpGetIsManaged(this, a2) )
    return 0;
  v9.vt = 0;
  if ( (*(int (__fastcall **)(EdpHelpers *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)this + 104LL))(
         this,
         &PKEY_Security_EncryptionOwnersDisplay,
         &v9) < 0
    || !v9.vt
    || !v9.lVal
    || !**v9.cabstr.pElems )
  {
LABEL_16:
    PropVariantClear(&v9);
    return 0;
  }
  pvar.vt = 0;
  if ( (int)EdpHelpers::GetAllEnrolledEnterpriseIdentities(&pvar, v3) < 0 )
  {
    PropVariantClear(&pvar);
    goto LABEL_16;
  }
  if ( pvar.vt == 4127 || pvar.vt == 4104 )
  {
    v4 = *v9.cabstr.pElems;
    v5 = 0;
    v6 = 1;
    while ( v5 < pvar.lVal )
    {
      if ( CompareStringOrdinal(v4, -1, *(LPCWCH *)&pvar.bstrblobVal.pData[8 * v5], -1, 0) == 2 )
        goto LABEL_14;
      ++v5;
    }
  }
  v6 = 0;
LABEL_14:
  PropVariantClear(&pvar);
  PropVariantClear(&v9);
  return v6;
}

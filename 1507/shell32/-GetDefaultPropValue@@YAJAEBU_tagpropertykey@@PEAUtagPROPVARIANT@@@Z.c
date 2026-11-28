/*
 * XREFs of ?GetDefaultPropValue@@YAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180253074
 * Callers:
 *     ?AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z @ 0x180252EA8 (-AddDefaultProperties@@YAJPEAU_tagpropertykey@@IPEAUIPropertyStore@@PEAUIPropertyChangeArray@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z @ 0x180253150 (-InitPropVariantFromCurrentUser@@YAJPEAUtagPROPVARIANT@@@Z.c)
 *     InitPropVariantFromSystemTimeEx @ 0x180556128 (InitPropVariantFromSystemTimeEx.c)
 */

__int64 __fastcall GetDefaultPropValue(const struct _tagpropertykey *a1, struct tagPROPVARIANT *a2)
{
  unsigned int v3; // edx
  __int64 v4; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)&a2->vt = 0uLL;
  a2->bstrblobVal.pData = 0LL;
  v3 = 1;
  if ( a1->pid == 4 )
  {
    v4 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_Author.fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_Author.fmtid.Data1 )
      v4 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_Author.fmtid.Data4;
    if ( !v4 )
      return (unsigned int)InitPropVariantFromCurrentUser(a2);
  }
  if ( a1->pid == 12 )
  {
    v6 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_Document_DateCreated.fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_Document_DateCreated.fmtid.Data1 )
      v6 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_Document_DateCreated.fmtid.Data4;
    if ( !v6 )
      goto LABEL_14;
  }
  if ( a1->pid == 36867 )
  {
    v7 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_Photo_DateTaken.fmtid.Data1;
    if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_Photo_DateTaken.fmtid.Data1 )
      v7 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_Photo_DateTaken.fmtid.Data4;
    if ( !v7 )
    {
LABEL_14:
      GetSystemTime(&SystemTime);
      return (unsigned int)InitPropVariantFromSystemTimeEx(&SystemTime, 256LL, 257LL, a2);
    }
  }
  return v3;
}

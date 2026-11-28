/*
 * XREFs of ?_GetAssocKeyValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1803FE054
 * Callers:
 *     ?GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1803F5F40 (-GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CachePropListByClass @ 0x18020A944 (CachePropListByClass.c)
 *     LookupCachedPropListByClass @ 0x18020CD90 (LookupCachedPropListByClass.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x180217B0C (AssocGetDetailsOfPropKeyEx.c)
 *     _FindAssocPropKey @ 0x180217EF8 (_FindAssocPropKey.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x18043A7C0 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 */

__int64 __fastcall CFSFolder::_GetAssocKeyValue(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        const struct _tagpropertykey *a4,
        int *a5,
        struct tagPROPVARIANT *a6)
{
  int DetailsOfPropKey; // ebx
  int AssocPropKey; // eax
  _DWORD *v12; // r11
  int v13; // esi
  const unsigned __int16 *v14; // rax
  char *v15; // rcx
  unsigned __int16 *v16; // rax
  unsigned int v18[4]; // [rsp+20h] [rbp-4F8h] BYREF
  _BYTE v19[24]; // [rsp+30h] [rbp-4E8h] BYREF
  __int16 v20; // [rsp+48h] [rbp-4D0h]

  DetailsOfPropKey = -2147467259;
  AssocPropKey = FindAssocPropKey((__int64)a4, v18);
  *v12 = AssocPropKey >= 0;
  if ( AssocPropKey >= 0 )
  {
    CFileSysItemString::CFileSysItemString((CFileSysItemString *)v19, this, a2, a3);
    if ( v20 )
    {
      v13 = 0;
    }
    else
    {
      v13 = 1;
      v14 = CFileSysItemString::Class((CFileSysItemString *)v19);
      DetailsOfPropKey = LookupCachedPropListByClass(v14, (__int64)a4, a6);
      if ( DetailsOfPropKey >= 0 )
      {
LABEL_11:
        CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v19);
        return (unsigned int)DetailsOfPropKey;
      }
    }
    v15 = (char *)this + 48;
    if ( !this )
      v15 = 0LL;
    DetailsOfPropKey = AssocGetDetailsOfPropKeyEx((__int64)v15, (__int64)a2, (__int64)a4, a6);
    if ( DetailsOfPropKey >= 0 && v13 )
    {
      v16 = (unsigned __int16 *)CFileSysItemString::Class((CFileSysItemString *)v19);
      CachePropListByClass(v16, (__int64)a4, a6);
    }
    goto LABEL_11;
  }
  return (unsigned int)DetailsOfPropKey;
}

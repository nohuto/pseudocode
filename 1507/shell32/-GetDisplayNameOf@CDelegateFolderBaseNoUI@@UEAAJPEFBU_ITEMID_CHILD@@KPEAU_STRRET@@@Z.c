/*
 * XREFs of ?GetDisplayNameOf@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180509A80
 * Callers:
 *     <none>
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18050A4D0 (-_GetInFolderParsingNameHelper@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::GetDisplayNameOf(
        CDelegateFolderBaseNoUI *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  int v7; // eax
  const ITEMIDLIST *v8; // rcx
  int v9; // ebx
  unsigned __int16 *v10; // rcx
  LPCWSTR psz[2]; // [rsp+30h] [rbp-268h] BYREF
  unsigned __int16 v13[264]; // [rsp+40h] [rbp-258h] BYREF

  psz[0] = 0LL;
  if ( (a3 & 0xC000) == 0x8000 )
    v7 = CDelegateFolderBaseNoUI::_GetInFolderParsingNameHelper(
           (CDelegateFolderBaseNoUI *)((char *)this - 8),
           a2,
           (unsigned __int16 **)psz);
  else
    v7 = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, LPCWSTR *))(*((_QWORD *)this - 1) + 72LL))(
           (char *)this - 8,
           a2,
           psz);
  if ( v7 < 0 || !a3 || (a3 & 1) != 0 || (v8 = (const ITEMIDLIST *)*((_QWORD *)this + 5)) == 0LL || !v8->mkid.cb )
  {
    v10 = (unsigned __int16 *)psz[0];
    goto LABEL_14;
  }
  v9 = SHGetNameAndFlagsW(v8, a3, v13, 0x104u, 0LL);
  if ( v9 >= 0 )
  {
    v9 = StringCchCatW(v13, 260LL, (char *)L"\\");
    if ( v9 >= 0 )
    {
      v9 = StringCchCatW(v13, 260LL, (char *)psz[0]);
      if ( v9 >= 0 )
      {
        v10 = v13;
LABEL_14:
        a4->uType = 0;
        v9 = SHStrDupW(v10, &a4->pOleStr);
      }
    }
  }
  CoTaskMemFree((LPVOID)psz[0]);
  return (unsigned int)v9;
}

/*
 * XREFs of ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180002E88
 * Callers:
 *     SHAssocEnumHandlers @ 0x1800022D0 (SHAssocEnumHandlers.c)
 * Callees:
 *     ?_AddProgidForExt@@YAXPEBG@Z @ 0x1800023C8 (-_AddProgidForExt@@YAXPEBG@Z.c)
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x180002494 (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?Init@CDefaultProgramsMatches@@QEAAJPEBG@Z @ 0x180004218 (-Init@CDefaultProgramsMatches@@QEAAJPEBG@Z.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800BB724 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CEnumHandlers::Init(CEnumHandlers *this, const unsigned __int16 *a2)
{
  unsigned int v3; // esi
  HDPA v5; // rax
  PWSTR v6; // rax
  void *v7; // rcx
  PWSTR v8; // rbx
  __int64 v9; // rax
  PWSTR ppszType; // [rsp+30h] [rbp-D0h] BYREF
  PERCEIVED ptype; // [rsp+38h] [rbp-C8h] BYREF
  PERCEIVEDFLAG pflag; // [rsp+3Ch] [rbp-C4h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = 0;
  v5 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 91) = v5;
  if ( v5 )
  {
    v6 = StrDupW(a2);
    v7 = (void *)*((_QWORD *)this + 2);
    v8 = v6;
    *((_QWORD *)this + 2) = 0LL;
    CTContainer_PolicyLocalMem::DestroyMem(v7);
    *((_QWORD *)this + 2) = v8;
    if ( v8 )
    {
      _AddProgidForExt(a2);
      CDefaultProgramsMatches::Init((CEnumHandlers *)((char *)this + 24), a2);
      *((_DWORD *)this + 23) = 2;
      StringCchPrintfW(SubKey, 0x104uLL, L"%s\\OpenWithProgids", a2);
      RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 10);
      *((_DWORD *)this + 27) = 2;
      LODWORD(v9) = SHGetShellKeyEx((LPCWSTR)0x6001);
      *((_QWORD *)this + 12) = v9;
      *((_DWORD *)this + 162) = CMRUEnumHandlers::Init((CEnumHandlers *)((char *)this + 112), a2);
      StringCchPrintfW(SubKey, 0x104uLL, L"%s\\OpenWithList", a2);
      RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 82);
      *((_DWORD *)this + 167) = 3;
      if ( AssocGetPerceivedType(a2, &ptype, &pflag, &ppszType) >= 0 )
      {
        StringCchPrintfW(SubKey, 0x104uLL, L"SystemFileAssociations\\%s\\OpenWithList", ppszType);
        RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 84);
        StringCchPrintfW(
          SubKey,
          0x104uLL,
          L"%s\\%s\\%s",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts",
          ppszType,
          L"OpenWithList");
        RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, (PHKEY)this + 86);
        CoTaskMemFree(ppszType);
      }
      *((_DWORD *)this + 171) = 3;
      *((_DWORD *)this + 175) = 3;
      RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Applications", 0, 0x20019u, (PHKEY)this + 88);
      *((_DWORD *)this + 179) = -1;
      return 1;
    }
  }
  return v3;
}

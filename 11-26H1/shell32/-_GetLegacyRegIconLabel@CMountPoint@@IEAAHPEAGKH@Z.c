/*
 * XREFs of ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x1800D63D8
 * Callers:
 *     ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z @ 0x180085950 (-GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z.c)
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1800D5C40 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x1801DAAF0 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMountPoint::_GetLegacyRegIconLabel(CMountPoint *this, unsigned __int16 *a2, int a3, int a4)
{
  const wchar_t *v8; // rbp
  unsigned __int16 v9; // ax
  unsigned int ValueString; // ecx
  unsigned __int16 v11; // ax
  unsigned __int16 v13[264]; // [rsp+30h] [rbp-248h] BYREF

  if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 624LL))(this) )
    goto LABEL_12;
  v8 = L"DefaultIcon";
  if ( !a4 )
    v8 = L"DefaultLabel";
  v9 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
  if ( (int)StringCchPrintfW(
              v13,
              0x104uLL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DriveIcons\\%c\\%s",
              v9,
              v8) >= 0
    && ((*a2 = 0, !a4) && (ValueString = RegGetValueString(-2147483647LL, v13, 0LL, a2, a3)) != 0
     || (ValueString = RegGetValueString(-2147483646LL, v13, 0LL, a2, a3)) != 0
     || (v11 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26)),
         (int)StringCchPrintfW(v13, 0x104uLL, L"Applications\\Explorer.exe\\Drives\\%c\\%s", v11, v8) >= 0)
     && (ValueString = RegGetValueString(0xFFFFFFFF80000000uLL, v13, 0LL, a2, a3)) != 0) )
  {
    if ( *a2 )
      return ValueString;
  }
  else
  {
LABEL_12:
    *a2 = 0;
  }
  return 0;
}

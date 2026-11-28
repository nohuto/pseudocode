/*
 * XREFs of ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x18024F0F8
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x180351290 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z @ 0x180351570 (-GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z.c)
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x18043FB30 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     RegGetValueString @ 0x18020D57C (RegGetValueString.c)
 */

__int64 __fastcall CMountPoint::_GetLegacyRegIconLabel(
        CMountPoint *this,
        unsigned __int16 *a2,
        unsigned int a3,
        int a4)
{
  unsigned int ValueString; // edi
  const wchar_t *v9; // rbx
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  unsigned __int16 v13[264]; // [rsp+30h] [rbp-248h] BYREF

  ValueString = 0;
  if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 600LL))(this) )
    goto LABEL_12;
  v9 = L"DefaultIcon";
  if ( !a4 )
    v9 = L"DefaultLabel";
  v10 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
  if ( (int)StringCchPrintfW(
              v13,
              260LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DriveIcons\\%c\\%s",
              v10,
              v9) >= 0
    && ((*a2 = 0, !a4) && (ValueString = RegGetValueString(HKEY_CURRENT_USER, v13, 0LL, a2, a3)) != 0
     || (ValueString = RegGetValueString(HKEY_LOCAL_MACHINE, v13, 0LL, a2, a3)) != 0
     || (v11 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26)),
         (int)StringCchPrintfW(v13, 260LL, L"Applications\\Explorer.exe\\Drives\\%c\\%s", v11, v9) >= 0)
     && (ValueString = RegGetValueString(HKEY_CLASSES_ROOT, v13, 0LL, a2, a3)) != 0) )
  {
    if ( !*a2 )
      return 0;
  }
  else
  {
LABEL_12:
    *a2 = 0;
  }
  return ValueString;
}

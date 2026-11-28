/*
 * XREFs of ?GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z @ 0x1802C075C
 * Callers:
 *     SHOpenWithDialog @ 0x1802C16A0 (SHOpenWithDialog.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

__int64 __fastcall GetOpenWithExtension(const struct _openasinfo *a1, unsigned __int16 *a2)
{
  WCHAR *pcszFile; // rax
  int v4; // ebx
  __int64 v5; // rdx
  unsigned __int16 *ExtensionW; // rax
  DWORD pcchPath[4]; // [rsp+20h] [rbp-1078h] BYREF
  WCHAR pszPath[2088]; // [rsp+30h] [rbp-1068h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1098h] [rbp+0h]

  *a2 = 0;
  pcszFile = (WCHAR *)a1->pcszFile;
  if ( a1->pcszFile )
  {
    if ( SLOBYTE(a1->oaifInFlags) < 0 )
    {
      pcchPath[0] = 2084;
      v4 = PathCreateFromUrlW(pcszFile, pszPath, pcchPath, 0);
      if ( v4 < 0 )
      {
        v5 = 82LL;
        goto LABEL_9;
      }
      ExtensionW = PathFindExtensionW(pszPath);
      v4 = StringCchCopyW(a2, 0x104uLL, ExtensionW);
      if ( v4 < 0 )
      {
        v5 = 83LL;
        goto LABEL_9;
      }
    }
    else
    {
      if ( (a1->oaifInFlags & 0x40) == 0 )
        pcszFile = PathFindExtensionW(a1->pcszFile);
      v4 = StringCchCopyW(a2, 0x104uLL, pcszFile);
      if ( v4 < 0 )
      {
        v5 = 88LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v5,
          (int)"shell\\shell32\\openwithdlg.cpp",
          (const char *)(unsigned int)v4);
        return (unsigned int)v4;
      }
    }
  }
  return 0LL;
}

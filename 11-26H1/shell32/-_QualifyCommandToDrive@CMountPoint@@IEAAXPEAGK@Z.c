/*
 * XREFs of ?_QualifyCommandToDrive@CMountPoint@@IEAAXPEAGK@Z @ 0x180499B7C
 * Callers:
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x1804991F0 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMountPoint::_QualifyCommandToDrive(CMountPoint *this, unsigned __int16 *a2)
{
  WCHAR *i; // r8
  LPWSTR ArgsW; // rax
  WCHAR FileName[264]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp+130h] BYREF

  if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 624LL))(this) )
  {
    if ( (int)StringCchCopyW(pszPath, 0x104uLL, a2) >= 0 )
    {
      PathRemoveArgsW(pszPath);
      PathUnquoteSpacesW(pszPath);
      if ( PathIsRelativeW(pszPath) )
      {
        if ( (int)StringCchCopyW(FileName, 0x104uLL, (unsigned __int16 *)this + 26) >= 0 )
        {
          for ( i = pszPath; *i == 46; i += 3 )
          {
            if ( i[1] != 46 || i[2] != 92 && i[2] != 47 )
              break;
          }
          if ( (int)StringCchCatW(FileName, 260LL, i) >= 0 )
          {
            if ( GetFileAttributesW(FileName) != -1
              || (StringCchCatW(FileName, 260LL, L".exe"), GetFileAttributesW(FileName) != -1) )
            {
              PathQuoteSpacesW(FileName);
              ArgsW = PathGetArgsW(a2);
              if ( ArgsW )
              {
                if ( *ArgsW )
                  StringCchCatW(FileName, 260LL, ArgsW - 1);
              }
              StringCchCopyW(a2, 0x104uLL, FileName);
            }
          }
        }
      }
    }
  }
}

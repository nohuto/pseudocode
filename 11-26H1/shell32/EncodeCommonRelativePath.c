/*
 * XREFs of EncodeCommonRelativePath @ 0x1800E6538
 * Callers:
 *     Shell_NotifyIconW @ 0x1800E5DE0 (Shell_NotifyIconW.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     _Init_thread_footer @ 0x1802AB02C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1802AB094 (_Init_thread_header.c)
 *     lstrlenW_0 @ 0x1802AD497 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x1802AD637 (PathCommonPrefixW_0.c)
 */

void __fastcall EncodeCommonRelativePath(unsigned __int16 *a1, WCHAR *a2, const WCHAR *a3)
{
  __int64 v5; // rdi
  int v6; // r15d
  unsigned int i; // esi
  int v8; // eax
  __int64 v9; // rbp
  unsigned __int16 *v10; // rcx
  __int64 v11; // rax
  PWSTR ppszPath; // [rsp+78h] [rbp+10h] BYREF

  ppszPath = a2;
  if ( __TSS0__1__EncodeCommonRelativePath__9_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                + (unsigned int)tls_index)
                                                              + 16LL) )
  {
    Init_thread_header(&__TSS0__1__EncodeCommonRelativePath__9_4HA);
    if ( __TSS0__1__EncodeCommonRelativePath__9_4HA == -1 )
    {
      `EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode = FOLDERID_ProgramFilesX86;
      xmmword_18072AE80 = (__int128)FOLDERID_ProgramFilesX64;
      xmmword_18072AE90 = (__int128)FOLDERID_SystemX86;
      xmmword_18072AEA0 = (__int128)FOLDERID_System;
      xmmword_18072AEB0 = (__int128)FOLDERID_Windows;
      Init_thread_footer(&__TSS0__1__EncodeCommonRelativePath__9_4HA);
    }
  }
  v5 = 260LL;
  v6 = 0;
  for ( i = 0; i < 5; ++i )
  {
    ppszPath = 0LL;
    if ( SHGetKnownFolderPath(
           &`EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode + i,
           0x5000u,
           0LL,
           &ppszPath) >= 0 )
    {
      v8 = PathCommonPrefixW_0(ppszPath, a3, 0LL);
      v9 = v8;
      if ( v8 )
      {
        if ( v8 == lstrlenW_0(ppszPath) )
        {
          StringFromGUID2(&`EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode + i, a1, 260);
          StringCchCatW(a1, 260LL, (unsigned __int16 *)&a3[v9]);
          v6 = 1;
        }
      }
      CoTaskMemFree(ppszPath);
    }
    if ( v6 )
      return;
  }
  v11 = 2147483646LL;
  do
  {
    if ( !v11 )
      break;
    if ( !*a3 )
      break;
    *a1++ = *a3++;
    --v11;
    --v5;
  }
  while ( v5 );
  v10 = a1 - 1;
  if ( v5 )
    v10 = a1;
  *v10 = 0;
}

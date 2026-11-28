/*
 * XREFs of ?_GetClassicApplicationFileDescription@CShellFeedbackService@@AEAAJPEBGPEAGI@Z @ 0x18026AF40
 * Callers:
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAU_FILETIME@@PEAV?$CCoSimpleArray@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFeedbackContextItemInternal@@@WRL@Microsoft@@@@@@@Z @ 0x18026AB70 (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAU_FILETIME@@PEAV-$CCoSimpleArray.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18013B730 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CShellFeedbackService::_GetClassicApplicationFileDescription(
        CShellFeedbackService *this,
        const WCHAR *a2,
        char *a3)
{
  DWORD FileVersionInfoSize; // eax
  DWORD v6; // edi
  int Error; // edi
  void *v8; // rbx
  LPVOID lpData; // [rsp+20h] [rbp-89h]
  unsigned int v11; // [rsp+30h] [rbp-79h] BYREF
  unsigned int puLen; // [rsp+34h] [rbp-75h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-71h] BYREF
  DWORD dwHandle; // [rsp+40h] [rbp-69h] BYREF
  LPVOID lpBuffer; // [rsp+48h] [rbp-61h] BYREF
  WCHAR SubBlock[72]; // [rsp+50h] [rbp-59h] BYREF

  FileVersionInfoSize = GetFileVersionInfoSizeExW(3u, a2, &dwHandle);
  v6 = FileVersionInfoSize;
  if ( FileVersionInfoSize )
  {
    v8 = operator new(FileVersionInfoSize);
    if ( GetFileVersionInfoExW(3u, a2, 0, v6, v8) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( VerQueryValueW(v8, L"\\VarFileInfo\\Translation", &lpBuffer, &puLen)
        && puLen
        && ((LODWORD(lpData) = *((unsigned __int16 *)lpBuffer + 1),
             StringCchPrintfW(
               (wchar_t *)SubBlock,
               70LL,
               L"\\StringFileInfo\\%04X%04X\\FileDescription",
               *(unsigned __int16 *)lpBuffer,
               lpData),
             VerQueryValueW(v8, SubBlock, (LPVOID *)&v13, &v11))
         || VerQueryValueW(v8, L"\\StringFileInfo\\040904B0\\FileDescription", (LPVOID *)&v13, &v11) && v11) )
      {
        Error = StringCchCopyW(a3, 260LL, (char *)v13);
      }
      else
      {
        Error = -2147467259;
      }
    }
    operator delete(v8);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Error;
}

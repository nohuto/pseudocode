/*
 * XREFs of ?_LoadXMLFromExternalResource@CControlPanelTasks@@CAJPEBGPEAPEAUIXmlReader@@@Z @ 0x180482B08
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x180195920 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z @ 0x180371BCC (-CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadXMLFromExternalResource(const unsigned __int16 *a1, struct IXmlReader **a2)
{
  unsigned int XMLFromResource; // esi
  int v4; // eax
  int v5; // ebx
  HMODULE Library; // rax
  HMODULE v7; // rdi
  WCHAR pszIconFile[272]; // [rsp+20h] [rbp-248h] BYREF

  *a2 = 0LL;
  XMLFromResource = -2147467259;
  if ( (unsigned int)SHExpandEnvironmentStringsW(a1, pszIconFile, 267LL) )
  {
    v4 = PathParseIconLocationW(pszIconFile);
    v5 = -v4;
    if ( -v4 >= 0 && v4 != 0 )
    {
      Library = LoadLibraryExW(pszIconFile, 0LL, 0x22u);
      v7 = Library;
      if ( Library )
      {
        XMLFromResource = CPL_LoadXMLFromResource(Library, v5, a2);
        FreeLibrary(v7);
      }
    }
  }
  return XMLFromResource;
}

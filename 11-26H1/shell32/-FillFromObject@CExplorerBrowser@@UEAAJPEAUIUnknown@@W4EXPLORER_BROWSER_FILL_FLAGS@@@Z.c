/*
 * XREFs of ?FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x1803238F0
 * Callers:
 *     ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagRECT@@@Z @ 0x180324C80 (-Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x180327018 (-_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x180327A00 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CExplorerBrowser::FillFromObject(CExplorerBrowser *this, struct IUnknown *a2, __int64 a3)
{
  CExplorerBrowser *v3; // rsi
  enum EXPLORER_BROWSER_FILL_FLAGS v4; // edi
  char *v6; // rbx
  int v8; // [rsp+20h] [rbp-18h]

  v3 = (CExplorerBrowser *)((char *)this - 32);
  v4 = (int)a3;
  if ( (*((_BYTE *)this + 256) & 0x10) == 0 )
    *((_DWORD *)this + 141) |= 0x200u;
  if ( *((_QWORD *)this + 73) )
  {
    if ( a2 )
      return CExplorerBrowser::_PopulateWithWalkResults(
               (CExplorerBrowser *)((char *)this - 32),
               (enum EXPLORER_BROWSER_FILL_FLAGS)a3,
               a2);
    return -2147418113;
  }
  if ( *((_QWORD *)this + 71) )
    return -2147418113;
  if ( a2 )
  {
    *((_QWORD *)this + 71) = a2;
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  *((_DWORD *)this + 65) = v4;
  *((_DWORD *)this + 64) |= 1u;
  v6 = (char *)this + 600;
  if ( !*(_QWORD *)v6 )
    TResourceStringAllocCopyEx<unsigned short *>(
      g_hinst,
      0x7302u,
      a3,
      (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
      v8,
      v6);
  return CExplorerBrowser::_BrowseToResultsFolder(v3, v4);
}

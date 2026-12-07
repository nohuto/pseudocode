/*
 * XREFs of ?FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z
 * Callers:
 *     ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagRECT@@@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExplorerBrowser::FillFromObject(CExplorerBrowser *this, struct IUnknown *a2, __int64 a3)
{
  CExplorerBrowser *v3; // rsi
  int v4; // edi
  char *v6; // rbx
  int v8; // [rsp+20h] [rbp-18h]

  v3 = (CExplorerBrowser *)((char *)this - 32);
  v4 = a3;
  if ( (*((_BYTE *)this + 256) & 0x10) == 0 )
  {
    *((_DWORD *)this + 141) |= 0x200u;
  }
  if ( *((_QWORD *)this + 73) )
  {
    if ( a2 )
    {
      return CExplorerBrowser::_PopulateWithWalkResults(
               (CExplorerBrowser *)((char *)this - 32),
               (enum EXPLORER_BROWSER_FILL_FLAGS)a3,
               a2);
    }
    return 2147549183LL;
  }
  if ( *((_QWORD *)this + 71) )
  {
    return 2147549183LL;
  }
  if ( a2 )
  {
    *((_QWORD *)this + 71) = a2;
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  *((_DWORD *)this + 65) = v4;
  *((_DWORD *)this + 64) |= 1u;
  v6 = (char *)this + 600;
  if ( !*(_QWORD *)v6 )
  {
    TResourceStringAllocCopyEx<unsigned short *>(
      g_hinst,
      0x7302u,
      a3,
      (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
      v8,
      v6);
  }
  return CExplorerBrowser::_BrowseToResultsFolder(v3, v4);
}

/*
 * XREFs of ?ActivateLivePreview@CDesktopManager@@SAJPEAULivePreviewRequest@@@Z
 * Callers:
 *     ?HandleThreadMessage@CDesktopManager@@CAXI_K_J@Z
 * Callees:
 *     ?Activate@CLivePreview@@QEAAJPEAPEAUHWND__@@IPEAU2@W4LIVEPREVIEW_TRIGGER@@IPEAUtagRECT@@@Z
 *     ?DeActivate@CLivePreview@@QEAAJ_N@Z
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDesktopManager::ActivateLivePreview(struct LivePreviewRequest *lpMem)
{
  __int64 v1; // rax
  char *v2; // rdx
  signed __int32 v4; // eax
  unsigned __int32 v5; // edi
  signed __int32 v7; // eax

  v1 = 0LL;
  v2 = (char *)lpMem + 32;
  if ( *((_DWORD *)lpMem + 7) )
  {
    v1 = (__int64)&v2[8 * *((unsigned int *)lpMem + 1)];
  }
  if ( *(_DWORD *)lpMem )
  {
    v4 = CLivePreview::Activate(
           *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 57),
           (__int64)v2,
           *((_DWORD *)lpMem + 1),
           *((HWND *)lpMem + 1),
           *((_DWORD *)lpMem + 4),
           *((_DWORD *)lpMem + 5),
           v1);
    v5 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0xB1Fu, 0LL);
    }
  }
  else
  {
    v7 = CLivePreview::DeActivate(
           *((CLivePreview **)CDesktopManager::s_pDesktopManagerInstance + 57),
           *((_DWORD *)lpMem + 6) != 0);
    v5 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0xB23u, 0LL);
    }
  }
  DefaultHeap::Free(lpMem);
  return v5;
}

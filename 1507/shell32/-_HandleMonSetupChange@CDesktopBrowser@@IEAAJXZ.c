/*
 * XREFs of ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180070A58
 * Callers:
 *     ?_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x18007057C (-_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x180070860 (-_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_Search @ 0x1800A83A0 (DPA_Search.c)
 *     ?_IsDisplayChange@CDesktopBrowser@@IEAAJXZ @ 0x180136074 (-_IsDisplayChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?Create@IconLayout@@SAJPEAPEAV1@@Z @ 0x180136F64 (-Create@IconLayout@@SAJPEAPEAV1@@Z.c)
 *     ?Destroy@IconLayout@@SAXPEAPEAV1@@Z @ 0x180136FA4 (-Destroy@IconLayout@@SAXPEAPEAV1@@Z.c)
 *     ?DetermineMonitorSetup@IconLayout@@QEAAJXZ @ 0x18013707C (-DetermineMonitorSetup@IconLayout@@QEAAJXZ.c)
 *     ?Initialize@IconLayout@@QEAAJXZ @ 0x1801371E0 (-Initialize@IconLayout@@QEAAJXZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x180151388 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 *     ?_SaveCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x180488428 (-_SaveCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 */

__int64 __fastcall CDesktopBrowser::_HandleMonSetupChange(HDPA **this)
{
  IconLayout **v1; // rbp
  int updated; // ebx
  int v5; // eax
  int v6; // eax
  int inserted; // eax
  HDPA *v8; // rcx
  __int64 v9; // rcx
  _BYTE v10[16]; // [rsp+80h] [rbp+80h] BYREF

  v1 = (IconLayout **)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
  updated = CDesktopBrowser::_UpdateLayoutStoreState((CDesktopBrowser *)this);
  if ( updated >= 0 )
  {
    if ( !*((_BYTE *)this[37] + 12) || (unsigned int)CDesktopBrowser::_IsDisplayChange((CDesktopBrowser *)this) )
      goto LABEL_3;
    CDesktopBrowser::_SaveViewState((CDesktopBrowser *)this);
    v5 = CDesktopBrowser::_SaveCurLayout((CDesktopBrowser *)this);
    updated = v5;
    if ( v5 >= 0 )
    {
      updated = IconLayout::Create((struct IconLayout **)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL));
      if ( updated >= 0 )
      {
        updated = IconLayout::Initialize(*v1);
        if ( updated >= 0 )
        {
          updated = IconLayout::DetermineMonitorSetup(*v1);
          if ( updated >= 0 )
          {
            v6 = DPA_Search(*this[37], *v1, 0, IconLayoutStore::s_DSASearch_CompareMonitorSetup, 0LL, 0);
            if ( v6 == -1 )
            {
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
                TemplateEventDescriptor(
                  Microsoft_Windows_Shell_CoreHandle,
                  &Shell32_CDesktopBrowser_DesktopIconLayoutRestore_Start);
              inserted = DPA_InsertPtr(*this[37], 0x7FFFFFFF, *v1);
              if ( inserted == -1 )
              {
                updated = -2147024882;
              }
              else
              {
                v8 = this[37];
                updated = 0;
                *v1 = 0LL;
                *((_DWORD *)v8 + 2) = inserted;
              }
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
                Template_q(v8, &Shell32_CDesktopBrowser_DesktopIconLayoutRestore_Stop, (unsigned int)updated);
            }
            else
            {
              *((_DWORD *)this[37] + 2) = v6;
              *((_BYTE *)this + 304) = 1;
            }
          }
        }
        IconLayout::Destroy((struct IconLayout **)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL));
LABEL_3:
        if ( updated >= 0 )
          return (unsigned int)updated;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
  {
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CDesktopBrowser_DesktopIconLayoutRestore_Start);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
      Template_q(v9, &Shell32_CDesktopBrowser_DesktopIconLayoutRestore_Stop, (unsigned int)updated);
  }
  return (unsigned int)updated;
}

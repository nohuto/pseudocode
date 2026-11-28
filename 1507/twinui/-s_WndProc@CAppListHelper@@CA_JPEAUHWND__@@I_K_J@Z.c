/*
 * XREFs of ?s_WndProc@CAppListHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18033CD50
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x18033B638 (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x18033BCC0 (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 */

LRESULT __fastcall CAppListHelper::s_WndProc(HWND hWnd, UINT a2, void *a3, ITEMIDLIST *a4)
{
  __int64 v8; // rsi
  CSimpleAppList *v9; // rcx
  char v10; // bp

  v8 = 0LL;
  v9 = *(CSimpleAppList **)(GetWindowLongPtrW(hWnd, 0) + 8);
  if ( !v9 )
  {
    if ( a2 < 0x40A )
      return DefWindowProcW(hWnd, a2, (WPARAM)a3, (LPARAM)a4);
    if ( a2 <= 0x40B )
    {
      ILFree(a4);
    }
    else if ( a2 > 0x40D )
    {
      if ( a2 == 1038 )
      {
        if ( a4 )
          CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'((CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)a4);
        CoTaskMemFree(a3);
        return v8;
      }
      return DefWindowProcW(hWnd, a2, (WPARAM)a3, (LPARAM)a4);
    }
    v10 = 1;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) == 0 )
      return v8;
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LockscreenApplications_LoadPopup_Stop);
    goto LABEL_13;
  }
  v10 = CSimpleAppList::WndProc(v9, a2, a3, (struct CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)a4);
LABEL_13:
  if ( !v10 )
    return DefWindowProcW(hWnd, a2, (WPARAM)a3, (LPARAM)a4);
  return v8;
}

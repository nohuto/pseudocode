/*
 * XREFs of ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x180136278
 * Callers:
 *     ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x180070860 (-_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x180136B5C (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     ?Create@IconLayout@@SAJPEAPEAV1@@Z @ 0x180136F64 (-Create@IconLayout@@SAJPEAPEAV1@@Z.c)
 *     ?Destroy@IconLayout@@SAXPEAPEAV1@@Z @ 0x180136FA4 (-Destroy@IconLayout@@SAXPEAPEAV1@@Z.c)
 *     ?DetermineMonitorSetup@IconLayout@@QEAAJXZ @ 0x18013707C (-DetermineMonitorSetup@IconLayout@@QEAAJXZ.c)
 *     ?Initialize@IconLayout@@QEAAJXZ @ 0x1801371E0 (-Initialize@IconLayout@@QEAAJXZ.c)
 */

__int64 __fastcall CDesktopBrowser::_AddCurLayout(HDPA **this)
{
  int v2; // ebx
  int inserted; // eax
  void *p; // [rsp+38h] [rbp+10h] BYREF

  v2 = IconLayout::Create((struct IconLayout **)&p);
  if ( v2 >= 0 )
  {
    v2 = IconLayout::Initialize((IconLayout *)p);
    if ( v2 >= 0 )
    {
      v2 = IconLayout::DetermineMonitorSetup((IconLayout *)p);
      if ( v2 >= 0 )
      {
        inserted = DPA_InsertPtr(*this[37], 0x7FFFFFFF, p);
        if ( inserted != -1 )
        {
          v2 = 0;
          *((_DWORD *)this[37] + 2) = inserted;
          *((_BYTE *)this + 304) = 0;
          return (unsigned int)v2;
        }
        v2 = -2147024882;
      }
    }
    IconLayout::Destroy((struct IconLayout **)&p);
  }
  return (unsigned int)v2;
}

/*
 * XREFs of ?_IsDisplayChange@CDesktopBrowser@@IEAAJXZ @ 0x180136074
 * Callers:
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180070A58 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?Create@IconLayout@@SAJPEAPEAV1@@Z @ 0x180136F64 (-Create@IconLayout@@SAJPEAPEAV1@@Z.c)
 *     ?Destroy@IconLayout@@SAXPEAPEAV1@@Z @ 0x180136FA4 (-Destroy@IconLayout@@SAXPEAPEAV1@@Z.c)
 *     ?DetermineMonitorSetup@IconLayout@@QEAAJXZ @ 0x18013707C (-DetermineMonitorSetup@IconLayout@@QEAAJXZ.c)
 *     ?Initialize@IconLayout@@QEAAJXZ @ 0x1801371E0 (-Initialize@IconLayout@@QEAAJXZ.c)
 *     ?MonitorSetupsEqual@IconLayoutStore@@SAJPEBVIconLayout@@0@Z @ 0x1801372A0 (-MonitorSetupsEqual@IconLayoutStore@@SAJPEBVIconLayout@@0@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_IsDisplayChange(HDPA **this)
{
  const struct IconLayout *Ptr; // rsi
  int v2; // ebx
  int v3; // eax
  struct IconLayout *v5; // [rsp+30h] [rbp+8h] BYREF

  Ptr = (const struct IconLayout *)g_pfn_DPA_GetPtr(*this[37], *((int *)this[37] + 2));
  if ( Ptr )
  {
    v2 = IconLayout::Create(&v5);
    if ( v2 >= 0 )
    {
      v2 = IconLayout::Initialize(v5);
      if ( v2 >= 0 )
      {
        v2 = IconLayout::DetermineMonitorSetup(v5);
        if ( v2 >= 0 )
        {
          v3 = IconLayoutStore::MonitorSetupsEqual(Ptr, v5);
          v2 = 1;
          if ( v3 )
          {
            if ( v3 == 1 )
              v3 = 0;
            v2 = v3;
          }
        }
      }
      IconLayout::Destroy(&v5);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v2;
}

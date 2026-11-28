/*
 * XREFs of ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x1804B4DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x1804B4FC0 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804B5830 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1804B59AC (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?_ReadHeader@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804B5B94 (-_ReadHeader@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x1804B5C1C (-_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ?_ReadMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x1804B5E58 (-_ReadMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ?_ReadOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x1804B5F88 (-_ReadOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x1804B6030 (-_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::Load(CModifiedState **this, struct IStream *a2)
{
  int Header; // ebx
  CModifiedState *v5; // rbx
  BOOL v7[2]; // [rsp+28h] [rbp-30h] BYREF

  Header = -2147467261;
  if ( a2 )
  {
    Header = CDesktopWallpaper::_ReadHeader((CDesktopWallpaper *)this, a2);
    if ( Header >= 0 )
    {
      *(_QWORD *)v7 = 0LL;
      Header = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, BOOL *))a2->lpVtbl->Seek)(a2, 0LL, 1LL, v7);
      if ( Header >= 0 )
      {
        Header = CDesktopWallpaper::_ReadOptions((CDesktopWallpaper *)(this - 3), a2, 0);
        if ( Header >= 0 )
        {
          Header = CDesktopWallpaper::_ReadMonitors((CDesktopWallpaper *)(this - 3), a2, 0);
          if ( Header >= 0 )
          {
            Header = CDesktopWallpaper::_ReadImages((CDesktopWallpaper *)(this - 3), a2, 0);
            if ( Header >= 0 )
            {
              Header = CDesktopWallpaper::_ReadSlideshow((CDesktopWallpaper *)(this - 3), a2, 0);
              if ( Header >= 0 )
              {
                Header = -2147467261;
                if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)(this - 3)) )
                {
                  v5 = this[97];
                  CModifiedState::Reset(v5);
                  *(_DWORD *)v5 |= 0x8000u;
                  Header = ((__int64 (__fastcall *)(struct IStream *, BOOL, _QWORD, _QWORD, BOOL))a2->lpVtbl->Seek)(
                             a2,
                             v7[0],
                             0LL,
                             0LL,
                             v7[0]);
                  if ( Header >= 0 )
                  {
                    Header = CDesktopWallpaper::_ReadOptions((CDesktopWallpaper *)(this - 3), a2, 1);
                    if ( Header >= 0 )
                    {
                      Header = CDesktopWallpaper::_ReadMonitors((CDesktopWallpaper *)(this - 3), a2, 1);
                      if ( Header >= 0 )
                      {
                        Header = CDesktopWallpaper::_ReadImages((CDesktopWallpaper *)(this - 3), a2, 1);
                        if ( Header >= 0 )
                        {
                          Header = CDesktopWallpaper::_ReadSlideshow((CDesktopWallpaper *)(this - 3), a2, 1);
                          if ( Header >= 0 )
                            Header = CDesktopWallpaper::_CommitModifiedState((CDesktopWallpaper *)(this - 3));
                        }
                      }
                    }
                  }
                  *(_DWORD *)this[97] &= ~0x8000u;
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)Header;
}

/*
 * XREFs of ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x1804B5C1C
 * Callers:
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x1804B4DF0 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804B52C0 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z @ 0x1804B54E0 (-SetWallpaper@CModifiedState@@QEAAJPEBUtagRECT@@PEBG@Z.c)
 *     ?_Read@CDesktopWallpaper@@CAJPEAUIStream@@PEAUtagRECT@@@Z @ 0x1804B5B38 (-_Read@CDesktopWallpaper@@CAJPEAUIStream@@PEAUtagRECT@@@Z.c)
 *     ?s_ReadShellItemArrayFromStream@CDesktopWallpaper@@CAJPEAUIStream@@PEAPEAUIShellItemArray@@@Z @ 0x1804B6F54 (-s_ReadShellItemArrayFromStream@CDesktopWallpaper@@CAJPEAUIStream@@PEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_ReadImages(CModifiedState **this, struct IStream *a2, char a3)
{
  int v6; // ebx
  unsigned __int64 v7; // rsi
  struct IShellItemArray *v8; // rdi
  RECT *v9; // r12
  __int64 v10; // rax
  int v11; // edi
  HRESULT v12; // eax
  int v14; // esi
  char v15; // r14
  unsigned __int16 *v16; // [rsp+20h] [rbp-30h] BYREF
  struct IShellItemArray *v17; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  int pv; // [rsp+38h] [rbp-18h] BYREF

  v6 = IStream_Read(a2, &pv, 4u);
  if ( v6 >= 0 )
  {
    v7 = pv;
    v8 = 0LL;
    v9 = 0LL;
    v17 = 0LL;
    if ( pv > 0 )
    {
      v6 = CDesktopWallpaper::s_ReadShellItemArrayFromStream(a2, &v17);
      if ( v6 >= 0 )
      {
        v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned __int16 **))v17->lpVtbl->GetCount)(v17, &v16);
        if ( v6 >= 0 )
        {
          if ( (_DWORD)v16 != (_DWORD)v7 )
            v6 = -2147467259;
          if ( v6 >= 0 )
          {
            v10 = 16 * v7;
            if ( !is_mul_ok(v7, 0x10uLL) )
              v10 = -1LL;
            v9 = (RECT *)operator new((DirectUI *)v10, (const struct std::nothrow_t *)&std::nothrow);
            if ( !v9 )
              v6 = -2147024882;
          }
        }
      }
      v11 = 0;
      if ( v6 < 0 )
        goto LABEL_20;
      do
      {
        if ( v11 >= (int)v7 )
          break;
        v12 = CDesktopWallpaper::_Read(a2, &v9[v11++]);
        v6 = v12;
      }
      while ( v12 >= 0 );
      v8 = v17;
    }
    if ( v6 >= 0 && a3 )
    {
      if ( (_DWORD)v7 )
      {
        v14 = v7 - 1;
        v15 = 0;
        if ( v14 >= 0 )
        {
          while ( 1 )
          {
            v18 = 0LL;
            v16 = 0LL;
            v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v8->lpVtbl->GetItemAt)(
                   v8,
                   (unsigned int)v14,
                   &v18);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v18 + 40LL))(
                     v18,
                     2147844096LL,
                     &v16);
              if ( v6 < 0 )
              {
                v16 = 0LL;
                v6 = 0;
              }
            }
            if ( v14 )
            {
              if ( *((_BYTE *)this + 840) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
              {
                v6 = 1;
              }
              else if ( v16 )
              {
                if ( *v16 )
                {
                  v6 = CModifiedState::SetWallpaper(this[100], &v9[v14], v16);
                  if ( v6 >= 0 )
                    v15 = 1;
                }
              }
            }
            else if ( !v15 )
            {
              v6 = CDesktopWallpaper::SetWallpaper((CDesktopWallpaper *)(this + 4), 0LL, v16);
            }
            CoTaskMemFree(v16);
            SafeRelease<IShellItemArray>(&v18);
            if ( --v14 < 0 )
              break;
            v8 = v17;
          }
        }
      }
      else
      {
        v6 = CDesktopWallpaper::SetWallpaper((CDesktopWallpaper *)(this + 4), 0LL, 0LL);
      }
    }
LABEL_20:
    CZeroInitNew::operator delete(v9);
  }
  return (unsigned int)v6;
}

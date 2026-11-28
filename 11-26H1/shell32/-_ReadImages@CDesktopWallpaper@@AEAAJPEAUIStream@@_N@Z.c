/*
 * XREFs of ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x180509EB8
 * Callers:
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x1805075D0 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1801C95B0 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x180508E08 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     ?_Read@CDesktopWallpaper@@CAJPEAUIStream@@PEAUtagRECT@@@Z @ 0x180509DB4 (-_Read@CDesktopWallpaper@@CAJPEAUIStream@@PEAUtagRECT@@@Z.c)
 *     ?s_ReadShellItemArrayFromStream@CDesktopWallpaper@@CAJPEAUIStream@@PEAPEAUIShellItemArray@@@Z @ 0x18050BEFC (-s_ReadShellItemArrayFromStream@CDesktopWallpaper@@CAJPEAUIStream@@PEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDesktopWallpaper::_ReadImages(CDesktopWallpaper *this, struct IStream *a2, char a3)
{
  CDesktopWallpaper *v5; // r14
  int v6; // ebx
  unsigned __int64 v7; // rdi
  struct IShellItemArray *v8; // rcx
  RECT *v9; // rsi
  SIZE_T v11; // rax
  RECT *v12; // r15
  int v13; // r14d
  HRESULT v14; // eax
  int v15; // edi
  CDesktopWallpaper *v16; // r15
  char v17; // r12
  unsigned __int16 *v18; // r15
  CFileSource **v19; // r13
  CFileSource *v20; // r14
  int v21; // r14d
  int i; // r14d
  const RECT *Ptr; // rax
  char *v24; // rax
  CDesktopWallpaper *v26; // [rsp+28h] [rbp-38h]
  unsigned __int16 *v27; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItemArray *v28; // [rsp+40h] [rbp-20h] BYREF
  __int64 v29; // [rsp+48h] [rbp-18h] BYREF
  int pv; // [rsp+50h] [rbp-10h] BYREF

  pv = 0;
  v5 = this;
  v6 = IStream_Read(a2, &pv, 4u);
  if ( v6 >= 0 )
  {
    v7 = pv;
    v8 = 0LL;
    v28 = 0LL;
    v9 = 0LL;
    if ( pv > 0 )
    {
      v6 = CDesktopWallpaper::s_ReadShellItemArrayFromStream(a2, &v28);
      if ( v6 >= 0 )
      {
        LODWORD(v27) = 0;
        v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned __int16 **))v28->lpVtbl->GetCount)(v28, &v27);
        if ( v6 >= 0 )
        {
          if ( (_DWORD)v27 != (_DWORD)v7 )
          {
            v6 = -2147467259;
LABEL_7:
            CZeroInitNew::operator delete(v9);
            return (unsigned int)v6;
          }
          v11 = 16 * v7;
          if ( !is_mul_ok(v7, 0x10uLL) )
            v11 = -1LL;
          v9 = (RECT *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
          if ( !v9 )
          {
            v6 = -2147024882;
            goto LABEL_7;
          }
        }
      }
      v12 = v9;
      v13 = 0;
      if ( v6 < 0 )
        goto LABEL_7;
      while ( 1 )
      {
        v9 = v12;
        if ( v13 >= (int)v7 )
          break;
        v14 = CDesktopWallpaper::_Read(a2, &v12[v13++]);
        v6 = v14;
        if ( v14 < 0 )
          goto LABEL_7;
      }
      v8 = v28;
      v5 = this;
    }
    if ( a3 )
    {
      if ( (_DWORD)v7 )
      {
        v15 = v7 - 1;
        if ( v15 >= 0 )
        {
          v16 = (CDesktopWallpaper *)((char *)v5 + 32);
          v17 = 0;
          v26 = (CDesktopWallpaper *)((char *)v5 + 32);
          while ( 1 )
          {
            v29 = 0LL;
            v27 = 0LL;
            v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v8->lpVtbl->GetItemAt)(
                   v8,
                   (unsigned int)v15,
                   &v29);
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v29 + 40LL))(
                     v29,
                     2147844096LL,
                     &v27);
              if ( v6 < 0 )
              {
                v27 = 0LL;
                v6 = 0;
              }
            }
            if ( v15 )
            {
              if ( *((_BYTE *)v5 + 722) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
              {
                v6 = 1;
              }
              else
              {
                v18 = v27;
                if ( v27 && *v27 )
                {
                  v19 = (CFileSource **)*((_QWORD *)v5 + 85);
                  v6 = -2147024809;
                  v20 = v19[3];
                  v21 = v20 ? *(_DWORD *)v20 : 0;
                  for ( i = v21 - 1; i >= 0; --i )
                  {
                    Ptr = (const RECT *)DPA_GetPtr(v19[3], i);
                    if ( EqualRect(Ptr + 16, &v9[v15]) )
                    {
                      v24 = (char *)DPA_GetPtr(v19[3], i);
                      v6 = CModifiedState::SetWallpaper(v19, v24, v18);
                      break;
                    }
                  }
                  v5 = this;
                  v16 = v26;
                  if ( v6 >= 0 )
                    v17 = 1;
                }
                else
                {
                  v16 = (CDesktopWallpaper *)((char *)v5 + 32);
                }
              }
            }
            else if ( !v17 )
            {
              v6 = CDesktopWallpaper::SetWallpaper(v16, 0LL, v27);
            }
            CoTaskMemFree(v27);
            SafeRelease<IUpdatableItemSet>(&v29);
            if ( --v15 < 0 )
              break;
            v8 = v28;
          }
        }
      }
      else
      {
        v6 = CDesktopWallpaper::SetWallpaper((CDesktopWallpaper *)((char *)v5 + 32), 0LL, 0LL);
      }
    }
    goto LABEL_7;
  }
  return (unsigned int)v6;
}

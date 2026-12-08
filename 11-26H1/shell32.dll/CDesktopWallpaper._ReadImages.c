/*
 * XREFs of ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 * Callers:
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Read@CDesktopWallpaper@@CAJPEAUIStream@@PEAUtagRECT@@@Z
 *     ?s_ReadShellItemArrayFromStream@CDesktopWallpaper@@CAJPEAUIStream@@PEAPEAUIShellItemArray@@@Z
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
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
  CFileSource ***v16; // r15
  char v17; // r12
  unsigned __int16 *v18; // r15
  CFileSource **v19; // r13
  CFileSource *v20; // r14
  int v21; // r14d
  int i; // r14d
  const RECT *Ptr; // rax
  char *v24; // rax
  CFileSource ***v26; // [rsp+28h] [rbp-38h]
  unsigned __int16 *v27; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItemArray *v28; // [rsp+40h] [rbp-20h] BYREF
  IUnknown v29; // [rsp+48h] [rbp-18h] BYREF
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
          {
            v11 = -1LL;
          }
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
      {
        goto LABEL_7;
      }
      while ( 1 )
      {
        v9 = v12;
        if ( v13 >= (int)v7 )
        {
          break;
        }
        v14 = CDesktopWallpaper::_Read(a2, &v12[v13++]);
        v6 = v14;
        if ( v14 < 0 )
        {
          goto LABEL_7;
        }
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
          v16 = (CFileSource ***)((char *)v5 + 32);
          v17 = 0;
          v26 = (CFileSource ***)((char *)v5 + 32);
          while ( 1 )
          {
            v29.lpVtbl = 0LL;
            v27 = 0LL;
            v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown *))v8->lpVtbl->GetItemAt)(
                   v8,
                   (unsigned int)v15,
                   &v29);
            if ( v6 >= 0 )
            {
              v6 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64, unsigned __int16 **))v29.lpVtbl->QueryInterface
                    + 5))(
                     v29.lpVtbl,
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
                  {
                    v17 = 1;
                  }
                }
                else
                {
                  v16 = (CFileSource ***)((char *)v5 + 32);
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
            {
              break;
            }
            v8 = v28;
          }
        }
      }
      else
      {
        v6 = CDesktopWallpaper::SetWallpaper((CFileSource ***)v5 + 4, 0LL, 0LL);
      }
    }
    goto LABEL_7;
  }
  return (unsigned int)v6;
}

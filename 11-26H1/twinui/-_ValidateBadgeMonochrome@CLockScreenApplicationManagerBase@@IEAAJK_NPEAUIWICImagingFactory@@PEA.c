/*
 * XREFs of ?_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@@Z @ 0x1803960D4
 * Callers:
 *     ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x180393F50 (-ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108588 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_IsPixelMonochrome@CLockScreenApplicationManagerBase@@IEAA_NK_N@Z @ 0x1803953B4 (-_IsPixelMonochrome@CLockScreenApplicationManagerBase@@IEAA_NK_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_ValidateBadgeMonochrome(
        CLockScreenApplicationManagerBase *this,
        int a2,
        char a3,
        struct IWICImagingFactory *a4,
        struct IWICBitmapSource *a5)
{
  struct IWICImagingFactoryVtbl *lpVtbl; // rax
  int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // esi
  unsigned __int64 v11; // rax
  _DWORD *v12; // rax
  _DWORD *v13; // rdi
  int v14; // eax
  CLockScreenApplicationManagerBase *v15; // rcx
  __int64 v16; // r9
  int v17; // r9d
  CLockScreenApplicationManagerBase *v19; // [rsp+50h] [rbp+8h] BYREF

  v19 = this;
  lpVtbl = a4->lpVtbl;
  v19 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, CLockScreenApplicationManagerBase **))lpVtbl->CreateFormatConverter)(
         a4,
         &v19);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, struct IWICBitmapSource *, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v19 + 64LL))(
           v19,
           a5,
           &GUID_WICPixelFormat32bppRGBA,
           0LL,
           0LL,
           0LL,
           0);
    if ( v8 >= 0 )
    {
      v9 = 24 * a2 / 0x64u;
      v10 = v9 * v9;
      v11 = 4LL * v9 * v9;
      if ( !is_mul_ok(v9 * v9, 4uLL) )
        v11 = -1LL;
      v12 = operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
      v13 = v12;
      if ( v12 )
      {
        v14 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, _QWORD, _QWORD, _QWORD, _DWORD *))(*(_QWORD *)v19 + 56LL))(
                v19,
                0LL,
                4 * v9,
                4 * v10,
                v12);
        v16 = 0LL;
        v8 = v14;
        if ( v14 >= 0 )
        {
          while ( (unsigned int)v16 < v10 )
          {
            if ( !CLockScreenApplicationManagerBase::_IsPixelMonochrome(v15, v13[v16], a3) )
            {
              v8 = -2147024809;
              break;
            }
            v16 = (unsigned int)(v17 + 1);
          }
        }
        operator delete(v13);
      }
      else
      {
        v8 = -2147024882;
      }
    }
    (*(void (__fastcall **)(CLockScreenApplicationManagerBase *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v8;
}

/*
 * XREFs of ?_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@@Z @ 0x180525534
 * Callers:
 *     ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x180523450 (-ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801572B8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_IsPixelMonochrome@CLockScreenApplicationManagerBase@@IEAA_NK_N@Z @ 0x1805247B8 (-_IsPixelMonochrome@CLockScreenApplicationManagerBase@@IEAA_NK_N@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_ValidateBadgeMonochrome(
        CLockScreenApplicationManagerBase *this,
        int a2,
        char a3,
        struct IWICImagingFactory *a4,
        struct IWICBitmapSource *a5)
{
  int i; // esi
  unsigned int v8; // edi
  unsigned int v9; // ebp
  __int64 v10; // rax
  _DWORD *v11; // r15
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r9
  char IsPixelMonochrome; // al
  int v16; // r9d
  CLockScreenApplicationManagerBase *v18; // [rsp+70h] [rbp+8h] BYREF

  v18 = this;
  i = ((__int64 (__fastcall *)(struct IWICImagingFactory *, CLockScreenApplicationManagerBase **))a4->lpVtbl->CreateFormatConverter)(
        a4,
        &v18);
  if ( i >= 0 )
  {
    i = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, struct IWICBitmapSource *, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v18 + 64LL))(
          v18,
          a5,
          &GUID_WICPixelFormat32bppRGBA,
          0LL,
          0LL,
          0LL,
          0);
    if ( i >= 0 )
    {
      v8 = 24 * a2 / 0x64u;
      v9 = v8 * v8;
      v10 = 4LL * v8 * v8;
      if ( !is_mul_ok(v8 * v8, 4uLL) )
        v10 = -1LL;
      v11 = operator new[]((DirectUI *)v10, (const struct std::nothrow_t *)&std::nothrow);
      if ( v11 )
      {
        v12 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, _QWORD, _QWORD, _QWORD, _DWORD *))(*(_QWORD *)v18 + 56LL))(
                v18,
                0LL,
                4 * v8,
                4 * v9,
                v11);
        v14 = 0LL;
        for ( i = v12; i >= 0; v14 = (unsigned int)(v16 + 1) )
        {
          if ( (unsigned int)v14 >= v9 )
            break;
          IsPixelMonochrome = CLockScreenApplicationManagerBase::_IsPixelMonochrome(
                                (CLockScreenApplicationManagerBase *)v13,
                                v11[v14],
                                a3);
          v13 = 2147942487LL;
          if ( !IsPixelMonochrome )
            i = -2147024809;
        }
        CZeroInitNew::operator delete(v11);
      }
      else
      {
        i = -2147024882;
      }
    }
    (*(void (__fastcall **)(CLockScreenApplicationManagerBase *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)i;
}

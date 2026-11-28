/*
 * XREFs of ?s_CreateInstance@CImageLoadCallback@@SAJPEAVCDesktopAppSpaceElement@@PEAPEAV1@@Z @ 0x18035CC1C
 * Callers:
 *     ?_StartLoadBackground@CDesktopAppSpaceElement@@AEAAJ_N0@Z @ 0x18035C644 (-_StartLoadBackground@CDesktopAppSpaceElement@@AEAAJ_N0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CImageLoadCallback@@QEAA@PEAVCDesktopAppSpaceElement@@@Z @ 0x18035B77C (--0CImageLoadCallback@@QEAA@PEAVCDesktopAppSpaceElement@@@Z.c)
 */

__int64 __fastcall CImageLoadCallback::s_CreateInstance(
        struct CDesktopAppSpaceElement *a1,
        struct CImageLoadCallback **a2)
{
  unsigned int v2; // ebx
  CImageLoadCallback *v5; // rax
  struct CImageLoadCallback *Callback; // rax
  struct CImageLoadCallback *v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v8 = 0LL;
  v5 = (CImageLoadCallback *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (Callback = CImageLoadCallback::CImageLoadCallback(v5, a1), (v8 = Callback) != 0LL) )
  {
    v8 = 0LL;
    *a2 = Callback;
  }
  else
  {
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return v2;
}

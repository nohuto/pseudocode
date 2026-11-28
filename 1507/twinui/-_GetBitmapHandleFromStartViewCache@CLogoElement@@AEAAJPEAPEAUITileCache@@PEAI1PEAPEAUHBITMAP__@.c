/*
 * XREFs of ?_GetBitmapHandleFromStartViewCache@CLogoElement@@AEAAJPEAPEAUITileCache@@PEAI1PEAPEAUHBITMAP__@@PEAPEAUISharedBitmap@@PEAH@Z @ 0x18035F928
 * Callers:
 *     ?_GetBitmapHandleFromCache@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@PEAPEAUITileCache@@PEAI2PEAPEAUHBITMAP__@@PEAPEAUISharedBitmap@@PEAH@Z @ 0x18035F6A4 (-_GetBitmapHandleFromCache@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@PEAPEAUITileCache@@PEAI2PEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLogoElement::_GetBitmapHandleFromStartViewCache(
        CLogoElement *this,
        struct ITileCache **a2,
        unsigned int *a3,
        unsigned int *a4,
        HBITMAP *a5,
        struct ISharedBitmap **a6,
        int *a7)
{
  int *v7; // rax
  HBITMAP *v9; // r15
  struct ISharedBitmap **v11; // r14
  bool v12; // zf
  int v13; // ebx
  unsigned int v14; // r12d
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // rdi

  v7 = a7;
  v9 = a5;
  *a2 = 0LL;
  *a3 = 0;
  *a4 = 0;
  *v7 = 0;
  if ( v9 )
    *v9 = 0LL;
  v11 = a6;
  if ( a6 )
    *a6 = 0LL;
  v12 = *((_DWORD *)this + 53) == 2;
  v13 = -2147024809;
  a6 = 0LL;
  if ( v12 )
  {
    v14 = 128;
  }
  else
  {
    v14 = 256;
    if ( *((_DWORD *)this + 55) == 3 )
      v14 = 512;
  }
  if ( v9 )
  {
    *v9 = 0LL;
    v15 = *((_QWORD *)this + 24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
    v13 = (*(__int64 (__fastcall **)(__int64, struct ISharedBitmap ***))(*(_QWORD *)v15 + 48LL))(v15, &a6);
    if ( v13 < 0 )
      goto LABEL_19;
    v13 = ((__int64 (__fastcall *)(struct ISharedBitmap **, _QWORD, HBITMAP **))(*a6)[10].lpVtbl)(
            a6,
            *((_QWORD *)this + 25),
            &a5);
    if ( v13 < 0 )
      goto LABEL_19;
    v16 = ((__int64 (__fastcall *)(struct ISharedBitmap **, _QWORD, _QWORD, unsigned int *, unsigned int *, HBITMAP *, int *))(*a6)[24].lpVtbl)(
            a6,
            (unsigned int)a5,
            v14,
            a3,
            a4,
            v9,
            a7);
  }
  else
  {
    if ( !v11 )
      goto LABEL_19;
    *v11 = 0LL;
    v17 = *((_QWORD *)this + 24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
    v13 = (*(__int64 (__fastcall **)(__int64, struct ISharedBitmap ***))(*(_QWORD *)v17 + 56LL))(v17, &a6);
    if ( v13 < 0 )
      goto LABEL_19;
    v13 = ((__int64 (__fastcall *)(struct ISharedBitmap **, _QWORD, HBITMAP **))(*a6)[10].lpVtbl)(
            a6,
            *((_QWORD *)this + 25),
            &a5);
    if ( v13 < 0 )
      goto LABEL_19;
    v16 = ((__int64 (__fastcall *)(struct ISharedBitmap **, _QWORD, _QWORD, unsigned int *, unsigned int *, struct ISharedBitmap **, int *))(*a6)[25].lpVtbl)(
            a6,
            (unsigned int)a5,
            v14,
            a3,
            a4,
            v11,
            a7);
  }
  v13 = v16;
  if ( v16 >= 0 )
    v13 = ((__int64 (__fastcall *)(struct ISharedBitmap **, GUID *, struct ITileCache **))(*a6)->lpVtbl)(
            a6,
            &GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6,
            a2);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
  return (unsigned int)v13;
}

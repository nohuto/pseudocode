/*
 * XREFs of ?_GetBitmapHandleFromLogoCache@CLogoElement@@AEAAJPEAPEAUITileCache@@PEAI1PEAPEAUHBITMAP__@@PEAPEAUISharedBitmap@@PEAH@Z @ 0x18035F738
 * Callers:
 *     ?_GetBitmapHandleFromCache@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@PEAPEAUITileCache@@PEAI2PEAPEAUHBITMAP__@@PEAPEAUISharedBitmap@@PEAH@Z @ 0x18035F6A4 (-_GetBitmapHandleFromCache@CLogoElement@@AEAAJW4LOGO_CACHE_TO_USE@@PEAPEAUITileCache@@PEAI2PEAPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLogoElement::_GetBitmapHandleFromLogoCache(
        CLogoElement *this,
        struct ITileCache **a2,
        unsigned int *a3,
        unsigned int *a4,
        HBITMAP *a5,
        struct ISharedBitmap **a6,
        int *a7)
{
  HBITMAP *v7; // r15
  struct ISharedBitmap **v10; // r14
  int *v11; // r12
  int v12; // ebx
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // rdi

  v7 = a5;
  *a2 = 0LL;
  *a3 = 0;
  *a4 = 0;
  if ( v7 )
    *v7 = 0LL;
  v10 = a6;
  if ( a6 )
    *a6 = 0LL;
  v11 = a7;
  if ( a7 )
    *a7 = 0;
  a6 = 0LL;
  v12 = -2147024809;
  if ( v7 )
  {
    *v7 = 0LL;
    v13 = *((_QWORD *)this + 24);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&a6);
    v12 = (*(__int64 (__fastcall **)(__int64, struct ISharedBitmap ***))(*(_QWORD *)v13 + 96LL))(v13, &a6);
    if ( v12 < 0 )
      goto LABEL_17;
    v12 = ((__int64 (__fastcall *)(struct ISharedBitmap **, _QWORD, HBITMAP **))(*a6)[10].lpVtbl)(
            a6,
            *((_QWORD *)this + 25),
            &a5);
    if ( v12 < 0 )
      goto LABEL_17;
    v14 = ((__int64 (__fastcall *)(struct ISharedBitmap **, _QWORD, __int64, unsigned int *, unsigned int *, HBITMAP *, int *))(*a6)[22].lpVtbl)(
            a6,
            (unsigned int)a5,
            64LL,
            a3,
            a4,
            v7,
            v11);
  }
  else
  {
    if ( !v10 )
      goto LABEL_17;
    *v10 = 0LL;
    v15 = *((_QWORD *)this + 24);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&a6);
    v12 = (*(__int64 (__fastcall **)(__int64, struct ISharedBitmap ***))(*(_QWORD *)v15 + 104LL))(v15, &a6);
    if ( v12 < 0 )
      goto LABEL_17;
    v12 = ((__int64 (__fastcall *)(struct ISharedBitmap **, _QWORD, HBITMAP **))(*a6)[10].lpVtbl)(
            a6,
            *((_QWORD *)this + 25),
            &a5);
    if ( v12 < 0 )
      goto LABEL_17;
    v14 = ((__int64 (__fastcall *)(struct ISharedBitmap **, _QWORD, __int64, unsigned int *, unsigned int *, struct ISharedBitmap **, int *))(*a6)[23].lpVtbl)(
            a6,
            (unsigned int)a5,
            64LL,
            a3,
            a4,
            v10,
            v11);
  }
  v12 = v14;
  if ( v14 >= 0 )
    v12 = ((__int64 (__fastcall *)(struct ISharedBitmap **, GUID *, struct ITileCache **))(*a6)->lpVtbl)(
            a6,
            &GUID_48bd2cfe_8cc3_3613_d1d0_557dd7e11eb6,
            a2);
LABEL_17:
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&a6);
  return (unsigned int)v12;
}

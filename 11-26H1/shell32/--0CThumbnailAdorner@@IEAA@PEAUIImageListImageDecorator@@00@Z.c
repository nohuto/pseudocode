/*
 * XREFs of ??0CThumbnailAdorner@@IEAA@PEAUIImageListImageDecorator@@00@Z @ 0x18010C8C0
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18010BED0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x18010C804 (-CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CAdornerBase@@IEAA@XZ @ 0x18010C7E8 (--0CAdornerBase@@IEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
CThumbnailAdorner *__fastcall CThumbnailAdorner::CThumbnailAdorner(
        CThumbnailAdorner *this,
        struct IImageListImageDecorator *a2,
        struct IImageListImageDecorator *a3,
        struct IImageListImageDecorator *a4)
{
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  _QWORD *v10; // rbp
  _QWORD *v11; // rsi
  CThumbnailAdorner *v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = this;
  CAdornerBase::CAdornerBase(this);
  *v9 = &CThumbnailAdorner::`vftable';
  v10 = v9 + 6;
  v9[6] = 0LL;
  v11 = v9 + 7;
  v9[7] = 0LL;
  v9[8] = 0LL;
  if ( v9 != (_QWORD *)-48LL )
  {
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    if ( *v10 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v10 + 16LL))(*v10);
    *v10 = a2;
  }
  if ( v11 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)a3 + 8LL))(a3);
    if ( *v11 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 16LL))(*v11);
    *v11 = a3;
  }
  if ( *((struct IImageListImageDecorator **)this + 8) != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)a4 + 8LL))(a4);
    v13 = (CThumbnailAdorner *)*((_QWORD *)this + 8);
    *((_QWORD *)this + 8) = a4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  return this;
}

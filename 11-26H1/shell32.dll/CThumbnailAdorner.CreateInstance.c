/*
 * XREFs of ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z
 * Callees:
 *     ??0CThumbnailAdorner@@IEAA@PEAUIImageListImageDecorator@@00@Z
 *     ??2@YAPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CThumbnailAdorner::CreateInstance(
        struct IImageListImageDecorator *a1,
        struct IImageListImageDecorator *a2,
        struct IImageListImageDecorator *a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v8; // edi
  CThumbnailAdorner *v9; // rax
  CThumbnailAdorner *v10; // rbx

  *a5 = 0LL;
  v8 = -2147024882;
  v9 = (CThumbnailAdorner *)operator new(0x48uLL);
  if ( v9 )
  {
    v10 = CThumbnailAdorner::CThumbnailAdorner(v9, a1, a2, a3);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = (**(__int64 (__fastcall ***)(CThumbnailAdorner *, GUID *, void **))v10)(
           v10,
           &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3,
           a5);
    (*(void (__fastcall **)(CThumbnailAdorner *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v8;
}

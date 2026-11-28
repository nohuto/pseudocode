/*
 * XREFs of ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x18010C72C
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18010BED0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CAdornerBase@@IEAA@XZ @ 0x18010C7E8 (--0CAdornerBase@@IEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CIconOverlayAdorner::CreateInstance(int a1, int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v7; // edi
  CAdornerBase *v8; // rax
  CAdornerBase *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (CAdornerBase *)operator new(0x38uLL);
  v9 = v8;
  if ( v8 )
  {
    CAdornerBase::CAdornerBase(v8);
    *(_QWORD *)v9 = &CIconOverlayAdorner::`vftable';
    *((_DWORD *)v9 + 12) = a1;
    *((_DWORD *)v9 + 13) = a2;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v7 = (**(__int64 (__fastcall ***)(CAdornerBase *, GUID *, _QWORD *))v9)(
           v9,
           &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3,
           a4);
    (*(void (__fastcall **)(CAdornerBase *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v7;
}

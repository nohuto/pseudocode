/*
 * XREFs of ??$Make@VCImageRenderBehavior@@PEAUIItemImageRenderer@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImageRenderBehavior@@@12@$$QEAPEAUIItemImageRenderer@@@Z @ 0x180364498
 * Callers:
 *     ?_UpdateThumbnailRenderBehavior@CFileSystemElement@@IEAAJXZ @ 0x180368C18 (-_UpdateThumbnailRenderBehavior@CFileSystemElement@@IEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0WrlIDuiBehaviorImpl@@QEAA@XZ @ 0x180131BA8 (--0WrlIDuiBehaviorImpl@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

WrlIDuiBehaviorImpl **__fastcall Microsoft::WRL::Details::Make<CImageRenderBehavior,IItemImageRenderer *>(
        WrlIDuiBehaviorImpl **a1,
        __int64 *a2)
{
  WrlIDuiBehaviorImpl *v4; // rax
  WrlIDuiBehaviorImpl *v5; // rbx
  __int64 v6; // rdi

  *a1 = 0LL;
  v4 = (WrlIDuiBehaviorImpl *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    WrlIDuiBehaviorImpl::WrlIDuiBehaviorImpl(v4);
    *(_QWORD *)v5 = &CImageRenderBehavior::`vftable';
    *((_QWORD *)v5 + 2) = v6;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)v5 + 2);
    *((_QWORD *)v5 + 3) = 0LL;
    if ( *a1 )
      (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}

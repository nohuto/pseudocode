/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemSink@@V1@QEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemSink@@$$QEBQEAVCObservableItem@@@Z @ 0x1803A40A4
 * Callers:
 *     ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z @ 0x1803AB100 (-SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z @ 0x1801E81F4 (-Attach@-$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z.c)
 *     ??0CObservableItemSink@@QEAA@XZ @ 0x1803A5470 (--0CObservableItemSink@@QEAA@XZ.c)
 *     ?GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z @ 0x18050E46C (-GetForCurrentThread@CNotificationDispatcher@@SAJPEAPEAUINotificationDispatcher@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemSink,CObservableItemSink,CObservableItem * const>(
        __int64 *a1,
        __int64 *a2)
{
  CObservableItemSink *v4; // rax
  int v5; // edi
  CObservableItemSink *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 *v9; // rcx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = 0LL;
  v4 = (CObservableItemSink *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CObservableItemSink::CObservableItemSink(v4);
    Microsoft::WRL::ComPtr<CCellArray>::Attach(&v11, (__int64)v6);
    v7 = *a2;
    if ( *a2 )
      v7 += 56LL;
    v8 = v11;
    v9 = (__int64 *)(v11 + 48);
    *(_QWORD *)(v11 + 40) = v7;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v9);
    v5 = CNotificationDispatcher::GetForCurrentThread((struct INotificationDispatcher **)(v8 + 48));
    if ( v5 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
      v5 = 0;
      *a1 = v8;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  return (unsigned int)v5;
}

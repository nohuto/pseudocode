/*
 * XREFs of ??$MakeAndInitialize@VDragData@@V1@AEAPEAUIUnknown@@AEAW4DragDataFlags@WindowArrangementViewDragData@@@Details@WRL@Microsoft@@YAJPEAPEAVDragData@@AEAPEAUIUnknown@@AEAW4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x1804DE21C
 * Callers:
 *     ?DragData_CreateInstance@@YAJPEAUIUnknown@@W4DragDataFlags@WindowArrangementViewDragData@@AEBU_GUID@@PEAPEAX@Z @ 0x1804DE4D0 (-DragData_CreateInstance@@YAJPEAUIUnknown@@W4DragDataFlags@WindowArrangementViewDragData@@AEBU_G.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0DragData@@QEAA@XZ @ 0x1804DE2C4 (--0DragData@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VAppResizeData@@@WRL@Microsoft@@IEAAKXZ @ 0x1804DE6D8 (-InternalRelease@-$ComPtr@VAppResizeData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@DragData@@QEAAJPEAUIUnknown@@W4DragDataFlags@WindowArrangementViewDragData@@@Z @ 0x1804DE70C (-RuntimeClassInitialize@DragData@@QEAAJPEAUIUnknown@@W4DragDataFlags@WindowArrangementViewDragDa.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIRawTouchProcessor@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18057F998 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIRawTouch.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DragData,DragData,IUnknown * &,enum WindowArrangementViewDragData::DragDataFlags &>(
        DragData **a1,
        __int64 *a2,
        unsigned int *a3)
{
  void *v6; // rax
  int v7; // edi
  DragData *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  DragData *v11; // rbx
  void *v13; // [rsp+40h] [rbp+8h] BYREF
  DragData *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v14 = 0LL;
  v6 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  if ( v6 )
  {
    v8 = DragData::DragData((DragData *)v6);
    v9 = *a3;
    v10 = *a2;
    v11 = v8;
    v13 = 0LL;
    v14 = v8;
    v7 = DragData::RuntimeClassInitialize(v8, v10, v9);
    if ( v7 >= 0 )
    {
      if ( v11 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v11);
      *a1 = v11;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v13);
  Microsoft::WRL::ComPtr<AppResizeData>::InternalRelease(&v14);
  return (unsigned int)v7;
}

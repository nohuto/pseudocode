/*
 * XREFs of ??0CGridSQMRecorder@@QEAA@PEAUIAppIDMap@@@Z @ 0x180112820
 * Callers:
 *     CGridSQMRecorder_Create @ 0x18011FC9C (CGridSQMRecorder_Create.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

CGridSQMRecorder *__fastcall CGridSQMRecorder::CGridSQMRecorder(CGridSQMRecorder *this, struct IAppIDMap *a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGridSQMRecorder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *((_WORD *)this + 8) = 0;
  *(_QWORD *)this = &CGridSQMRecorder::`vftable';
  *((_QWORD *)this + 70) = 0LL;
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_DWORD *)this + 177) = 3;
  *((_QWORD *)this + 89) = a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 89);
  *((_WORD *)this + 9) = 0;
  memset_0((char *)this + 592, 0, 0x74uLL);
  *(_QWORD *)((char *)this + 540) = 0LL;
  *(_QWORD *)((char *)this + 548) = 0LL;
  return this;
}

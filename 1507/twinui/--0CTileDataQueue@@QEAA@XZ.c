/*
 * XREFs of ??0CTileDataQueue@@QEAA@XZ @ 0x18012FC60
 * Callers:
 *     ??$Make@VCTileDataQueue@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileDataQueue@@@12@XZ @ 0x18012FBF4 (--$Make@VCTileDataQueue@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileDataQueue@@@12@XZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CTileDataQueue *__fastcall CTileDataQueue::CTileDataQueue(CTileDataQueue *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CTileDataQueue *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileDataQueue,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CTileDataQueue::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  return result;
}

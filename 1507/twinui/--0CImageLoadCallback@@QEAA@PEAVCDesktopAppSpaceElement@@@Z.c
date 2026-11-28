/*
 * XREFs of ??0CImageLoadCallback@@QEAA@PEAVCDesktopAppSpaceElement@@@Z @ 0x18035B77C
 * Callers:
 *     ?s_CreateInstance@CImageLoadCallback@@SAJPEAVCDesktopAppSpaceElement@@PEAPEAV1@@Z @ 0x18035CC1C (-s_CreateInstance@CImageLoadCallback@@SAJPEAVCDesktopAppSpaceElement@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CImageLoadCallback *__fastcall CImageLoadCallback::CImageLoadCallback(
        CImageLoadCallback *this,
        struct CDesktopAppSpaceElement *a2)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi
  CImageLoadCallback *result; // rax

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDesktopTileImageLoadSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CImageLoadCallback::`vftable';
  result = this;
  *((_QWORD *)this + 2) = a2;
  return result;
}

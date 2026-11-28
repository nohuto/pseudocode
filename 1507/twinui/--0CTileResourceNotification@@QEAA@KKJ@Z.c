/*
 * XREFs of ??0CTileResourceNotification@@QEAA@KKJ@Z @ 0x180340290
 * Callers:
 *     ??$Make@VCTileResourceNotification@@AEBKAEBKAEBJ@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileResourceNotification@@@12@AEBK0AEBJ@Z @ 0x1803401F8 (--$Make@VCTileResourceNotification@@AEBKAEBKAEBJ@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileReso.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CTileResourceNotification *__fastcall CTileResourceNotification::CTileResourceNotification(
        CTileResourceNotification *this,
        int a2,
        int a3,
        int a4)
{
  struct Microsoft::WRL::Details::ModuleBase *v4; // rsi
  CTileResourceNotification *result; // rax

  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileResourceNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v4 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v4 + 8LL))(v4);
  *(_QWORD *)this = &CTileResourceNotification::`vftable';
  result = this;
  *((_DWORD *)this + 6) = a4;
  *((_DWORD *)this + 4) = a2;
  *((_DWORD *)this + 5) = a3;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  return result;
}

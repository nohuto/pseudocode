/*
 * XREFs of ??0CTileNotification@@QEAA@K_KJ@Z @ 0x18033FD94
 * Callers:
 *     ??$Make@VCTileNotification@@AEBKAEB_KAEBJ@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileNotification@@@12@AEBKAEB_KAEBJ@Z @ 0x18033FCFC (--$Make@VCTileNotification@@AEBKAEB_KAEBJ@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileNotificatio.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITileNotification@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18033E160 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UITileNotification@@VNil@Details@23@V5.c)
 */

CTileNotification *__fastcall CTileNotification::CTileNotification(CTileNotification *this, int a2, __int64 a3, int a4)
{
  CTileNotification *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *((_DWORD *)this + 4) = a2;
  *(_QWORD *)this = &CTileNotification::`vftable';
  *((_DWORD *)this + 5) = a4;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 19) = a3;
  *((_BYTE *)this + 72) = 0;
  result = this;
  *((_DWORD *)this + 20) = HIDWORD(a3);
  return result;
}

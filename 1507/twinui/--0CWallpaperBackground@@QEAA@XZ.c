/*
 * XREFs of ??0CWallpaperBackground@@QEAA@XZ @ 0x18029F80C
 * Callers:
 *     ??$MakeAndInitialize@VCWallpaperBackground@@V1@AEAPEAUHWND__@@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@@Details@WRL@Microsoft@@YAJPEAPEAVCWallpaperBackground@@AEAPEAUHWND__@@AEAPEAUIDCompositionDevice@@AEAPEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@@Z @ 0x18029F6F0 (--$MakeAndInitialize@VCWallpaperBackground@@V1@AEAPEAUHWND__@@AEAPEAUIDCompositionDevice@@AEAPEB.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIMotionBackground@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18029F7AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIMotionBackground@@VNil@Details@23@V5.c)
 */

CWallpaperBackground *__fastcall CWallpaperBackground::CWallpaperBackground(CWallpaperBackground *this)
{
  CWallpaperBackground *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMotionBackground,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMotionBackground,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CWallpaperBackground::`vftable';
  *((_DWORD *)this + 10) = UpdateWallpaperTransition(13LL);
  result = this;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_BYTE *)this + 80) = 0;
  return result;
}

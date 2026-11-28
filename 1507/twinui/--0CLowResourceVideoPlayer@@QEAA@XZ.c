/*
 * XREFs of ??0CLowResourceVideoPlayer@@QEAA@XZ @ 0x180535E78
 * Callers:
 *     ??$MakeAndInitialize@VCLowResourceVideoPlayer@@V1@AEAPEBGAEAPEAVCSafeElementProxy@@_N@Details@WRL@Microsoft@@YAJPEAPEAVCLowResourceVideoPlayer@@AEAPEBGAEAPEAVCSafeElementProxy@@$$QEA_N@Z @ 0x180535DB0 (--$MakeAndInitialize@VCLowResourceVideoPlayer@@V1@AEAPEBGAEAPEAVCSafeElementProxy@@_N@Details@WR.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CLowResourceVideoPlayer *__fastcall CLowResourceVideoPlayer::CLowResourceVideoPlayer(CLowResourceVideoPlayer *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CLowResourceVideoPlayer *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 3) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILowResourceVideoPlayer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CLowResourceVideoPlayer::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  *((_BYTE *)this + 24) = 0;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_BYTE *)this + 56) = 0;
  return result;
}

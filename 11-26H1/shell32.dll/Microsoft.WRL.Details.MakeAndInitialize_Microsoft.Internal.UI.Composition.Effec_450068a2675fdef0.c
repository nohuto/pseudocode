/*
 * XREFs of ??$MakeAndInitialize@VCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@V123456@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCrossFadeEffect@Effects@Composition@UI@Internal@2@@Z
 * Callers:
 *     ??$CreateCompositionEffect@UCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@V123456@@@YA?AUCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@XZ
 * Callees:
 *     ??0CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UICrossFadeEffect@5Composition@UI@Internal@3@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect,Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect,>(
        __int64 *a1)
{
  Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *v2; // rax
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  volatile int *v6; // rdx
  __int64 v7; // r10
  Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *v8; // rax
  void *v9; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v2 = (Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *)operator new(
                                                                           0x58uLL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
  {
    return 2147942414LL;
  }
  v8 = Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::CrossFadeEffect(v2);
  v9 = 0LL;
  v7 = (__int64)v8;
  if ( v8 )
  {
    v4 = *((_QWORD *)v8 + 6);
    while ( v4 >= 0 )
    {
      if ( (_DWORD)v4 != 0x7FFFFFFF )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 48), v4 + 1, v4);
        if ( v5 != v4 )
        {
          continue;
        }
      }
      goto LABEL_6;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v4 + 16), v6);
    *a1 = v7;
    goto LABEL_9;
  }
LABEL_6:
  *a1 = v7;
  if ( v7 )
  {
LABEL_9:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>::Release(
      v7,
      v6);
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v9);
  return 0LL;
}

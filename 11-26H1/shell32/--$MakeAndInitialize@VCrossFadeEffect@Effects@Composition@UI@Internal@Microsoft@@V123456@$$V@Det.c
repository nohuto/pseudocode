/*
 * XREFs of ??$MakeAndInitialize@VCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@V123456@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCrossFadeEffect@Effects@Composition@UI@Internal@2@@Z @ 0x180048F7C
 * Callers:
 *     ??$CreateCompositionEffect@UCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@V123456@@@YA?AUCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@XZ @ 0x180203B2C (--$CreateCompositionEffect@UCrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@winrt@@V12.c)
 * Callees:
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004901C (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@Effects@Graphics@Windows@@UIGraphicsEffectSource@567@UIGraphicsEffectD2D1Interop@567@UICrossFadeEffect@5Composition@UI@Internal@3@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049090 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIGraphicsEffect@E.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18004A514 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??0CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@QEAA@XZ @ 0x1801B9408 (--0CrossFadeEffect@Effects@Composition@UI@Internal@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect,Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect,>(
        __int64 *a1)
{
  Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *v2; // rax
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  __int64 v6; // r10
  __int64 v7; // rax
  volatile int *v8; // rdx
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v2 = (Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect *)operator new(
                                                                           0x58uLL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return 2147942414LL;
  v7 = Microsoft::Internal::UI::Composition::Effects::CrossFadeEffect::CrossFadeEffect(v2);
  v9[0] = 0LL;
  v6 = v7;
  if ( v7 )
  {
    v4 = *(_QWORD *)(v7 + 48);
    while ( v4 >= 0 )
    {
      if ( (_DWORD)v4 != 0x7FFFFFFF )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 48), v4 + 1, v4);
        if ( v5 != v4 )
          continue;
      }
      goto LABEL_6;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v4 + 16), v8);
    *a1 = v6;
    goto LABEL_9;
  }
LABEL_6:
  *a1 = v6;
  if ( v6 )
LABEL_9:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Graphics::Effects::IGraphicsEffect,Windows::Graphics::Effects::IGraphicsEffectSource,Windows::Graphics::Effects::IGraphicsEffectD2D1Interop,Microsoft::Internal::UI::Composition::Effects::ICrossFadeEffect>::Release(v6);
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(v9);
  return 0LL;
}

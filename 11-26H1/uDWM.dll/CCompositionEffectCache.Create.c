/*
 * XREFs of ?Create@CCompositionEffectCache@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$make_unique@VCCompositionEffectCache@@$$V$0A@@std@@YA?AV?$unique_ptr@VCCompositionEffectCache@@U?$default_delete@VCCompositionEffectCache@@@std@@@0@XZ
 *     ??R?$default_delete@VCCompositionEffectCache@@@std@@QEBAXPEAVCCompositionEffectCache@@@Z
 *     ?Initialize@CCompositionEffectCache@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCompositionEffectCache::Create(struct CCompositionEffectCache **a1)
{
  struct CCompositionEffectCache *v2; // rbx
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CCompositionEffectCache *v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  std::make_unique<CCompositionEffectCache,,0>(&v8);
  v2 = v8;
  v3 = CCompositionEffectCache::Initialize(v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *a1 = v2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      17LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\compositioneffectcache.cpp",
      (const char *)(unsigned int)v3);
    if ( v2 )
    {
      std::default_delete<CCompositionEffectCache>::operator()(v5, v2);
    }
    return v4;
  }
}

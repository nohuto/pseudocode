/*
 * XREFs of ?RuntimeClassInitialize@ViewPinVerb@@QEAAJU_GUID@@0AEAV?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@AEAV?$ComPtr@UITileManager@@@45@@Z @ 0x1805BFA44
 * Callers:
 *     ??$MakeAndInitialize@VViewPinVerb@@UIViewPinUnpinVerb@@AEAU_GUID@@AEAU3@AEAV?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@AEAV?$ComPtr@UITileManager@@@56@@Details@WRL@Microsoft@@YAJPEAPEAUIViewPinUnpinVerb@@AEAU_GUID@@1AEAV?$ComPtr@UIVisualElementEnumerator@@@12@AEAV?$ComPtr@UITileManager@@@12@@Z @ 0x1805BCF80 (--$MakeAndInitialize@VViewPinVerb@@UIViewPinUnpinVerb@@AEAU_GUID@@AEAU3@AEAV-$ComPtr@UIVisualEle.c)
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004DA94 (--4-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004DC00 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ViewPinVerb::RuntimeClassInitialize(__int64 a1, _OWORD *a2, __int128 *a3, __int64 *a4, __int64 *a5)
{
  __int64 v6; // rdx
  __int128 v8; // xmm1
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*a4 )
  {
    v6 = 52LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shellcore\\sharedmodel\\lib\\viewpinunpincontroller.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !*a5 )
  {
    v6 = 53LL;
    goto LABEL_3;
  }
  v8 = *a3;
  *(_OWORD *)(a1 + 24) = *a2;
  *(_DWORD *)(a1 + 72) = 0;
  *(_OWORD *)(a1 + 40) = v8;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=((__int64 *)(a1 + 56), a4);
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)(a1 + 64), a5);
  return 0LL;
}

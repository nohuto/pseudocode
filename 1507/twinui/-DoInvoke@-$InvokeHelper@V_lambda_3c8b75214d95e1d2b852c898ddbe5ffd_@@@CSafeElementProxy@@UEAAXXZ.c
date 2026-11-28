/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_3c8b75214d95e1d2b852c898ddbe5ffd_@@@CSafeElementProxy@@UEAAXXZ @ 0x180547FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z @ 0x180342160 (--$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnai.c)
 *     ?_SetImage@CShellItemThumbnailElement@@AEAAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@@Z @ 0x18054832C (-_SetImage@CShellItemThumbnailElement@@AEAAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@@Z.c)
 */

int __fastcall CSafeElementProxy::InvokeHelper<_lambda_3c8b75214d95e1d2b852c898ddbe5ffd_>::DoInvoke(__int64 a1)
{
  int result; // eax
  void *v3; // rcx
  CShellItemThumbnailElement *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)ElementCast<CShellItemThumbnailElement>(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), &v4) < 0 )
    result = DeleteObject(*(HGDIOBJ *)(a1 + 16));
  else
    result = CShellItemThumbnailElement::_SetImage(v4, *(HBITMAP *)(a1 + 16), (enum WTS_ALPHATYPE)*(_DWORD *)(a1 + 8));
  v3 = *(void **)(a1 + 32);
  if ( v3 )
    return SetEvent(v3);
  return result;
}

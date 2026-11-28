/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_3f26ee6bb6e265aa375b0a52461b2f3d_@@@CSafeElementProxy@@UEAAXXZ @ 0x180535FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x18033A1AC (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 */

int __fastcall CSafeElementProxy::InvokeHelper<_lambda_3f26ee6bb6e265aa375b0a52461b2f3d_>::DoInvoke(__int64 a1)
{
  int result; // eax
  struct HGADGET__ *DisplayNode; // rax
  void *v4; // rcx
  DirectUI::Element *v5; // [rsp+30h] [rbp+8h] BYREF

  result = ElementCast<DirectUI::Element>(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), (__int64 *)&v5);
  if ( result >= 0 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v5);
    result = InvalidateGadget(DisplayNode);
  }
  v4 = *(void **)(a1 + 24);
  if ( v4 )
    return SetEvent(v4);
  return result;
}

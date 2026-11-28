/*
 * XREFs of ??0?$SimpleClassFactory@VCompactOverlayManager@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18016FAB8
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCompactOverlayManager@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCompactOverlayManager@@$0A@@12@@Z @ 0x180101E50 (--$MakeAndInitialize@V-$SimpleClassFactory@VCompactOverlayManager@@$0A@@WRL@Microsoft@@V123@$$V@.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180072698 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CompactOverlayManager,0>::SimpleClassFactory<CompactOverlayManager,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CompactOverlayManager,0>::`vftable';
  return result;
}

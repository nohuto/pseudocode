/*
 * XREFs of ??0?$SimpleClassFactory@VCompactOverlayPositioner@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1801715B0
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCompactOverlayPositioner@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCompactOverlayPositioner@@$0A@@12@@Z @ 0x180100928 (--$MakeAndInitialize@V-$SimpleClassFactory@VCompactOverlayPositioner@@$0A@@WRL@Microsoft@@V123@$.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180072698 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CompactOverlayPositioner,0>::SimpleClassFactory<CompactOverlayPositioner,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CompactOverlayPositioner,0>::`vftable';
  return result;
}

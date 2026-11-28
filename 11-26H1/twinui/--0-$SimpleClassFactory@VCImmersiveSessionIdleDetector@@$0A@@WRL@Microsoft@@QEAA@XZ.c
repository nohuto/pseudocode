/*
 * XREFs of ??0?$SimpleClassFactory@VCImmersiveSessionIdleDetector@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18036DE64
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCImmersiveSessionIdleDetector@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCImmersiveSessionIdleDetector@@$0A@@12@@Z @ 0x18036DD70 (--$MakeAndInitialize@V-$SimpleClassFactory@VCImmersiveSessionIdleDetector@@$0A@@WRL@Microsoft@@V.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180072698 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CImmersiveSessionIdleDetector,0>::SimpleClassFactory<CImmersiveSessionIdleDetector,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CImmersiveSessionIdleDetector,0>::`vftable';
  return result;
}

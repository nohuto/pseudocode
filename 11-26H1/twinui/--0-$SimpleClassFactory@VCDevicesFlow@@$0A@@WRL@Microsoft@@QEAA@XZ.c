/*
 * XREFs of ??0?$SimpleClassFactory@VCDevicesFlow@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1802F9054
 * Callers:
 *     ??0CDevicesFlowCF@@QEAA@XZ @ 0x1802F91E0 (--0CDevicesFlowCF@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180072698 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CDevicesFlow,0>::SimpleClassFactory<CDevicesFlow,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CDevicesFlow,0>::`vftable';
  return result;
}

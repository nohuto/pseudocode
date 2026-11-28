/*
 * XREFs of ??0?$SimpleClassFactory@VCShareFlow@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18030C56C
 * Callers:
 *     ??0CShareFlowCF@@QEAA@XZ @ 0x18030C5B4 (--0CShareFlowCF@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180072698 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CShareFlow,0>::SimpleClassFactory<CShareFlow,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CShareFlow,0>::`vftable';
  return result;
}

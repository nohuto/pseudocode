/*
 * XREFs of ??0?$SimpleClassFactory@VCEdgeUiDeviceManager@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1801C79EC
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCEdgeUiDeviceManager@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCEdgeUiDeviceManager@@$0A@@12@@Z @ 0x1800BB620 (--$MakeAndInitialize@V-$SimpleClassFactory@VCEdgeUiDeviceManager@@$0A@@WRL@Microsoft@@V123@$$V@D.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180072698 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CEdgeUiDeviceManager,0>::SimpleClassFactory<CEdgeUiDeviceManager,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CEdgeUiDeviceManager,0>::`vftable';
  return result;
}

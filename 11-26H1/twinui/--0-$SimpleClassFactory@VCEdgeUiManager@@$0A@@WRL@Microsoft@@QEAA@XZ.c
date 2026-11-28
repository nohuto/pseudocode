/*
 * XREFs of ??0?$SimpleClassFactory@VCEdgeUiManager@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180071B30
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCEdgeUiManager@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCEdgeUiManager@@$0A@@12@@Z @ 0x180071AA4 (--$MakeAndInitialize@V-$SimpleClassFactory@VCEdgeUiManager@@$0A@@WRL@Microsoft@@V123@$$V@Details.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180072698 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::SimpleClassFactory<CEdgeUiManager,0>::SimpleClassFactory<CEdgeUiManager,0>(
        __int64 a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(a1);
  result = v1;
  *v1 = &Microsoft::WRL::SimpleClassFactory<CEdgeUiManager,0>::`vftable';
  return result;
}

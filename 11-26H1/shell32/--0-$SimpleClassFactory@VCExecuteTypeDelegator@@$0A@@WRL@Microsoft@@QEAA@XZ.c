/*
 * XREFs of ??0?$SimpleClassFactory@VCExecuteTypeDelegator@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18038A164
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCExecuteTypeDelegator@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCExecuteTypeDelegator@@$0A@@12@@Z @ 0x18038A038 (--$MakeAndInitialize@V-$SimpleClassFactory@VCExecuteTypeDelegator@@$0A@@WRL@Microsoft@@V123@$$V@.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18017044C (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CExecuteTypeDelegator,0>::SimpleClassFactory<CExecuteTypeDelegator,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CExecuteTypeDelegator,0>::`vftable';
  return result;
}

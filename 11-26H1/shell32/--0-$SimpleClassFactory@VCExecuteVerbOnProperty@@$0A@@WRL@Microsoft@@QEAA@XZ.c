/*
 * XREFs of ??0?$SimpleClassFactory@VCExecuteVerbOnProperty@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18038AE5C
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCExecuteVerbOnProperty@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCExecuteVerbOnProperty@@$0A@@12@@Z @ 0x18038AC14 (--$MakeAndInitialize@V-$SimpleClassFactory@VCExecuteVerbOnProperty@@$0A@@WRL@Microsoft@@V123@$$V.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18017044C (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CExecuteVerbOnProperty,0>::SimpleClassFactory<CExecuteVerbOnProperty,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CExecuteVerbOnProperty,0>::`vftable';
  return result;
}

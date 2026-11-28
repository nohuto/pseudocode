/*
 * XREFs of ??0?$SimpleClassFactory@VCAppCrusher@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180070E78
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCAppCrusher@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCAppCrusher@@$0A@@12@@Z @ 0x1800A8E5C (--$MakeAndInitialize@V-$SimpleClassFactory@VCAppCrusher@@$0A@@WRL@Microsoft@@V123@$$V@Details@WR.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180072698 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::SimpleClassFactory<CAppCrusher,0>::SimpleClassFactory<CAppCrusher,0>(__int64 a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(a1);
  result = v1;
  *v1 = &Microsoft::WRL::SimpleClassFactory<CAppCrusher,0>::`vftable';
  return result;
}

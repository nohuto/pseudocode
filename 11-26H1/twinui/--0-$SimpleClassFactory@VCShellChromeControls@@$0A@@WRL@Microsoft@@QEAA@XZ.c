/*
 * XREFs of ??0?$SimpleClassFactory@VCShellChromeControls@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180071860
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCShellChromeControls@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCShellChromeControls@@$0A@@12@@Z @ 0x180071248 (--$MakeAndInitialize@V-$SimpleClassFactory@VCShellChromeControls@@$0A@@WRL@Microsoft@@V123@$$V@D.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180072698 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::SimpleClassFactory<CShellChromeControls,0>::SimpleClassFactory<CShellChromeControls,0>(
        __int64 a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>(a1);
  result = v1;
  *v1 = &Microsoft::WRL::SimpleClassFactory<CShellChromeControls,0>::`vftable';
  return result;
}

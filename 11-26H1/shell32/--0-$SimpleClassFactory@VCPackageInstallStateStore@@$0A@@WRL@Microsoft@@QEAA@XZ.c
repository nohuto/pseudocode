/*
 * XREFs of ??0?$SimpleClassFactory@VCPackageInstallStateStore@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18038F664
 * Callers:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCPackageInstallStateStore@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCPackageInstallStateStore@@$0A@@12@@Z @ 0x1801F3CE4 (--$MakeAndInitialize@V-$SimpleClassFactory@VCPackageInstallStateStore@@$0A@@WRL@Microsoft@@V123@.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x18017044C (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *Microsoft::WRL::SimpleClassFactory<CPackageInstallStateStore,0>::SimpleClassFactory<CPackageInstallStateStore,0>()
{
  _QWORD *v0; // rcx
  _QWORD *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v0;
  *v0 = &Microsoft::WRL::SimpleClassFactory<CPackageInstallStateStore,0>::`vftable';
  return result;
}

/*
 * XREFs of ??0GlobalRudeWindowManagerClassFactory@@QEAA@XZ @ 0x1802D4218
 * Callers:
 *     ??$MakeAndInitialize@VGlobalRudeWindowManagerClassFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVGlobalRudeWindowManagerClassFactory@@@Z @ 0x1800BD5F4 (--$MakeAndInitialize@VGlobalRudeWindowManagerClassFactory@@V1@$$V@Details@WRL@Microsoft@@YAJPEAP.c)
 * Callees:
 *     ??0?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180072698 (--0-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 */

GlobalRudeWindowManagerClassFactory *__fastcall GlobalRudeWindowManagerClassFactory::GlobalRudeWindowManagerClassFactory(
        GlobalRudeWindowManagerClassFactory *this)
{
  GlobalRudeWindowManagerClassFactory *v1; // rcx
  GlobalRudeWindowManagerClassFactory *result; // rax

  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>();
  result = v1;
  *(_QWORD *)v1 = &GlobalRudeWindowManagerClassFactory::`vftable';
  return result;
}

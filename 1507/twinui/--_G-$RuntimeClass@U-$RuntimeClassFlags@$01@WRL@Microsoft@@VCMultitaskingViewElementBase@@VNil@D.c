/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewElementBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803A4BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMultitaskingViewElementBase@@QEAA@XZ @ 0x180081820 (--1CMultitaskingViewElementBase@@QEAA@XZ.c)
 */

CMultitaskingViewElementBase *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`scalar deleting destructor'(
        CMultitaskingViewElementBase *a1,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  *((_DWORD *)a1 + 51) = -1073741823;
  CMultitaskingViewElementBase::~CMultitaskingViewElementBase(a1, a2);
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}

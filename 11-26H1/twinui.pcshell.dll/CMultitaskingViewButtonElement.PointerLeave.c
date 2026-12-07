/*
 * XREFs of ?PointerLeave@CMultitaskingViewButtonElement@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@PEAV1@@Z
 *     ??1CDetectRenderModeChange@CMultitaskingViewButtonElement@@QEAA@XZ
 *     ?PointerLeave@CMultitaskingViewElementBase@@UEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMultitaskingViewButtonElement::PointerLeave(CMultitaskingViewButtonElement *this)
{
  _BYTE v2[24]; // [rsp+20h] [rbp-18h] BYREF

  CMultitaskingViewButtonElement::CDetectRenderModeChange::CDetectRenderModeChange(
    (CMultitaskingViewButtonElement::CDetectRenderModeChange *)v2,
    this);
  CMultitaskingViewElementBase::PointerLeave(this);
  CMultitaskingViewButtonElement::CDetectRenderModeChange::~CDetectRenderModeChange((CMultitaskingViewButtonElement::CDetectRenderModeChange *)v2);
}

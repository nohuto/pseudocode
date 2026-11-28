/*
 * XREFs of ??1HostProbeResult@CReadingPaneHostUpdateWorkItem@@QEAA@XZ @ 0x18021F940
 * Callers:
 *     _CReadingPaneHostUpdateWorkItem::DoWork_::_1_::dtor$3 @ 0x1805CE14C (_CReadingPaneHostUpdateWorkItem--DoWork_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall CReadingPaneHostUpdateWorkItem::HostProbeResult::~HostProbeResult(
        CReadingPaneHostUpdateWorkItem::HostProbeResult *this)
{
  wil::com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>::~com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>((char *)this + 32);
}

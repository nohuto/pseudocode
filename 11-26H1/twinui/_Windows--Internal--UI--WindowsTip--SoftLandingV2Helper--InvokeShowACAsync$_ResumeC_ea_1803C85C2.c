/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1_::_1_::dtor$27 @ 0x1803C85C2
 * Callers:
 *     <none>
 * Callees:
 *     ??1XmlElement@Dom@Xml@Data@Windows@winrt@@QEAA@XZ @ 0x1801FEF4C (--1XmlElement@Dom@Xml@Data@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync__ResumeCoro_1_::_1_::dtor_27(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 432) = *(_QWORD *)(a2 + 56) + 1040LL;
  winrt::Windows::Data::Xml::Dom::XmlElement::~XmlElement(*(winrt::Windows::Data::Xml::Dom::XmlElement **)(a2 + 432));
}

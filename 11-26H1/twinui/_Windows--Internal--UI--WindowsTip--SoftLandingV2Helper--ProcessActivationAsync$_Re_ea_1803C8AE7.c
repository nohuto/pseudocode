/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1_::_1_::dtor$14 @ 0x1803C8AE7
 * Callers:
 *     <none>
 * Callees:
 *     ??1XmlElement@Dom@Xml@Data@Windows@winrt@@QEAA@XZ @ 0x1801FEF4C (--1XmlElement@Dom@Xml@Data@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync__ResumeCoro_1_::_1_::dtor_14(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 208) = *(_QWORD *)(a2 + 32) + 248LL;
  winrt::Windows::Data::Xml::Dom::XmlElement::~XmlElement(*(winrt::Windows::Data::Xml::Dom::XmlElement **)(a2 + 208));
}

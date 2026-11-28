/*
 * XREFs of ?OnManipulationCompleted@CGridGroup@@QEAAXXZ @ 0x180148E5C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_675dc3273ba26e1693a2dccb1a0df100_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_675dc3273ba26e1693a2dccb1a0df100_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC52C (--$s_EnumAdaptor@V_lambda_675dc3273ba26e1693a2dccb1a0df100_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CGridGroup::OnManipulationCompleted(CGridGroup *this)
{
  __int64 v1; // rdi
  struct HGADGET__ *DisplayNode; // rax
  struct ITextHost *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 52);
  if ( v1 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v1 + 272LL))(v1) )
  {
    v4 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
    if ( (int)DirectUI::TouchEdit2::GetTextHost(*((DirectUI::TouchEdit2 **)this + 52), &v4) >= 0 )
      (*(void (__fastcall **)(struct ITextHost *, __int64))(*(_QWORD *)v4 + 96LL))(v4, 1LL);
    DisplayNode = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 52));
    InvalidateGadget(DisplayNode);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  }
}

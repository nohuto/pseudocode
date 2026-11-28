/*
 * XREFs of ?OnManipulationStarted@CGridGroup@@QEAAXXZ @ 0x180148F18
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_c2e01af5789d6c12648e529e078e3362_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_c2e01af5789d6c12648e529e078e3362_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC7EC (--$s_EnumAdaptor@V_lambda_c2e01af5789d6c12648e529e078e3362_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 *     ?_EnsureEditBoxVisibility@CGridGroup@@AEAAXXZ @ 0x1802E9088 (-_EnsureEditBoxVisibility@CGridGroup@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CGridGroup::OnManipulationStarted(CGridGroup *this)
{
  __int64 v1; // rdi
  struct ITextHost *v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 52);
  if ( v1 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v1 + 272LL))(v1) )
  {
    v3 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
    if ( (int)DirectUI::TouchEdit2::GetTextHost(*((DirectUI::TouchEdit2 **)this + 52), &v3) >= 0 )
      (*(void (__fastcall **)(struct ITextHost *, _QWORD))(*(_QWORD *)v3 + 96LL))(v3, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
  }
}

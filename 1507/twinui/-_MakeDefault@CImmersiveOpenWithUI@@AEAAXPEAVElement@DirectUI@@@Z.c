/*
 * XREFs of ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180277408
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x1802728D4 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIAssocHandlerMakeDefault@@@?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssocHandlerMakeDefault@@@WRL@Microsoft@@@Details@12@@Z @ 0x180270B08 (--$As@UIAssocHandlerMakeDefault@@@-$ComPtr@UIAssocHandler@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 */

void __fastcall CImmersiveOpenWithUI::_MakeDefault(CImmersiveOpenWithUI *this, struct DirectUI::Element *a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  struct DirectUI::Element *v4; // [rsp+38h] [rbp+10h] BYREF
  _QWORD *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a2;
  if ( (int)CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
              (char *)this + 320,
              &v4,
              &v5) >= 0 )
  {
    v2 = v5;
    v3 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IAssocHandler>::As<IAssocHandlerMakeDefault>(v5, &v3) < 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v2 + 56LL))(*v2, 0LL);
    else
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  }
}

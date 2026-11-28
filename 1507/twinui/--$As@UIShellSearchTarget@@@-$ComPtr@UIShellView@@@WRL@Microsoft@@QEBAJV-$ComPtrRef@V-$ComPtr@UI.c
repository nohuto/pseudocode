/*
 * XREFs of ??$As@UIShellSearchTarget@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellSearchTarget@@@WRL@Microsoft@@@Details@12@@Z @ 0x18027A540
 * Callers:
 *     ?GetSearchResultQueryLength@CViewFramework@@UEAAIXZ @ 0x18027AC50 (-GetSearchResultQueryLength@CViewFramework@@UEAAIXZ.c)
 *     ?OnViewCreated@CViewFramework@@UEAAJPEAUIShellView@@@Z @ 0x18027B0D0 (-OnViewCreated@CViewFramework@@UEAAJPEAUIShellView@@@Z.c)
 *     ?_InitSearchComponents@CViewFramework@@AEAAJXZ @ 0x18027BC4C (-_InitSearchComponents@CViewFramework@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IShellView>::As<IShellSearchTarget>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_9a7a94f5_fbf1_49a8_b0d9_44667635fe97,
           a2);
}

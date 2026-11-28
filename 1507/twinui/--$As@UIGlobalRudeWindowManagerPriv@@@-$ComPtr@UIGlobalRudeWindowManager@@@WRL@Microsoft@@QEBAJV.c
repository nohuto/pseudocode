/*
 * XREFs of ??$As@UIGlobalRudeWindowManagerPriv@@@?$ComPtr@UIGlobalRudeWindowManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGlobalRudeWindowManagerPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800C7230
 * Callers:
 *     ?SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C6E90 (-SubscribeToServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801069C0 (-UnsubscribeFromServices@CRudeWindowManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IGlobalRudeWindowManager>::As<IGlobalRudeWindowManagerPriv>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_83774e72_fd24_46fe_aa54_456e43a111c0,
           a2);
}

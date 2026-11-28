/*
 * XREFs of ?OnWindowClosed@CImeEventHelper@@UEAAJXZ @ 0x180567250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImeWindowChangedSink@@@?$ComPtr@UIImeEventHelperClient@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImeWindowChangedSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805654E0 (--$As@UIImeWindowChangedSink@@@-$ComPtr@UIImeEventHelperClient@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 */

__int64 __fastcall CImeEventHelper::OnWindowClosed(CImeEventHelper *this)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IImeEventHelperClient>::As<IImeWindowChangedSink>((_QWORD *)this + 13, &v2) >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 64LL))(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v2);
  return 0LL;
}

/*
 * XREFs of ?OnWindowUpdating@CImeEventHelper@@UEAAJPEAUtagRECT@@@Z @ 0x1805674A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImeWindowChangedSink@@@?$ComPtr@UIImeEventHelperClient@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImeWindowChangedSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805654E0 (--$As@UIImeWindowChangedSink@@@-$ComPtr@UIImeEventHelperClient@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 */

__int64 __fastcall CImeEventHelper::OnWindowUpdating(CImeEventHelper *this, struct tagRECT *a2)
{
  __int128 v2; // xmm0
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int128)*a2;
  v5 = 0LL;
  *(_OWORD *)((char *)this + 248) = v2;
  if ( (int)Microsoft::WRL::ComPtr<IImeEventHelperClient>::As<IImeWindowChangedSink>((_QWORD *)this + 13, &v5) >= 0 )
    (*(void (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v5 + 40LL))(v5, a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  return 0LL;
}

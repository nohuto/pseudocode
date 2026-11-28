/*
 * XREFs of ?FinalizeUILess@CImeEventHelper@@UEAAJH@Z @ 0x1805661C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImeUILessSink@@@?$ComPtr@UIImeEventHelperClient@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImeUILessSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18056548C (--$As@UIImeUILessSink@@@-$ComPtr@UIImeEventHelperClient@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ??$As@UITfCandidateListUIElementBehavior@@@?$ComPtr@UITfCandidateListUIElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITfCandidateListUIElementBehavior@@@WRL@Microsoft@@@Details@12@@Z @ 0x180565534 (--$As@UITfCandidateListUIElementBehavior@@@-$ComPtr@UITfCandidateListUIElement@@@WRL@Microsoft@@.c)
 *     ?_EnsureUILessEnabledAndActive@CImeEventHelper@@AEAAJXZ @ 0x180568904 (-_EnsureUILessEnabledAndActive@CImeEventHelper@@AEAAJXZ.c)
 */

__int64 __fastcall CImeEventHelper::FinalizeUILess(CImeEventHelper *this, unsigned int a2)
{
  int v3; // eax
  __int64 v4; // r8
  unsigned int v5; // esi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = CImeEventHelper::_EnsureUILessEnabledAndActive((CImeEventHelper *)((char *)this - 8));
  v7 = 0LL;
  v5 = v3;
  if ( v3 < 0 )
  {
    if ( (int)Microsoft::WRL::ComPtr<IImeEventHelperClient>::As<IImeUILessSink>((_QWORD *)(v4 + 136), &v7) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
    v5 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  else
  {
    if ( (int)Microsoft::WRL::ComPtr<ITfCandidateListUIElement>::As<ITfCandidateListUIElementBehavior>(
                (_QWORD *)(v4 + 120),
                &v7) >= 0
      && (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 120LL))(v7, a2) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 128LL))(v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  }
  return v5;
}

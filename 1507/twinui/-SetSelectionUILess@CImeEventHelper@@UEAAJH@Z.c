/*
 * XREFs of ?SetSelectionUILess@CImeEventHelper@@UEAAJH@Z @ 0x180567E50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UITfCandidateListUIElementBehavior@@@?$ComPtr@UITfCandidateListUIElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITfCandidateListUIElementBehavior@@@WRL@Microsoft@@@Details@12@@Z @ 0x180565534 (--$As@UITfCandidateListUIElementBehavior@@@-$ComPtr@UITfCandidateListUIElement@@@WRL@Microsoft@@.c)
 *     ?_EnsureUILessEnabledAndActive@CImeEventHelper@@AEAAJXZ @ 0x180568904 (-_EnsureUILessEnabledAndActive@CImeEventHelper@@AEAAJXZ.c)
 */

__int64 __fastcall CImeEventHelper::SetSelectionUILess(CImeEventHelper *this, unsigned int a2)
{
  int v3; // esi
  __int64 v4; // r8
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = CImeEventHelper::_EnsureUILessEnabledAndActive((CImeEventHelper *)((char *)this - 8));
  if ( v3 >= 0 )
  {
    v6 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<ITfCandidateListUIElement>::As<ITfCandidateListUIElementBehavior>(
                (_QWORD *)(v4 + 120),
                &v6) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 120LL))(v6, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  return (unsigned int)v3;
}

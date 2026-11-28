/*
 * XREFs of ?NotifyElementDeleted@CElementAnimationManager@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802F4350
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CElementAnimationManager::NotifyElementDeleted(
        CElementAnimationManager *this,
        struct DirectUI::Element *a2)
{
  unsigned __int64 i; // rsi

  for ( i = 0LL; i < *((_QWORD *)this + 3); ++i )
    (*(void (__fastcall **)(_QWORD, struct DirectUI::Element *))(**(_QWORD **)(*((_QWORD *)this + 2) + 8 * i) + 136LL))(
      *(_QWORD *)(*((_QWORD *)this + 2) + 8 * i),
      a2);
  return 0LL;
}

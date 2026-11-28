/*
 * XREFs of ?GetWin8UILessManager@CImeEventHelper@@UEAAJPEAPEAUIImeUILessManager@@@Z @ 0x1805666E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImeEventHelper::GetWin8UILessManager(CImeEventHelper *this, struct IImeUILessManager **a2)
{
  *a2 = 0LL;
  return (**(__int64 (__fastcall ***)(CImeEventHelper *, GUID *, struct IImeUILessManager **))this)(
           this,
           &GUID_ba4be2ca_a010_4d6c_bdc5_36fb7ea5e08e,
           a2);
}

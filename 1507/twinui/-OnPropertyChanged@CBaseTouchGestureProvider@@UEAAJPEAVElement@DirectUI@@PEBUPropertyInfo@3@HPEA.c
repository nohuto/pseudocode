/*
 * XREFs of ?OnPropertyChanged@CBaseTouchGestureProvider@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1805831E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBaseTouchGestureProvider::OnPropertyChanged(
        CBaseTouchGestureProvider *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        unsigned int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  return (*(__int64 (__fastcall **)(char *, struct DirectUI::Element *, const struct DirectUI::PropertyInfo *, _QWORD))(*((_QWORD *)this - 2) + 96LL))(
           (char *)this - 16,
           a2,
           a3,
           a4);
}

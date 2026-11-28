/*
 * XREFs of ?OnAppsFolderChangeNotify@CViewFilter@@UEAAXXZ @ 0x1802B4AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CViewFilter::OnAppsFolderChangeNotify(CViewFilter *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 104LL))(*((_QWORD *)this + 2));
}

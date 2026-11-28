/*
 * XREFs of ?OnItemDeleteHint@CViewFilter@@UEAAXI@Z @ 0x1802B4DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CViewFilter::OnItemDeleteHint(CViewFilter *this, unsigned int a2)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 80LL))(*((_QWORD *)this + 2), a2);
}

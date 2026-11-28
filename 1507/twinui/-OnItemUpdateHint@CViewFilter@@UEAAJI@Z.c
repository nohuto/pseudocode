/*
 * XREFs of ?OnItemUpdateHint@CViewFilter@@UEAAJI@Z @ 0x1802B5080
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CViewFilter::OnItemUpdateHint(CViewFilter *this, unsigned int a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 72LL))(*((_QWORD *)this + 2), a2);
}

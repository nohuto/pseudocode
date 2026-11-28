/*
 * XREFs of ?OnRoamingUpdateComplete@CViewFilter@@UEAAXXZ @ 0x1802B5690
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CViewFilter::OnRoamingUpdateComplete(CViewFilter *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 120LL))(*((_QWORD *)this + 2));
}

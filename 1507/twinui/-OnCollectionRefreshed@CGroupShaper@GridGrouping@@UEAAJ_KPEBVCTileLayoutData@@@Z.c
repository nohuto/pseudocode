/*
 * XREFs of ?OnCollectionRefreshed@CGroupShaper@GridGrouping@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B9CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::OnCollectionRefreshed(
        GridGrouping::CGroupShaper *this,
        __int64 a2,
        const struct CTileLayoutData *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, const struct CTileLayoutData *))(**((_QWORD **)this + 4) + 56LL))(
           *((_QWORD *)this + 4),
           a2,
           a3);
}

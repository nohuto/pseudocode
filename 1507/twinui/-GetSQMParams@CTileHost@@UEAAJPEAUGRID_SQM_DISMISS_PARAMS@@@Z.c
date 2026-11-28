/*
 * XREFs of ?GetSQMParams@CTileHost@@UEAAJPEAUGRID_SQM_DISMISS_PARAMS@@@Z @ 0x1802A2740
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileHost::GetSQMParams(CTileHost *this, struct GRID_SQM_DISMISS_PARAMS *a2)
{
  (*(void (__fastcall **)(_QWORD, struct GRID_SQM_DISMISS_PARAMS *))(**((_QWORD **)this + 29) + 32LL))(
    *((_QWORD *)this + 29),
    a2);
  return 0LL;
}

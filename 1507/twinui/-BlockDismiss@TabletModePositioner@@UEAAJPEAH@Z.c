/*
 * XREFs of ?BlockDismiss@TabletModePositioner@@UEAAJPEAH@Z @ 0x1804BD6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTabletMode@TabletModePositioner@@AEAA_NXZ @ 0x1800594DC (-IsTabletMode@TabletModePositioner@@AEAA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsFullScreenViewVisible@TabletModePositioner@@AEAA_NXZ @ 0x1804BFE24 (-IsFullScreenViewVisible@TabletModePositioner@@AEAA_NXZ.c)
 */

__int64 __fastcall TabletModePositioner::BlockDismiss(TabletModePositioner *this, int *a2)
{
  TabletModePositioner *v2; // rbp
  int v5; // esi
  __int64 result; // rax

  v2 = (TabletModePositioner *)((char *)this - 80);
  if ( !(unsigned __int8)TabletModePositioner::IsTabletMode((TabletModePositioner *)((char *)this - 80))
    || (v5 = 1,
        (*(unsigned int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 13) + 80LL))(*((_QWORD *)this + 13), 1LL))
    || TabletModePositioner::IsFullScreenViewVisible(v2) )
  {
    v5 = 0;
  }
  result = 0LL;
  *a2 = v5;
  return result;
}

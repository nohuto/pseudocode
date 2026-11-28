/*
 * XREFs of ??$element_interface_cast@UIGridCapture@@@@YAPEAUIGridCapture@@PEAVElement@DirectUI@@@Z @ 0x1802CBDAC
 * Callers:
 *     ?GetTileBitmapFromAppID@CTileView@@UEAAJPEBGPEAPEAUHBITMAP__@@PEAUtagRECT@@@Z @ 0x1802CE9A0 (-GetTileBitmapFromAppID@CTileView@@UEAAJPEBGPEAPEAUHBITMAP__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall element_interface_cast<IGridCapture>(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 200LL))(
         a1,
         &GUID_77407c87_d65a_45fd_b071_d4163a97f614,
         &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}

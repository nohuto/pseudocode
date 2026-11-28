/*
 * XREFs of ??$element_interface_cast@UIReusableElement@@@@YAPEAUIReusableElement@@PEAVElement@DirectUI@@@Z @ 0x18034A4DC
 * Callers:
 *     ?_ScheduleDeletes@CElementAnimationGroup@@AEAAJXZ @ 0x1802FFABC (-_ScheduleDeletes@CElementAnimationGroup@@AEAAJXZ.c)
 *     ?CreateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034A630 (-CreateTileElement@CTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall element_interface_cast<IReusableElement>(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 200LL))(
         a1,
         &GUID_104b11d7_40f1_4c59_968a_8824bd9af45c,
         &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}

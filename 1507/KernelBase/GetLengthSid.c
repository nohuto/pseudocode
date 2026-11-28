/*
 * XREFs of GetLengthSid @ 0x1800319F0
 * Callers:
 *     ?EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z @ 0x180001E10 (-EtwUpdatePackageStatusForUserSuccess@Internal@ARI@@YAXPEBGPEAXII@Z.c)
 *     ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z @ 0x180003264 (-GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEAXPEAPEAX@Z.c)
 *     ?GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z @ 0x180031608 (-GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x1800317FC (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z @ 0x180031908 (-CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x1800B41E0 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x1800B43A4 (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 * Callees:
 *     <none>
 */

DWORD __stdcall GetLengthSid(PSID pSid)
{
  RtlSetLastWin32Error(0);
  return RtlLengthSid(pSid);
}

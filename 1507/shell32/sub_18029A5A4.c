/*
 * XREFs of sub_18029A5A4 @ 0x18029A5A4
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_045d870b9acb38651bd65ccd43606904_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18029A840 (--_E-$CTaskWrapper@V_lambda_045d870b9acb38651bd65ccd43606904_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x18029AD00 (-LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@.c)
 *     SHLaunchPropSheet @ 0x18029B698 (SHLaunchPropSheet.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18029A5A4(__int64 *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[1];
  if ( v2 )
    CoTaskMemFree(v2);
  return Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(a1);
}

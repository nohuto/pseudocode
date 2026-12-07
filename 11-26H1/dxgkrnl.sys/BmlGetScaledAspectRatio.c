/*
 * XREFs of ?BmlGetScaledAspectRatio@@YAHAEBU_D3DKMDT_2DREGION@@@Z
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     BmlCompareRegionsWithPivot
 *     BmlCompareSourceModesWithConstraint
 *     BmlCompareSourceModesWithMonitors
 * Callees:
 *     <none>
 */

__int64 __fastcall BmlGetScaledAspectRatio(const struct _D3DKMDT_2DREGION *a1)
{
  signed int cy; // ecx

  if ( !a1->cy )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 125;
  }
  cy = a1->cy;
  if ( cy )
  {
    return (unsigned int)((signed int)(100 * a1->cx) / cy);
  }
  else
  {
    return 0LL;
  }
}

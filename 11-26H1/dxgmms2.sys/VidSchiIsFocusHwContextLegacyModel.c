/*
 * XREFs of ?VidSchiIsFocusHwContextLegacyModel@@YA_NPEAUVIDSCH_HW_CONTEXT@@@Z
 * Callers:
 *     ?VidSchiIsFocusHwContext@@YA_NPEAUVIDSCH_HW_CONTEXT@@@Z
 *     VidSchiUpdateDdiHwContextPriorityLegacyModel
 * Callees:
 *     <none>
 */

char __fastcall VidSchiIsFocusHwContextLegacyModel(struct VIDSCH_HW_CONTEXT *a1)
{
  char v1; // dl
  int v3; // r9d

  v1 = 0;
  if ( *((_BYTE *)a1 + 148) )
  {
    return gulPublicPriorityToSchedulingPriority[*((unsigned int *)a1 + 36)] == 16;
  }
  v3 = *((_DWORD *)a1 + 19) & 1;
  if ( !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 24LL) + 7086LL) )
  {
    return v3 != 0;
  }
  if ( v3 || !*((_DWORD *)a1 + 20) )
  {
    return 1;
  }
  return v1;
}

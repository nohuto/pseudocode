/*
 * XREFs of ?ScaleOverrideTestHook@@YAXQEBGPEAK@Z
 * Callers:
 *     ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     ?ScaleOverrideTestHookCore@DpiInternal@@YAXQEBGPEAK@Z
 */

void __fastcall ScaleOverrideTestHook(DpiInternal *a1, unsigned __int16 *a2, unsigned int *a3)
{
  if ( g_OSTestSigningEnabled )
  {
    DpiInternal::ScaleOverrideTestHookCore(a1, a2, a3);
  }
  else
  {
    *(_DWORD *)a2 = 0;
  }
}

/*
 * XREFs of ?DestroyCallback@?$CDPA@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAXP6AHPEAVCVolume@@PEAX@Z1@Z
 * Callers:
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z
 * Callees:
 *     DPA_DestroyCallback
 */

void __fastcall CDPA<CVolume,CTContainer_PolicyUnOwned<CVolume>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_ReleaseCB<CVolume>, 0LL);
    *a1 = 0LL;
  }
}

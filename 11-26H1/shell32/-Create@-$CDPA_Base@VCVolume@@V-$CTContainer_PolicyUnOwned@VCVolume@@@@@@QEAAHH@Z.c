/*
 * XREFs of ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z @ 0x180148E94
 * Callers:
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x1805A83DC (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x1805A852C (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 * Callees:
 *     DPA_CreateEx @ 0x180148EC4 (DPA_CreateEx.c)
 */

_BOOL8 __fastcall CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = DPA_CreateEx(8, 0LL);
  *a1 = v2;
  return v2 != 0LL;
}

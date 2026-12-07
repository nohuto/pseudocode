/*
 * XREFs of ?DrvUpdateMDevForWDDMDevices@@YAXPEAU_MDEV@@@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 * Callees:
 *     ?DrvUpdatePDevForWDDMDevice@@YAXAEAVPDEVOBJ@@@Z
 */

void __fastcall DrvUpdateMDevForWDDMDevices(struct _MDEV *a1)
{
  unsigned int i; // ebx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  for ( i = 0; i < *((_DWORD *)a1 + 5); ++i )
  {
    v3 = *((_QWORD *)a1 + 7 * i + 5);
    DrvUpdatePDevForWDDMDevice((struct PDEVOBJ *)&v3);
  }
}

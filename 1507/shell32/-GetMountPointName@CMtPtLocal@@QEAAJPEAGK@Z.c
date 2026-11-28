/*
 * XREFs of ?GetMountPointName@CMtPtLocal@@QEAAJPEAGK@Z @ 0x180148D30
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1801495B4 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x18040E830 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMtPtLocal::GetMountPointName(CMtPtLocal *this, char *a2)
{
  return StringCchCopyW(a2, 260LL, (char *)this + 52);
}

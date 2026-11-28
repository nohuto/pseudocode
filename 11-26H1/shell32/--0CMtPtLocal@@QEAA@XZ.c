/*
 * XREFs of ??0CMtPtLocal@@QEAA@XZ @ 0x1800D57D0
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800D55E0 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x1801F3558 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z @ 0x1805A4FE0 (-_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z.c)
 * Callees:
 *     ??0CMountPoint@@QEAA@XZ @ 0x1800D5904 (--0CMountPoint@@QEAA@XZ.c)
 */

CMtPtLocal *__fastcall CMtPtLocal::CMtPtLocal(CMtPtLocal *this)
{
  __int64 v2; // rax

  CMountPoint::CMountPoint(this);
  *(_QWORD *)this = &CMtPtLocal::`vftable';
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  v2 = Global_WindowsStorage_Untyped_MountPoint();
  ++*(_DWORD *)(v2 + 1472);
  return this;
}

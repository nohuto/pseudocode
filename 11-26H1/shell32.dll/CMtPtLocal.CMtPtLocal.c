/*
 * XREFs of ??0CMtPtLocal@@QEAA@XZ
 * Callers:
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z
 * Callees:
 *     ??0CMountPoint@@QEAA@XZ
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

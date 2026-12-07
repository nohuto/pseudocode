/*
 * XREFs of ??0CMtPtRemote@@QEAA@XZ
 * Callers:
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z
 * Callees:
 *     ??0CMountPoint@@QEAA@XZ
 */

CMtPtRemote *__fastcall CMtPtRemote::CMtPtRemote(CMtPtRemote *this)
{
  __int64 v2; // rax

  CMountPoint::CMountPoint(this);
  *(_QWORD *)this = &CMtPtRemote::`vftable';
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  v2 = Global_WindowsStorage_Untyped_MountPoint();
  ++*(_DWORD *)(v2 + 1476);
  return this;
}

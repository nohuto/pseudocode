/*
 * XREFs of ??0CMtPtRemote@@QEAA@XZ @ 0x1805AB6F0
 * Callers:
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x1805ABE34 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x1805ABF20 (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
 * Callees:
 *     ??0CMountPoint@@QEAA@XZ @ 0x1800D5904 (--0CMountPoint@@QEAA@XZ.c)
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
  v2 = Global_WindowsStorage_Untyped_MountPoint(0LL);
  ++*(_DWORD *)(v2 + 1476);
  return this;
}

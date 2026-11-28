/*
 * XREFs of ??0CVolume@@QEAA@XZ @ 0x180149870
 * Callers:
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1801492CC (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x180352BE0 (-_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     <none>
 */

CVolume *__fastcall CVolume::CVolume(CVolume *this)
{
  __int64 v2; // rax

  *((_DWORD *)this + 44) = 1;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  v2 = Global_WindowsStorage_Untyped_MountPoint(this);
  ++*(_DWORD *)(v2 + 1472);
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 184));
  return this;
}

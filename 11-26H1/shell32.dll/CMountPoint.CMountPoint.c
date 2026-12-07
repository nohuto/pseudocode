/*
 * XREFs of ??0CMountPoint@@QEAA@XZ
 * Callers:
 *     ??0CMtPtLocal@@QEAA@XZ
 *     ??0CMtPtRemote@@QEAA@XZ
 * Callees:
 *     memset_0
 */

CMountPoint *__fastcall CMountPoint::CMountPoint(CMountPoint *this)
{
  CMountPoint *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CMountPoint::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 12) = 1;
  memset_0((char *)this + 52, 0, 0x208uLL);
  result = this;
  *((_DWORD *)this + 143) = 0;
  return result;
}

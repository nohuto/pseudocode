/*
 * XREFs of ??0CMountPoint@@QEAA@XZ @ 0x1800D5904
 * Callers:
 *     ??0CMtPtLocal@@QEAA@XZ @ 0x1800D57D0 (--0CMtPtLocal@@QEAA@XZ.c)
 *     ??0CMtPtRemote@@QEAA@XZ @ 0x1805AB6F0 (--0CMtPtRemote@@QEAA@XZ.c)
 * Callees:
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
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

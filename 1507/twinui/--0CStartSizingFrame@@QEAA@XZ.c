/*
 * XREFs of ??0CStartSizingFrame@@QEAA@XZ @ 0x1800BA9C8
 * Callers:
 *     ??0CStartExperienceManager@@QEAA@XZ @ 0x1800B3708 (--0CStartExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

CStartSizingFrame *__fastcall CStartSizingFrame::CStartSizingFrame(CStartSizingFrame *this)
{
  CStartSizingFrame *result; // rax

  *((_DWORD *)this + 10) = -1;
  *(_QWORD *)this = &CStartSizingFrame::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 11) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 96;
  memset_0((char *)this + 64, 0, 0x28uLL);
  *((_DWORD *)this + 26) = 0;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this + 4, 0, 0);
  result = this;
  *((_DWORD *)this + 50) = 0;
  *((_WORD *)this + 102) = 0;
  *((_BYTE *)this + 206) = 0;
  return result;
}

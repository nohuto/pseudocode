/*
 * XREFs of ??0CCommandBar@@QEAA@XZ @ 0x18010D3E8
 * Callers:
 *     ??$HNewAndZero@VCCommandBar@@@DirectUI@@YAPEAVCCommandBar@@XZ @ 0x18010BFAC (--$HNewAndZero@VCCommandBar@@@DirectUI@@YAPEAVCCommandBar@@XZ.c)
 * Callees:
 *     <none>
 */

CCommandBar *__fastcall CCommandBar::CCommandBar(CCommandBar *this)
{
  _DWORD *v2; // rdx
  __int64 v3; // rcx
  _QWORD *v4; // rax

  DirectUI::Element::Element(this);
  *((_DWORD *)this + 52) = -1;
  v2 = (_DWORD *)((char *)this + 536);
  *(_QWORD *)this = &CCommandBar::`vftable'{for `DirectUI::Element'};
  v3 = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 24) = &CCommandBar::`vftable'{for `CSafeElementListenerCB'};
  *((_WORD *)this + 106) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = &CSafeElementListenerPtr<DirectUI::Element>::`vftable';
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 62) = 0;
  *((_QWORD *)this + 32) = &CSafeElementListenerPtr<DirectUI::Element>::`vftable';
  v4 = (_QWORD *)((char *)this + 408);
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_DWORD *)this + 70) = 0;
  *((_QWORD *)this + 36) = 0LL;
  *((_DWORD *)this + 74) = 0;
  *(_QWORD *)((char *)this + 300) = 100LL;
  *((_DWORD *)this + 77) = 0;
  *((_WORD *)this + 156) = 0;
  *((_QWORD *)this + 40) = 0LL;
  *((_WORD *)this + 164) = 0;
  *((_BYTE *)this + 330) = 0;
  *((_DWORD *)this + 83) = 0;
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 77) = 0LL;
  *((_QWORD *)this + 78) = 0LL;
  *((_WORD *)this + 316) = 0;
  *((_BYTE *)this + 634) = 0;
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 82) = 0LL;
  *((_QWORD *)this + 83) = 0LL;
  do
  {
    *((_BYTE *)this + v3++ + 336) = 0;
    *(v4 - 8) = 0LL;
    *v4 = 0LL;
    v4[8] = 0LL;
    ++v4;
    *v2++ = 0;
  }
  while ( v3 < 8 );
  return this;
}

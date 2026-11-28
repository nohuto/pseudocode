/*
 * XREFs of ??0CInTileAnimationScheduler@@QEAA@XZ @ 0x18011EF18
 * Callers:
 *     ??0CTickle@@QEAA@XZ @ 0x18011F350 (--0CTickle@@QEAA@XZ.c)
 * Callees:
 *     ??$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z @ 0x180120544 (--$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z.c)
 */

CInTileAnimationScheduler *__fastcall CInTileAnimationScheduler::CInTileAnimationScheduler(
        CInTileAnimationScheduler *this)
{
  int v2; // eax
  CInTileAnimationScheduler *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CInTileAnimationScheduler::`vftable';
  *(_QWORD *)((char *)this + 20) = 31LL;
  *((_DWORD *)this + 4) = 0;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 23) = -1;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 1043005964;
  v2 = CLauncherSettings::GetInteger<int>(this, L"TileSweepAnimationWait", 500LL);
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 29) = 0;
  *((float *)this + 28) = (float)v2 / 1000.0;
  *((_BYTE *)this + 120) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  result = this;
  *((_QWORD *)this + 20) = 0LL;
  return result;
}

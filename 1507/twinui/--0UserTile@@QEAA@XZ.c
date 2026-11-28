/*
 * XREFs of ??0UserTile@@QEAA@XZ @ 0x18010A9F0
 * Callers:
 *     ??$CreateAndInit@VUserTile@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18010A0BC (--$CreateAndInit@VUserTile@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ??0?$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ @ 0x18010B944 (--0-$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ.c)
 */

UserTile *__fastcall UserTile::UserTile(UserTile *this)
{
  UserTile *result; // rax

  CElementWithProxy<DirectUI::Element>::CElementWithProxy<DirectUI::Element>();
  *((_QWORD *)this + 27) = 0LL;
  *(_QWORD *)this = &UserTile::`vftable'{for `CElementWithProxy<DirectUI::Element>'};
  *((_QWORD *)this + 26) = &UserTile::`vftable'{for `CImpWorkerWndProc'};
  result = this;
  *((_DWORD *)this + 56) = 0;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_DWORD *)this + 64) = 0;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_BYTE *)this + 296) = 0;
  *((_QWORD *)this + 38) = 0LL;
  return result;
}

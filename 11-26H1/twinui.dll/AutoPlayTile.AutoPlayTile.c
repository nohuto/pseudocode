/*
 * XREFs of ??0AutoPlayTile@@QEAA@XZ
 * Callers:
 *     ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ
 * Callees:
 *     <none>
 */

AutoPlayTile *__fastcall AutoPlayTile::AutoPlayTile(AutoPlayTile *this)
{
  DirectUI::TouchButton::TouchButton((__int64)this);
  DirectUI::Proxy::Proxy((__int64)this + 368);
  *(_QWORD *)this = &AutoPlayTile::`vftable'{for `DirectUI::TouchButton'};
  *((_QWORD *)this + 46) = &AutoPlayTile::`vftable'{for `DirectUI::Proxy'};
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_DWORD *)this + 108) = 0;
  return this;
}

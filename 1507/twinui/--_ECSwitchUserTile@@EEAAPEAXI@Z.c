/*
 * XREFs of ??_ECSwitchUserTile@@EEAAPEAXI@Z @ 0x180307310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CSwitchUserTile *__fastcall CSwitchUserTile::`vector deleting destructor'(CSwitchUserTile *this, char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  *(_QWORD *)this = &CSwitchUserTile::`vftable';
  v4 = (void *)*((_QWORD *)this + 73);
  if ( v4 )
  {
    DeleteObject(v4);
    *((_QWORD *)this + 73) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  CoTaskMemFree(v5);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

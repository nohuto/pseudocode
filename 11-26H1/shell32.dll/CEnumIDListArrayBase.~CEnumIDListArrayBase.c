/*
 * XREFs of ??1CEnumIDListArrayBase@@MEAA@XZ
 * Callers:
 *     ??1CEnumChildIDListArray@@UEAA@XZ
 *     ??_ECEnumIDListArrayBase@@MEAAPEAXI@Z
 * Callees:
 *     FreeIDListArrayChild
 */

void __fastcall CEnumIDListArrayBase::~CEnumIDListArrayBase(CEnumIDListArrayBase *this)
{
  bool v1; // zf

  v1 = *((_QWORD *)this + 1) == 0LL;
  *(_QWORD *)this = &CEnumIDListArrayBase::`vftable';
  if ( !v1 )
  {
    FreeIDListArrayChild(*((LPVOID **)this + 1), *((_DWORD *)this + 4));
  }
}

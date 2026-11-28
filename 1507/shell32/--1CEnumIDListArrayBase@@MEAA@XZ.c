/*
 * XREFs of ??1CEnumIDListArrayBase@@MEAA@XZ @ 0x180504058
 * Callers:
 *     ??_GCEnumChildIDListArray@@UEAAPEAXI@Z @ 0x180504090 (--_GCEnumChildIDListArray@@UEAAPEAXI@Z.c)
 *     ??_ECEnumIDListArrayBase@@MEAAPEAXI@Z @ 0x1805040E0 (--_ECEnumIDListArrayBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     FreeIDListArrayChild @ 0x1800BB744 (FreeIDListArrayChild.c)
 */

void __fastcall CEnumIDListArrayBase::~CEnumIDListArrayBase(CEnumIDListArrayBase *this)
{
  bool v1; // zf

  v1 = *((_QWORD *)this + 1) == 0LL;
  *(_QWORD *)this = &CEnumIDListArrayBase::`vftable';
  if ( !v1 )
    FreeIDListArrayChild(*((LPVOID **)this + 1), *((_DWORD *)this + 4));
}

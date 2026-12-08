/*
 * XREFs of ??1CMenuData@@UEAA@XZ
 * Callers:
 *     ??_ECMenuData@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     __security_check_cookie
 */

void __fastcall CMenuData::~CMenuData(CMenuData *this)
{
  _QWORD v2[3]; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)this = &CMenuData::`vftable';
  v2[0] = 0x4000LL;
  v2[2] = 0LL;
  v2[1] = 0LL;
  IUnknown_Exec(*((_QWORD *)this + 4), (__int64)&CLSID_MenuBand, 18LL, 0LL, (__int64)v2, 0LL);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
  *(_QWORD *)this = &IBDATA::`vftable';
}

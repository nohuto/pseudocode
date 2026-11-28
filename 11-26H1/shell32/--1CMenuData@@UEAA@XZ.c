/*
 * XREFs of ??1CMenuData@@UEAA@XZ @ 0x180568628
 * Callers:
 *     ??_ECMenuData@@UEAAPEAXI@Z @ 0x180568810 (--_ECMenuData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CMenuData::~CMenuData(CMenuData *this)
{
  _QWORD v2[3]; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)this = &CMenuData::`vftable';
  v2[0] = 0x4000LL;
  v2[2] = 0LL;
  v2[1] = 0LL;
  IUnknown_Exec(*((_QWORD *)this + 4), &CLSID_MenuBand, 18LL, 0LL, v2, 0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  *(_QWORD *)this = &IBDATA::`vftable';
}

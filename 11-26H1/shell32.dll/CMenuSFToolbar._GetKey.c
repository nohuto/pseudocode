/*
 * XREFs of ?_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z
 * Callees:
 *     ?_ObtainPIDLName@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@PEAGH@Z
 *     __security_check_cookie
 */

HKEY __fastcall CMenuSFToolbar::_GetKey(CMenuSFToolbar *this, const ITEMIDLIST *a2)
{
  bool v2; // zf
  HKEY phkResult; // [rsp+50h] [rbp-238h] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-230h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-228h] BYREF

  v2 = *((_QWORD *)this + 63) == 0LL;
  phkResult = 0LL;
  dwDisposition = 0;
  if ( v2 )
  {
    return 0LL;
  }
  CMenuSFToolbar::_ObtainPIDLName(this, a2, SubKey, 260);
  RegCreateKeyExW(*((HKEY *)this + 63), SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, &phkResult, &dwDisposition);
  return phkResult;
}

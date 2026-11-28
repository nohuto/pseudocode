/*
 * XREFs of MapPropKeyToColumn @ 0x1804F0FC4
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802B74F0 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall MapPropKeyToColumn(__int64 a1)
{
  unsigned int i; // edi
  _BYTE v4[24]; // [rsp+20h] [rbp-28h] BYREF

  for ( i = 0; (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a1 + 152LL))(a1, i, v4) >= 0; ++i )
  {
    if ( (unsigned int)operator==((__int64)v4, (__int64)&PKEY_Size) )
      return i;
  }
  return 0xFFFFFFFFLL;
}

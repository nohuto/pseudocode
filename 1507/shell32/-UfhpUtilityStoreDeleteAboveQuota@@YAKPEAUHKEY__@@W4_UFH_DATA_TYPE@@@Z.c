/*
 * XREFs of ?UfhpUtilityStoreDeleteAboveQuota@@YAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z @ 0x180118E74
 * Callers:
 *     ?UfhpUtilityStoreData@@YAKW4_UFH_DATA_TYPE@@PEBG11@Z @ 0x1801188D8 (-UfhpUtilityStoreData@@YAKW4_UFH_DATA_TYPE@@PEBG11@Z.c)
 * Callees:
 *     ?UfhpGetTopValue@@YAKPEAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z @ 0x180118D60 (-UfhpGetTopValue@@YAKPEAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

int __fastcall UfhpUtilityStoreDeleteAboveQuota(HKEY a1)
{
  int result; // eax
  int v3; // ebx
  unsigned int v4; // [rsp+60h] [rbp-238h] BYREF
  DWORD cValues[3]; // [rsp+64h] [rbp-234h] BYREF
  wchar_t Buffer; // [rsp+70h] [rbp-228h] BYREF
  _BYTE v7[526]; // [rsp+72h] [rbp-226h] BYREF

  Buffer = 0;
  memset_0(v7, 0, 0x206uLL);
  v4 = 0;
  cValues[0] = 0;
  RegQueryInfoKeyW(a1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, cValues, 0LL, 0LL, 0LL, 0LL);
  if ( cValues[0] <= 0x258 )
    return 0;
  result = UfhpGetTopValue(&v4, a1);
  if ( !result )
  {
    v3 = 0;
    if ( !v4 )
      return 0;
    while ( 1 )
    {
      _itow_s(v3, &Buffer, 0x104uLL, 10);
      result = RegDeleteValueW(a1, &Buffer);
      if ( result != 2 )
        break;
      if ( ++v3 >= v4 )
        return 0;
    }
    if ( !result )
      return 0;
  }
  return result;
}

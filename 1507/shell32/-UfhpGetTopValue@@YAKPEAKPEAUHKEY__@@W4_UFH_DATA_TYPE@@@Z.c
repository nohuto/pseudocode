/*
 * XREFs of ?UfhpGetTopValue@@YAKPEAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z @ 0x180118D60
 * Callers:
 *     ?UfhpUtilityStoreData@@YAKW4_UFH_DATA_TYPE@@PEBG11@Z @ 0x1801188D8 (-UfhpUtilityStoreData@@YAKW4_UFH_DATA_TYPE@@PEBG11@Z.c)
 *     ?UfhpUtilityStoreDeleteAboveQuota@@YAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z @ 0x180118E74 (-UfhpUtilityStoreDeleteAboveQuota@@YAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall UfhpGetTopValue(unsigned int *a1, HKEY a2)
{
  unsigned int v4; // edi
  unsigned int v5; // ebx
  DWORD v7; // r14d
  DWORD i; // edx
  LSTATUS v9; // eax
  unsigned int v10; // eax
  DWORD cchValueName; // [rsp+40h] [rbp-248h] BYREF
  DWORD Type[3]; // [rsp+44h] [rbp-244h] BYREF
  WCHAR ValueName[264]; // [rsp+50h] [rbp-238h] BYREF

  Type[0] = 0;
  v4 = 0;
  RtlAcquireSRWLockExclusive(&stru_180717968);
  if ( dword_180717960 )
  {
    *a1 = dword_180717960;
  }
  else
  {
    v7 = 0;
    for ( i = 0; ; i = v7 )
    {
      cchValueName = 260;
      v9 = RegEnumValueW(a2, i, ValueName, &cchValueName, 0LL, Type, 0LL, 0LL);
      v5 = v9;
      if ( v9 == 259 )
        break;
      if ( v9 )
        goto LABEL_4;
      v10 = _wtoi(ValueName);
      if ( v10 >= v4 )
        v4 = v10;
      ++v7;
    }
    dword_180717960 = v4;
    *a1 = v4;
  }
  v5 = 0;
LABEL_4:
  RtlReleaseSRWLockExclusive(&stru_180717968);
  return v5;
}

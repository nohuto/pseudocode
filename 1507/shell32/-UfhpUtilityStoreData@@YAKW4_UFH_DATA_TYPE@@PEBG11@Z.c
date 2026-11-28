/*
 * XREFs of ?UfhpUtilityStoreData@@YAKW4_UFH_DATA_TYPE@@PEBG11@Z @ 0x1801188D8
 * Callers:
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x18014021C (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 * Callees:
 *     ?UfhpUtilityGetAllocMultiSz@@YAKPEAPEAGPEAKPEBG22@Z @ 0x180118AA4 (-UfhpUtilityGetAllocMultiSz@@YAKPEAPEAGPEAKPEBG22@Z.c)
 *     ?UfhpGetTopValue@@YAKPEAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z @ 0x180118D60 (-UfhpGetTopValue@@YAKPEAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z.c)
 *     ?UfhpUtilityStoreDeleteAboveQuota@@YAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z @ 0x180118E74 (-UfhpUtilityStoreDeleteAboveQuota@@YAKPEAUHKEY__@@W4_UFH_DATA_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall UfhpUtilityStoreData(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  BYTE *v7; // rsi
  unsigned int TopValue; // ebx
  int v9; // edi
  unsigned int AllocMultiSz; // eax
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  int Value; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v14; // [rsp+5Ch] [rbp-A4h] BYREF
  BYTE *lpData; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t Buffer; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v17[526]; // [rsp+72h] [rbp-8Eh] BYREF

  hKey = 0LL;
  Buffer = 0;
  memset_0(v17, 0, 0x206uLL);
  Value = 0;
  lpData = 0LL;
  v14 = 0;
  v7 = 0LL;
  TopValue = RegOpenKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\UFH\\SHC",
               0,
               0xF003Fu,
               &hKey);
  if ( TopValue == 2 )
    TopValue = RegCreateKeyExW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\UFH\\SHC",
                 0,
                 0LL,
                 0,
                 0xF003Fu,
                 0LL,
                 &hKey,
                 0LL);
  if ( !TopValue )
  {
    TopValue = UfhpUtilityStoreDeleteAboveQuota(hKey);
    if ( !TopValue )
    {
      TopValue = UfhpGetTopValue(&Value, hKey);
      if ( !TopValue )
      {
        v9 = Value;
        if ( _itow_s(Value, &Buffer, 0x104uLL, 10) )
        {
          TopValue = 1359;
        }
        else
        {
          AllocMultiSz = UfhpUtilityGetAllocMultiSz((unsigned __int16 **)&lpData, &v14, a2, a3, a4);
          v7 = lpData;
          TopValue = AllocMultiSz;
          if ( !AllocMultiSz )
          {
            TopValue = RegSetValueExW(hKey, &Buffer, 0, 7u, lpData, 2 * v14);
            if ( !TopValue )
            {
              RtlAcquireSRWLockExclusive(&stru_180717968);
              dword_180717960 = v9 + 1;
              RtlReleaseSRWLockExclusive(&stru_180717968);
            }
          }
        }
      }
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpData);
  return TopValue;
}

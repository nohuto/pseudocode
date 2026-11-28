/*
 * XREFs of ?_Initialize@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x1800F37AC
 * Callers:
 *     ?SetKeyAndName@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUHKEY__@@PEBG@Z @ 0x180238F90 (-SetKeyAndName@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800F3BAC (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerCommandOverCommandStoreVerbList::_Initialize(
        void **this,
        HKEY a2,
        const unsigned __int16 *a3)
{
  int v6; // eax
  const unsigned __int16 *v7; // rdx
  signed int v8; // ebx
  LSTATUS v9; // eax
  unsigned int *v11; // [rsp+28h] [rbp-250h]
  HKEY hKey; // [rsp+30h] [rbp-248h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-238h] BYREF

  v6 = StrCmpICW(a3, L"|");
  v7 = L"Windows.separator";
  if ( v6 )
    v7 = a3;
  v8 = StringCchPrintfW(SubKey, 0x104uLL, L"%ws\\%ws", L"Shell", v7);
  if ( v8 >= 0 )
  {
    hKey = 0LL;
    v9 = RegOpenKeyExW(a2, SubKey, 0, 9u, &hKey);
    v8 = v9;
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
    if ( v8 >= 0 )
    {
      v8 = SHRegAllocData(hKey, 0LL, L"VerbList", 268435488, this + 11, v11);
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v8;
}

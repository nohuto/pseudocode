/*
 * XREFs of ?_Initialize@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUHKEY__@@PEBG@Z
 * Callers:
 *     ?SetKeyAndName@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUHKEY__@@PEBG@Z
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CExplorerCommandOverCommandStoreVerbList::_Initialize(
        void **this,
        HKEY a2,
        const unsigned __int16 *a3)
{
  int v6; // eax
  const unsigned __int16 *v7; // rdx
  int v8; // ebx
  LSTATUS v9; // eax
  HKEY hKey; // [rsp+30h] [rbp-248h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-238h] BYREF

  v6 = StrCmpICW(a3, L"|");
  v7 = L"Windows.separator";
  if ( v6 )
  {
    v7 = a3;
  }
  v8 = StringCchPrintfW(SubKey, 0x104uLL, L"%ws\\%ws", L"Shell", v7);
  if ( v8 >= 0 )
  {
    hKey = 0LL;
    v9 = RegOpenKeyExW(a2, SubKey, 0, 9u, &hKey);
    v8 = v9;
    if ( v9 > 0 )
    {
      v8 = (unsigned __int16)v9 | 0x80070000;
    }
    if ( v8 >= 0 )
    {
      v8 = SHRegAllocData(hKey, 0LL, L"VerbList", 0x10000020u, this + 11);
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v8;
}

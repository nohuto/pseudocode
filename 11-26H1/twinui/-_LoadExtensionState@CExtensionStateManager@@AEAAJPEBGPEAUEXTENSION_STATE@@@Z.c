/*
 * XREFs of ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x18005CAA4
 * Callers:
 *     ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x18005C970 (-GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x180389778 (-_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18005CBE4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

__int64 __fastcall CExtensionStateManager::_LoadExtensionState(
        CExtensionStateManager *this,
        const unsigned __int16 *a2,
        struct EXTENSION_STATE *a3)
{
  int v6; // ebx
  HKEY v7; // rcx
  DWORD pcbData; // [rsp+60h] [rbp+8h] BYREF
  HKEY hkey; // [rsp+70h] [rbp+18h] BYREF

  memset_0(a3, 0, 0x20CuLL);
  *((_DWORD *)a3 + 131) = -1;
  if ( *((_QWORD *)this + 2) )
  {
    v6 = StringCchCopyW((unsigned __int16 *)a3, 0x104uLL, a2);
    if ( v6 >= 0 )
    {
      v7 = (HKEY)*((_QWORD *)this + 2);
      hkey = 0LL;
      if ( !RegOpenKeyExW(v7, (LPCWSTR)a3, 0, 0x20019u, &hkey) )
      {
        pcbData = 4;
        RegGetValueW(hkey, 0LL, L"State", 0x10u, 0LL, (char *)a3 + 520, &pcbData);
        pcbData = 4;
        RegGetValueW(hkey, 0LL, L"PinnedOrder", 0x10u, 0LL, (char *)a3 + 524, &pcbData);
        RegCloseKey(hkey);
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v6;
}

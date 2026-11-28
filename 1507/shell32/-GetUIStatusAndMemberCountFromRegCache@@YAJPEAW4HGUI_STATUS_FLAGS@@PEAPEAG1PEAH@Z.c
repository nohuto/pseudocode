/*
 * XREFs of ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x18004DFE0
 * Callers:
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x18004F534 (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 *     ?LayoutInitialized@COtherUsersBarrierPage@@UEAAJXZ @ 0x1803ECB00 (-LayoutInitialized@COtherUsersBarrierPage@@UEAAJXZ.c)
 *     ?GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z @ 0x180559418 (-GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     SHRegAllocDataW @ 0x1800B1C30 (SHRegAllocDataW.c)
 */

__int64 __fastcall GetUIStatusAndMemberCountFromRegCache(
        enum HGUI_STATUS_FLAGS *a1,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        int *a4)
{
  LSTATUS v8; // eax
  bool v9; // sf
  LSTATUS v10; // eax
  signed int DWORDW; // ebx
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF

  *(_DWORD *)a1 = 0;
  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  *a4 = 1;
  v8 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\TestHooks\\UIStatusCacheDebugOverride",
         0,
         0x20019u,
         &hKey);
  v9 = v8 < 0;
  if ( v8 > 0 )
    v9 = 1;
  if ( !v9 )
    goto LABEL_11;
  v10 = RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\UIStatusCache",
          0,
          0x20019u,
          &hKey);
  DWORDW = v10;
  if ( v10 > 0 )
    DWORDW = (unsigned __int16)v10 | 0x80070000;
  if ( DWORDW >= 0 )
  {
LABEL_11:
    DWORDW = SHRegGetDWORDW(hKey, 0LL, L"UIStatus", a1);
    if ( DWORDW >= 0 )
    {
      DWORDW = SHRegGetDWORDW(hKey, 0LL, L"OnlyMember", a4);
      if ( DWORDW >= 0 )
      {
        if ( a2 )
        {
          SHRegAllocDataW(hKey, 0LL, L"Modifier", 2LL, a2);
          SHRegAllocDataW(hKey, 0LL, L"ModifierSystem", 2LL, a3);
        }
      }
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)DWORDW;
}

/*
 * XREFs of ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x18011BB98
 * Callers:
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x1800C3C30 (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18011C360 (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x18011DC14 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CPLD_FlushRegModules(HDPA *a1)
{
  __int64 v2; // rsi
  BYTE *v3; // r15
  int v4; // ecx
  const WCHAR *v5; // rax
  BYTE *v6; // r12
  unsigned int v7; // edi
  char *Ptr; // rax
  unsigned int v9; // ebx
  const WCHAR *v10; // r13
  const WCHAR *v11; // r14
  __int64 v12; // rbx
  INT_PTR v13; // r14
  unsigned int *v14; // rax
  __int64 v15; // rax
  const WCHAR *v16; // rax
  __int64 v17; // [rsp+50h] [rbp-48h]
  HKEY hKey; // [rsp+58h] [rbp-40h] BYREF
  LPCWSTR lpSubKey; // [rsp+60h] [rbp-38h] BYREF

  if ( *((_DWORD *)a1 + 9) )
  {
    v2 = *(unsigned int *)a1[3];
    if ( (unsigned __int64)(2100 * v2) <= 0xFFFFFFFF )
    {
      v3 = (BYTE *)LocalAlloc(0x40u, (unsigned int)(2100 * v2));
      if ( v3 )
      {
        if ( (unsigned int)IsOS_OS_WOW6432() )
        {
          v4 = 1;
          v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder (Wow64)";
        }
        else
        {
          v4 = 0;
          v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder";
        }
        lpSubKey = v5;
        v6 = v3;
        v7 = 0;
        v17 = v4;
        while ( v7 < (unsigned int)v2 )
        {
          Ptr = (char *)g_pfn_DPA_GetPtr(a1[3], v7);
          v9 = v7;
          if ( v7 >= (unsigned int)v2 )
            break;
          v10 = (const WCHAR *)(Ptr + 36);
          do
          {
            v11 = (const WCHAR *)g_pfn_DPA_GetPtr(a1[3], v9);
            if ( lstrcmpW(v10, v11 + 18) )
              break;
            if ( !*((_DWORD *)v11 + 6) && !v17 )
            {
              do
              {
                if ( ++v9 >= (unsigned int)v2 )
                  break;
                v16 = (const WCHAR *)g_pfn_DPA_GetPtr(a1[3], v9);
              }
              while ( !lstrcmpW(v10, v16 + 18) );
              v7 = v9;
              break;
            }
          }
          while ( ++v9 < (unsigned int)v2 );
          if ( v7 < v9 )
          {
            v12 = v9 - v7;
            v13 = v7;
            v7 += v12;
            do
            {
              v14 = (unsigned int *)g_pfn_DPA_GetPtr(a1[3], v13);
              if ( v14 )
              {
                memmove(v6, v14, *v14);
                v15 = *(unsigned int *)v6;
                *((_DWORD *)v6 + 1) |= 2u;
                v6 += v15;
              }
              ++v13;
              --v12;
            }
            while ( v12 );
          }
        }
        if ( !RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL) )
        {
          LODWORD(lpSubKey) = GetUserDefaultUILanguage();
          RegSetValueExW(hKey, L"Presentation LCID", 0, 4u, (const BYTE *)&lpSubKey, 4u);
          RegSetValueExW(hKey, L"Presentation Cache", 0, 3u, v3, (_DWORD)v6 - (_DWORD)v3);
          RegCloseKey(hKey);
        }
        LocalFree(v3);
        *((_DWORD *)a1 + 9) = 0;
      }
    }
  }
}

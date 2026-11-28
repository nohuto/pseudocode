/*
 * XREFs of ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z @ 0x1801E0038
 * Callers:
 *     ?CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z @ 0x1803DDABC (-CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z.c)
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180079DBC (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CPLD_GetRegModulesWorker(char a1, struct ControlData *a2)
{
  BOOL v4; // eax
  const WCHAR *v5; // rdx
  HLOCAL v6; // rax
  _BYTE *v7; // rcx
  __int64 v8; // rdx
  bool v9; // cf
  int v10; // r9d
  HDPA v11; // rax
  DWORD i; // esi
  _DWORD *v13; // rbx
  DWORD pcbData; // [rsp+30h] [rbp-28h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-20h] BYREF
  int pvData; // [rsp+40h] [rbp-18h] BYREF

  if ( a1 || (v4 = IsOS_OS_WOW6432(), v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder", v4) )
    v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder (Wow64)";
  hkey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, v5, 0, 0x20019u, &hkey) )
  {
    pvData = 0;
    pcbData = 4;
    if ( !SHQueryValueExW(hkey, L"Presentation LCID", 0LL, 0LL, &pvData, &pcbData)
      && pvData == GetUserDefaultUILanguage()
      && !SHQueryValueExW(hkey, L"Presentation Cache", 0LL, 0LL, 0LL, &pcbData) )
    {
      if ( pcbData )
      {
        v6 = LocalAlloc(0x40u, pcbData);
        *((_QWORD *)a2 + 2) = v6;
        if ( v6 )
        {
          if ( !SHQueryValueExW(hkey, L"Presentation Cache", 0LL, 0LL, v6, &pcbData) )
          {
            v7 = (_BYTE *)*((_QWORD *)a2 + 2);
            if ( a1 || (v7[4] & 2) != 0 )
            {
              v8 = 0LL;
              v9 = pcbData != 0;
              while ( v9 )
              {
                v10 = *(_DWORD *)&v7[v8];
                if ( (unsigned int)(v10 - 36) <= 0x810 )
                {
                  v8 = (unsigned int)(v10 + v8);
                  v9 = (unsigned int)v8 < pcbData;
                  if ( (unsigned int)v8 <= pcbData )
                    continue;
                }
                goto LABEL_13;
              }
              if ( v7 )
              {
                v11 = DPA_Create(32);
                *((_QWORD *)a2 + 3) = v11;
                if ( v11 )
                {
                  for ( i = 0; i < pcbData; i += *v13 )
                  {
                    v13 = (_DWORD *)(i + *((_QWORD *)a2 + 2));
                    v13[1] |= 1u;
                    DPA_InsertPtr(*((HDPA *)a2 + 3), 0x7FFFFFFF, v13);
                  }
                  *((_DWORD *)a2 + 8) = **((_DWORD **)a2 + 3);
                }
              }
            }
            else
            {
LABEL_13:
              LocalFree(v7);
              *((_QWORD *)a2 + 2) = 0LL;
            }
          }
        }
      }
    }
    RegCloseKey(hkey);
  }
}

/*
 * XREFs of ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x1803DD848
 * Callers:
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18007648C (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803EBCC0 (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180079DBC (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?ULongLongToUInt@@YAJ_KPEAI@Z @ 0x180162548 (-ULongLongToUInt@@YAJ_KPEAI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 */

void __fastcall CPLD_FlushRegModules(struct ControlData *a1)
{
  unsigned int *v2; // rax
  unsigned int v3; // ebp
  BYTE *v4; // r14
  const WCHAR *v5; // rax
  BYTE *v6; // r15
  unsigned int v7; // edi
  unsigned int v8; // ebx
  const WCHAR *v9; // r12
  const WCHAR *Ptr; // r13
  const WCHAR *v11; // rax
  unsigned int *v12; // rax
  __int64 v13; // rax
  const WCHAR *v14; // [rsp+50h] [rbp-68h]
  HKEY hKey; // [rsp+58h] [rbp-60h] BYREF
  SIZE_T uBytes; // [rsp+60h] [rbp-58h] BYREF

  if ( *((_DWORD *)a1 + 9) )
  {
    v2 = (unsigned int *)*((_QWORD *)a1 + 3);
    LODWORD(uBytes) = 0;
    v3 = *v2;
    if ( (int)ULongLongToUInt(2100LL * *v2, (unsigned int *)&uBytes) >= 0 )
    {
      v4 = (BYTE *)LocalAlloc(0x40u, (unsigned int)uBytes);
      if ( v4 )
      {
        LODWORD(uBytes) = IsOS_OS_WOW6432();
        v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder (Wow64)";
        v6 = v4;
        if ( !(_DWORD)uBytes )
          v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder";
        v7 = 0;
        v14 = v5;
        if ( v3 )
        {
          do
          {
            v8 = v7;
            v9 = (const WCHAR *)((char *)DPA_GetPtr(*((HDPA *)a1 + 3), v7) + 36);
            while ( v8 < v3 )
            {
              Ptr = (const WCHAR *)DPA_GetPtr(*((HDPA *)a1 + 3), v8);
              if ( lstrcmpW(v9, Ptr + 18) )
                break;
              if ( !*((_DWORD *)Ptr + 6) && !(_DWORD)uBytes )
              {
                do
                {
                  if ( ++v8 >= v3 )
                    break;
                  v11 = (const WCHAR *)DPA_GetPtr(*((HDPA *)a1 + 3), v8);
                }
                while ( !lstrcmpW(v9, v11 + 18) );
                v7 = v8;
                goto LABEL_21;
              }
              ++v8;
            }
            while ( v7 < v8 )
            {
              v12 = (unsigned int *)DPA_GetPtr(*((HDPA *)a1 + 3), v7);
              if ( v12 )
              {
                memmove_0(v6, v12, *v12);
                v13 = *(unsigned int *)v6;
                *((_DWORD *)v6 + 1) |= 2u;
                v6 += v13;
              }
              ++v7;
            }
LABEL_21:
            ;
          }
          while ( v7 < v3 );
          v5 = v14;
        }
        hKey = 0LL;
        if ( !RegCreateKeyExW(HKEY_CURRENT_USER, v5, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL) )
        {
          LODWORD(uBytes) = 0;
          LODWORD(uBytes) = GetUserDefaultUILanguage();
          RegSetValueExW(hKey, L"Presentation LCID", 0, 4u, (const BYTE *)&uBytes, 4u);
          RegSetValueExW(hKey, L"Presentation Cache", 0, 3u, v4, (_DWORD)v6 - (_DWORD)v4);
          RegCloseKey(hKey);
        }
        LocalFree(v4);
        *((_DWORD *)a1 + 9) = 0;
      }
    }
  }
}

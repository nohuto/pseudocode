/*
 * XREFs of ?_GetRegistryPathForLocation@CDUIViewFrame@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEBGPEAGI@Z @ 0x1802A9180
 * Callers:
 *     ?_GetPerFolderPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x1802A8E74 (-_GetPerFolderPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetMRUSize@CDUIViewFrame@@AEAAKPEBG@Z @ 0x1802A8E04 (-_GetMRUSize@CDUIViewFrame@@AEAAKPEBG@Z.c)
 */

__int64 __fastcall CDUIViewFrame::_GetRegistryPathForLocation(
        CDUIViewFrame *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        char a3,
        char *a4,
        unsigned __int16 *pszSubKey)
{
  int v8; // esi
  CDUIViewFrame *v9; // rcx
  __int64 v10; // rbx
  __int64 MRUSize; // rdi
  LSTATUS v12; // eax
  signed int LastError; // eax
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  LPVOID v16; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  int v18; // [rsp+60h] [rbp-A0h] BYREF
  int v19; // [rsp+64h] [rbp-9Ch] BYREF
  BOOL SecuritySet; // [rsp+68h] [rbp-98h] BYREF
  DWORD dwDisposition; // [rsp+6Ch] [rbp-94h] BYREF
  WCHAR SubKey[264]; // [rsp+70h] [rbp-90h] BYREF

  *pszSubKey = 0;
  v8 = StringCchCopyW((char *)SubKey, 260LL, a4);
  if ( v8 >= 0 )
  {
    v8 = StringCchCatW(SubKey, 260LL, (char *)L"\\PerFolderSettings");
    if ( v8 >= 0 )
    {
      v8 = CoCreateInstance(&CLSID_MruPidlList, 0LL, 1u, &GUID_2fb499a3_cfce_480f_a5f3_2453db7a2b7a, &v16);
      if ( v8 >= 0 )
      {
        if ( RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, &hKey, &dwDisposition) )
        {
          LastError = GetLastError();
          v8 = LastError;
          if ( LastError > 0 )
            v8 = (unsigned __int16)LastError | 0x80070000;
        }
        else
        {
          v10 = *(_QWORD *)v16;
          MRUSize = (unsigned int)CDUIViewFrame::_GetMRUSize(v9, (const unsigned __int16 *)a4);
          v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, HKEY, const wchar_t *))(v10 + 24))(
                 v16,
                 MRUSize,
                 hKey,
                 L"Slots");
          if ( v8 >= 0 )
          {
            if ( !(*(unsigned int (__fastcall **)(LPVOID, const struct _ITEMIDLIST_ABSOLUTE *, __int64, int *, BOOL *))(*(_QWORD *)v16 + 40LL))(
                    v16,
                    a2,
                    1LL,
                    &v18,
                    &SecuritySet)
              || a3 )
            {
              v8 = (*(__int64 (__fastcall **)(LPVOID, const struct _ITEMIDLIST_ABSOLUTE *, int *, int *))(*(_QWORD *)v16 + 32LL))(
                     v16,
                     a2,
                     &v18,
                     &v19);
              if ( v8 >= 0 )
              {
                LODWORD(ppv) = v18;
                v8 = StringCchPrintfW(pszSubKey, 260LL, L"%ws\\%d", SubKey, ppv);
                if ( v8 >= 0 )
                {
                  if ( v19 )
                  {
                    v12 = SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
                    v8 = v12;
                    if ( v12 > 0 )
                      v8 = (unsigned __int16)v12 | 0x80070000;
                  }
                }
              }
            }
            else
            {
              v8 = -2147467259;
            }
          }
          RegCloseKey(hKey);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
  }
  return (unsigned int)v8;
}

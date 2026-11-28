/*
 * XREFs of ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z @ 0x1801755BC
 * Callers:
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x1800FF07C (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180175514 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
        void **a1,
        HKEY hKey,
        LPCWSTR lpValueName)
{
  BYTE *lpData; // rdi
  LSTATUS Value; // eax
  signed int v8; // ebx
  LSTATUS v10; // eax
  __int64 v11; // rsi
  DWORD v12; // eax
  DWORD v13; // ebp
  WCHAR *v14; // rax
  WCHAR *v15; // rsi
  DWORD v16; // eax
  DWORD v17; // r14d
  __int64 v18; // rsi
  SIZE_T cb; // [rsp+30h] [rbp-48h] BYREF

  cb = 0LL;
  lpData = 0LL;
  Value = RegQueryValueExW(hKey, lpValueName, 0LL, (LPDWORD)&cb + 1, 0LL, (LPDWORD)&cb);
  v8 = Value;
  if ( Value > 0 )
    v8 = (unsigned __int16)Value | 0x80070000;
  if ( v8 >= 0 )
  {
    if ( (unsigned int)(HIDWORD(cb) - 1) > 1 || !(_DWORD)cb || (cb & 1) != 0 )
      goto LABEL_25;
    lpData = (BYTE *)CoTaskMemAlloc((unsigned int)cb);
    if ( !lpData )
    {
LABEL_8:
      v8 = -2147024882;
      goto LABEL_9;
    }
    v10 = RegQueryValueExW(hKey, lpValueName, 0LL, (LPDWORD)&cb + 1, lpData, (LPDWORD)&cb);
    v8 = v10;
    if ( v10 > 0 )
      v8 = (unsigned __int16)v10 | 0x80070000;
    if ( v8 >= 0 )
    {
      v11 = ((unsigned int)cb >> 1) - 1;
      if ( HIDWORD(cb) == 2 )
      {
        v12 = ExpandEnvironmentStringsW((LPCWSTR)lpData, 0LL, 0);
        v13 = v12;
        if ( v12 )
        {
          v14 = (WCHAR *)CoTaskMemAlloc(2LL * v12);
          v15 = v14;
          if ( !v14 )
            goto LABEL_8;
          v16 = ExpandEnvironmentStringsW((LPCWSTR)lpData, v14, v13);
          v17 = v16;
          if ( !v16 || v16 > v13 )
          {
            v8 = -2147024774;
            CoTaskMemFree(v15);
            goto LABEL_9;
          }
          v8 = 0;
          CoTaskMemFree(lpData);
          lpData = (BYTE *)v15;
          v11 = v17 - 1;
        }
      }
      if ( !*(_WORD *)&lpData[2 * v11] )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
        if ( lpData )
        {
          v18 = (unsigned int)(v11 + 1);
          if ( (_DWORD)v18 )
          {
            a1[2] = (void *)(unsigned int)v18;
            a1[1] = (void *)(v18 - 1);
            *a1 = lpData;
            *(_WORD *)&lpData[2 * v18 - 2] = 0;
          }
        }
        lpData = 0LL;
        goto LABEL_9;
      }
LABEL_25:
      v8 = -2147024883;
    }
  }
LABEL_9:
  CoTaskMemFree(lpData);
  return (unsigned int)v8;
}

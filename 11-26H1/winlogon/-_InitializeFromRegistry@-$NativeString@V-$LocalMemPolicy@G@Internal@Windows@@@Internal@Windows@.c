/*
 * XREFs of ?_InitializeFromRegistry@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z @ 0x14003AEC4
 * Callers:
 *     ?Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x14003AE34 (-Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140007954 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_InitializeFromRegistry(
        BYTE **a1,
        HKEY a2,
        __int64 a3)
{
  BYTE *lpData; // rdi
  LSTATUS v6; // eax
  signed int v7; // ebx
  LSTATUS v8; // eax
  __int64 v9; // rsi
  DWORD v10; // eax
  DWORD v11; // ebp
  WCHAR *v12; // rax
  WCHAR *v13; // rsi
  DWORD v14; // eax
  DWORD v15; // r14d
  __int64 v16; // rsi
  DWORD Type; // [rsp+70h] [rbp+18h] BYREF
  int v19; // [rsp+74h] [rbp+1Ch]
  SIZE_T uBytes; // [rsp+78h] [rbp+20h] BYREF

  v19 = HIDWORD(a3);
  Type = 0;
  LODWORD(uBytes) = 0;
  lpData = 0LL;
  v6 = RegQueryValueExW(a2, L"CredentialContext", 0LL, &Type, 0LL, (LPDWORD)&uBytes);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v7 >= 0 )
  {
    if ( Type - 1 > 1 || !(_DWORD)uBytes || (uBytes & 1) != 0 )
      goto LABEL_24;
    lpData = (BYTE *)LocalAlloc(0, (unsigned int)uBytes);
    if ( !lpData )
    {
LABEL_14:
      v7 = -2147024882;
      goto LABEL_25;
    }
    v8 = RegQueryValueExW(a2, L"CredentialContext", 0LL, &Type, lpData, (LPDWORD)&uBytes);
    v7 = v8;
    if ( v8 > 0 )
      v7 = (unsigned __int16)v8 | 0x80070000;
    if ( v7 >= 0 )
    {
      v9 = ((unsigned int)uBytes >> 1) - 1;
      if ( Type == 2 )
      {
        v10 = ExpandEnvironmentStringsW((LPCWSTR)lpData, 0LL, 0);
        v11 = v10;
        if ( v10 )
        {
          v12 = (WCHAR *)LocalAlloc(0, 2LL * v10);
          v13 = v12;
          if ( !v12 )
            goto LABEL_14;
          v14 = ExpandEnvironmentStringsW((LPCWSTR)lpData, v12, v11);
          v15 = v14;
          if ( !v14 || v14 > v11 )
          {
            v7 = -2147024774;
            LocalFree(v13);
            goto LABEL_25;
          }
          v7 = 0;
          LocalFree(lpData);
          lpData = (BYTE *)v13;
          v9 = v15 - 1;
        }
      }
      if ( !*(_WORD *)&lpData[2 * v9] )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)a1);
        if ( lpData )
        {
          v16 = (unsigned int)(v9 + 1);
          if ( (_DWORD)v16 )
          {
            a1[2] = (BYTE *)(unsigned int)v16;
            a1[1] = (BYTE *)(v16 - 1);
            *a1 = lpData;
            *(_WORD *)&lpData[2 * v16 - 2] = 0;
          }
        }
        lpData = 0LL;
        goto LABEL_25;
      }
LABEL_24:
      v7 = -2147024883;
    }
  }
LABEL_25:
  LocalFree(lpData);
  return (unsigned int)v7;
}

/*
 * XREFs of ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x1800AD8C4
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x18007D724 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z @ 0x18025DED8 (-ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?IsInProcServerRegistered@@YAHAEBU_GUID@@@Z @ 0x18025E0DC (-IsInProcServerRegistered@@YAHAEBU_GUID@@@Z.c)
 *     ?SHShouldCreateExtension@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@K0@Z @ 0x18025E13C (-SHShouldCreateExtension@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@K0@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x18025EA44 (-_PumpForCache@@YAXPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHIsCurrentAppElevated @ 0x1800ADBE4 (SHIsCurrentAppElevated.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetServerInfo(char *a1, const struct _GUID *a2, unsigned __int16 *a3, __int64 a4, int *a5)
{
  int v5; // ebx
  int v8; // edi
  unsigned __int64 v9; // r14
  __int64 v10; // rax
  WCHAR *v11; // rcx
  __int64 v12; // rdx
  WCHAR *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  char *v16; // r9
  WCHAR v17; // dx
  __int64 v18; // rax
  WCHAR *v19; // rcx
  __int64 v20; // rdx
  WCHAR *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  _BYTE *v24; // r9
  WCHAR v25; // dx
  __int64 v26; // rax
  WCHAR *v27; // rcx
  __int64 v28; // rcx
  WCHAR *v29; // rax
  __int64 v30; // rsi
  __int64 v31; // rcx
  char *v32; // r15
  WCHAR v33; // dx
  LSTATUS v34; // ecx
  LSTATUS v35; // eax
  unsigned int v37; // eax
  HKEY hkey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR SubKey[168]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v41[80]; // [rsp+190h] [rbp+90h] BYREF

  v5 = 0;
  *a3 = 0;
  v8 = SHStringFromGUIDW(a2, v41, 39LL);
  if ( v8 < 0 )
    return (unsigned int)v8;
  if ( (int)SHIsCurrentAppElevated(&pcbData) < 0 || pcbData )
  {
    v9 = -2147483646LL;
    v8 = StringCchCopyW((char *)SubKey, 167LL, (char *)L"Software\\Classes\\");
  }
  else
  {
    v9 = 0xFFFFFFFF80000000uLL;
    SubKey[0] = 0;
  }
  if ( v8 < 0 )
    return (unsigned int)v8;
  v10 = 167LL;
  v11 = SubKey;
  do
  {
    if ( !*v11 )
      break;
    ++v11;
    --v10;
  }
  while ( v10 );
  if ( !v10 )
    return (unsigned int)-2147024809;
  v12 = 167 - v10;
  v8 = 0;
  v13 = &SubKey[167 - v10];
  v14 = 167 - v12;
  if ( v12 == 167 )
    goto LABEL_49;
  v15 = 2147483646LL;
  v16 = (char *)((char *)L"CLSID\\" - (char *)v13);
  do
  {
    if ( !v15 )
      break;
    v17 = *(WCHAR *)((char *)v13 + (_QWORD)v16);
    if ( !v17 )
      break;
    *v13 = v17;
    --v15;
    ++v13;
    --v14;
  }
  while ( v14 );
  if ( !v14 )
  {
LABEL_49:
    --v13;
    v8 = -2147024774;
  }
  *v13 = 0;
  if ( v8 >= 0 )
  {
    v18 = 167LL;
    v19 = SubKey;
    do
    {
      if ( !*v19 )
        break;
      ++v19;
      --v18;
    }
    while ( v18 );
    if ( !v18 )
      return (unsigned int)-2147024809;
    v20 = 167 - v18;
    v8 = 0;
    v21 = &SubKey[167 - v18];
    v22 = 167 - v20;
    if ( v20 == 167 )
      goto LABEL_50;
    v23 = 2147483646LL;
    v24 = (_BYTE *)(v41 - (_BYTE *)v21);
    do
    {
      if ( !v23 )
        break;
      v25 = *(WCHAR *)((char *)v21 + (_QWORD)v24);
      if ( !v25 )
        break;
      *v21 = v25;
      --v23;
      ++v21;
      --v22;
    }
    while ( v22 );
    if ( !v22 )
    {
LABEL_50:
      --v21;
      v8 = -2147024774;
    }
    *v21 = 0;
    if ( v8 >= 0 )
    {
      v26 = 167LL;
      v27 = SubKey;
      do
      {
        if ( !*v27 )
          break;
        ++v27;
        --v26;
      }
      while ( v26 );
      if ( v26 )
      {
        v8 = 0;
        v28 = 167 - v26;
        v29 = &SubKey[167 - v26];
        v30 = 167 - v28;
        if ( 167 == v28 )
          goto LABEL_51;
        v31 = 2147483646LL;
        v32 = (char *)(a1 - (char *)v29);
        do
        {
          if ( !v31 )
            break;
          v33 = *(WCHAR *)((char *)v29 + (_QWORD)v32);
          if ( !v33 )
            break;
          *v29 = v33;
          --v31;
          ++v29;
          --v30;
        }
        while ( v30 );
        if ( !v30 )
        {
LABEL_51:
          --v29;
          v8 = -2147024774;
        }
        *v29 = 0;
        if ( v8 >= 0 )
        {
          v34 = RegOpenKeyExW((HKEY)v9, SubKey, 0, 1u, &hkey);
          if ( v34 )
          {
            v37 = v8;
            if ( v34 == 2 )
              return (unsigned int)-2147221164;
            return v37;
          }
          else
          {
            pcbData = 520;
            v35 = SHQueryValueExW(hkey, 0LL, 0LL, 0LL, a3, &pcbData);
            if ( !*a3 )
            {
              if ( (v35 & 0xFFFFFFFD) != 0 )
              {
                if ( v35 > 0 )
                  v8 = (unsigned __int16)v35 | 0x80070000;
                else
                  v8 = v35;
              }
              else
              {
                v8 = -2147221164;
              }
            }
            if ( a5 )
            {
              LOBYTE(v5) = SHQueryValueExW(hkey, L"LoadWithoutCOM", 0LL, 0LL, 0LL, 0LL) == 0;
              *a5 = v5;
            }
            RegCloseKey(hkey);
          }
        }
        return (unsigned int)v8;
      }
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)v8;
}

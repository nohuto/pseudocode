/*
 * XREFs of ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1801240B0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

__int64 __fastcall CUADBLog::s_Read(void *a1, DWORD a2, LPCWCH *a3)
{
  LPCWCH v3; // r13
  __int64 v4; // r14
  const void **v5; // rdi
  __int64 i; // rsi
  const void **v10; // rbx
  unsigned __int16 *v11; // r10
  WCHAR *v12; // r9
  int v13; // r8d
  int v14; // ecx
  int v15; // ecx
  __int16 v16; // ax
  HKEY v17; // rcx
  LSTATUS v18; // eax
  SIZE_T v19; // rsi
  __int64 v20; // rdi
  unsigned int v21; // ebp
  __int64 v22; // rbx
  int v24; // ecx
  __int16 v25; // ax
  void *v26; // rcx
  void *v27; // rcx
  DWORD pcbData; // [rsp+30h] [rbp-10A8h] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-10A0h] BYREF
  WCHAR pszValue[2088]; // [rsp+40h] [rbp-1098h] BYREF

  v3 = *a3;
  v4 = 0LL;
  v5 = 0LL;
  pcbData = a2;
  for ( i = 0LL; i != 2; ++i )
  {
    v10 = (const void **)&v3[276 * i + 44];
    if ( CompareStringOrdinal(a3[1], -1, &v3[276 * i + 52], -1, 0) != 2 )
      v10 = v5;
    v5 = v10;
  }
  if ( v10
    && v10[1]
    && (*((_DWORD *)v10 + 136) || (unsigned __int64)v10[67] > GetTickCount64() - 1000)
    && *(_DWORD *)v10 <= a2 )
  {
    memcpy_0(a1, v10[1], *(unsigned int *)v10);
    return 0LL;
  }
  else
  {
    v11 = (unsigned __int16 *)a3[1];
    v12 = pszValue;
    v13 = 2083;
    pszValue[2083] = 0;
    LOWORD(v14) = -1;
    do
    {
      if ( !(_WORD)v14 )
        break;
      v14 = *v11;
      --v13;
      ++v11;
      if ( (unsigned __int16)(v14 - 97) <= 0x19u )
      {
        v24 = (v14 - 84) % 26;
        v25 = v24 + 26;
        if ( v24 >= 0 )
          v25 = v24;
        LOWORD(v14) = v25 + 97;
      }
      else if ( (unsigned __int16)(v14 - 65) <= 0x19u )
      {
        v15 = (v14 - 52) % 26;
        v16 = v15 + 26;
        if ( v15 >= 0 )
          v16 = v15;
        LOWORD(v14) = v16 + 65;
      }
      *v12++ = v14;
    }
    while ( v13 );
    v17 = (HKEY)*((_QWORD *)v3 + 151);
    pdwType = 0;
    v18 = SHQueryValueExW(v17, pszValue, 0LL, &pdwType, a1, &pcbData);
    v19 = pcbData;
    v20 = 0LL;
    v21 = v18 != 0 ? 0x80004005 : 0;
    do
    {
      v22 = (__int64)&v3[276 * v4 + 44];
      if ( CompareStringOrdinal(a3[1], -1, &v3[276 * v4 + 52], -1, 0) != 2 )
        v22 = v20;
      ++v4;
      v20 = v22;
    }
    while ( v4 != 2 );
    if ( v22 )
    {
      if ( *(_DWORD *)v22 != (_DWORD)v19 )
      {
        v26 = *(void **)(v22 + 8);
        if ( v26 )
        {
          *(_DWORD *)v22 = 0;
          LocalFree(v26);
        }
        *(_QWORD *)(v22 + 8) = LocalAlloc(0x40u, v19);
      }
      v27 = *(void **)(v22 + 8);
      if ( v27 )
      {
        *(_DWORD *)v22 = v19;
        memcpy_0(v27, a1, v19);
        if ( !*(_DWORD *)(v22 + 544) )
        {
          StringCchCopyW((unsigned __int16 *)(v22 + 16), 0x104uLL, (unsigned __int16 *)a3[1]);
          *(_QWORD *)(v22 + 536) = GetTickCount64();
        }
      }
    }
    return v21;
  }
}

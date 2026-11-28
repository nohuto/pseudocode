/*
 * XREFs of ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180134B00
 * Callers:
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1805178E0 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

__int64 __fastcall CUADBLog::s_Write(const BYTE *a1, DWORD a2, LPCWCH *a3)
{
  LPCWCH v3; // rbp
  __int64 v4; // rdi
  __int64 i; // rsi
  __int64 v9; // rbx
  unsigned __int16 *v10; // r10
  WCHAR *v11; // r8
  int v12; // r9d
  int v13; // ecx
  int v14; // ecx
  __int16 v15; // ax
  int v17; // ecx
  __int16 v18; // ax
  void *v19; // rcx
  WCHAR ValueName[2088]; // [rsp+30h] [rbp-1098h] BYREF

  v3 = *a3;
  v4 = 0LL;
  for ( i = 0LL; i != 2; ++i )
  {
    v9 = (__int64)&v3[276 * i + 44];
    if ( CompareStringOrdinal(a3[1], -1, &v3[276 * i + 52], -1, 0) != 2 )
      v9 = v4;
    v4 = v9;
  }
  if ( v9 )
  {
    v19 = *(void **)(v9 + 8);
    if ( v19 )
    {
      LocalFree(v19);
      *(_QWORD *)(v9 + 8) = 0LL;
      *(_DWORD *)v9 = 0;
      *(_WORD *)(v9 + 16) = 0;
      *(_QWORD *)(v9 + 536) = 0LL;
    }
  }
  v10 = (unsigned __int16 *)a3[1];
  v11 = ValueName;
  v12 = 2083;
  ValueName[2083] = 0;
  LOWORD(v13) = -1;
  do
  {
    if ( !(_WORD)v13 )
      break;
    v13 = *v10;
    --v12;
    ++v10;
    if ( (unsigned __int16)(v13 - 97) <= 0x19u )
    {
      v17 = (v13 - 84) % 26;
      v18 = v17 + 26;
      if ( v17 >= 0 )
        v18 = v17;
      LOWORD(v13) = v18 + 97;
    }
    else if ( (unsigned __int16)(v13 - 65) <= 0x19u )
    {
      v14 = (v13 - 52) % 26;
      v15 = v14 + 26;
      if ( v14 >= 0 )
        v15 = v14;
      LOWORD(v13) = v15 + 65;
    }
    *v11++ = v13;
  }
  while ( v12 );
  return RegSetValueExW(*((HKEY *)v3 + 151), ValueName, 0, 3u, a1, a2) != 0 ? 0x80004005 : 0;
}

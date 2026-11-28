/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1800A3800
 * Callers:
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x1800A23B0 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZPEAPEAP6A_N1@Z@Z @ 0x1800A3A4C (-_AddUpdateItem@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSet.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,bool (**)(SystemSettings::Environment::SettingsEnvironmentImpl *),CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        __int64 a1,
        unsigned int a2)
{
  _DWORD *v4; // r15
  __int64 v5; // rsi
  __int64 v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rdx
  unsigned int v9; // ebx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rdx
  int v12; // ecx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  int v15; // edi
  int v16; // eax
  __int64 v17; // rcx
  __int64 result; // rax
  wchar_t Destination[264]; // [rsp+30h] [rbp-248h] BYREF

  if ( !is_mul_ok(a2, 0x18uLL) )
    return 2147942934LL;
  v4 = LocalAlloc(0x40u, 24LL * a2);
  if ( !v4 )
    return 2147942414LL;
  v5 = 0LL;
  if ( !*(_DWORD *)(a1 + 4) )
    goto LABEL_20;
  do
  {
    v6 = *(_QWORD *)(a1 + 16) + 24 * v5;
    if ( *(_DWORD *)v6 != 1 )
      goto LABEL_19;
    wcsncpy_s(Destination, 0x104uLL, *(const wchar_t **)(v6 + 8), 0xFFFFFFFFFFFFFFFFuLL);
    v7 = -1LL;
    do
      ++v7;
    while ( Destination[v7] );
    CharLowerBuffW(Destination, v7);
    v8 = -1LL;
    v9 = 314159269;
    do
      ++v8;
    while ( Destination[v8] );
    v10 = 0LL;
    v11 = 2 * v8;
    if ( v11 )
    {
      do
      {
        v12 = *((unsigned __int8 *)Destination + v10++);
        v9 ^= (v9 >> 2) + 2080 * v9 + v12;
      }
      while ( v10 < v11 );
    }
    v13 = v9 & 0x7FFFFFFF;
    if ( a2 == 481 )
      v14 = v13 % 0x1E1;
    else
      v14 = v13 % a2;
    v15 = -1;
    while ( 1 )
    {
      v16 = v4[6 * v14];
      if ( v16 == 2 && v15 == -1 )
      {
        v15 = v14;
        goto LABEL_23;
      }
      if ( !v16 )
        break;
LABEL_23:
      if ( v16 == 1 && CompareStringOrdinal(*(LPCWCH *)&v4[6 * v14 + 2], -1, *(LPCWCH *)(v6 + 8), -1, 1) == 2 )
        goto LABEL_18;
      v14 = (v14 + 1) % a2;
    }
    if ( v15 != -1 )
      v14 = v15;
LABEL_18:
    v17 = 3LL * v14;
    *(_OWORD *)&v4[2 * v17] = *(_OWORD *)v6;
    *(_QWORD *)&v4[2 * v17 + 4] = *(_QWORD *)(v6 + 16);
LABEL_19:
    v5 = (unsigned int)(v5 + 1);
  }
  while ( (unsigned int)v5 < *(_DWORD *)(a1 + 4) );
LABEL_20:
  LocalFree(*(HLOCAL *)(a1 + 16));
  result = 0LL;
  *(_QWORD *)(a1 + 16) = v4;
  *(_DWORD *)(a1 + 4) = a2;
  *(_DWORD *)(a1 + 8) = 0;
  return result;
}

/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800A59D0
 * Callers:
 *     ?IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x180025D00 (-IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z.c)
 *     ?Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ @ 0x1800A23B0 (-Setup@SettingsEnvironmentImpl@Environment@SystemSettings@@QEAAJXZ.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@ZPEAPEAP6A_N1@Z@Z @ 0x1800A3A4C (-_AddUpdateItem@-$CSimpleHashTable@PEBGPEAP6A_NPEAVSettingsEnvironmentImpl@Environment@SystemSet.c)
 *     ?IsAccessible@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x18055E490 (-IsAccessible@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z.c)
 *     ?UseAlternateText@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x18055EAD0 (-UseAlternateText@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        const wchar_t **a3)
{
  __int64 v6; // rdx
  unsigned int v7; // r9d
  __int64 v8; // r8
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // r8
  int v11; // edx
  unsigned int v12; // edx
  int v13; // edi
  unsigned int v14; // ebx
  int v15; // eax
  wchar_t Destination[264]; // [rsp+30h] [rbp-248h] BYREF

  wcsncpy_s(Destination, 0x104uLL, *a3, 0xFFFFFFFFFFFFFFFFuLL);
  v6 = -1LL;
  do
    ++v6;
  while ( Destination[v6] );
  CharLowerBuffW(Destination, v6);
  v7 = 314159269;
  v8 = -1LL;
  do
    ++v8;
  while ( Destination[v8] );
  v9 = 0LL;
  v10 = 2 * v8;
  if ( v10 )
  {
    do
    {
      v11 = *((unsigned __int8 *)Destination + v9++);
      v7 ^= (v7 >> 2) + 2080 * v7 + v11;
    }
    while ( v9 < v10 );
  }
  v12 = (v7 & 0x7FFFFFFF) % a2;
  v13 = -1;
  while ( 1 )
  {
    v14 = v12;
    v15 = *(_DWORD *)(a1 + 24LL * v12);
    if ( v15 == 2 && v13 == -1 )
    {
      v13 = v12;
      goto LABEL_13;
    }
    if ( !v15 )
      break;
LABEL_13:
    if ( v15 == 1 && CompareStringOrdinal(*(LPCWCH *)(a1 + 24LL * v12 + 8), -1, *a3, -1, 1) == 2 )
      return a1 + 24LL * v14;
    v12 = (v14 + 1) % a2;
  }
  if ( v13 != -1 )
    v14 = v13;
  return a1 + 24LL * v14;
}

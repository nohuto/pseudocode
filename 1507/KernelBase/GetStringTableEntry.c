/*
 * XREFs of GetStringTableEntry @ 0x18005B9B0
 * Callers:
 *     GetLocaleInfoHelper @ 0x18001B9F0 (GetLocaleInfoHelper.c)
 *     VerLanguageNameW @ 0x18005B7E0 (VerLanguageNameW.c)
 *     GetCPInfoExW @ 0x18005B8A0 (GetCPInfoExW.c)
 *     GetGeoInfoW @ 0x18005DE10 (GetGeoInfoW.c)
 *     Internal_EnumSystemLanguageGroups @ 0x180071E00 (Internal_EnumSystemLanguageGroups.c)
 *     GetConstructedLanguageName @ 0x18009D9C8 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x18009DAAC (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x18009DB68 (GetConstructedRegionName.c)
 * Callees:
 *     SizeofResource @ 0x1800108C0 (SizeofResource.c)
 *     LoadResource @ 0x180010920 (LoadResource.c)
 *     FindResourceExW @ 0x180010980 (FindResourceExW.c)
 *     LoadLibraryExW @ 0x18001FA10 (LoadLibraryExW.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

__int64 __fastcall GetStringTableEntry(unsigned __int16 a1, void *a2, int a3, int a4)
{
  unsigned int v4; // ebp
  __int64 v6; // rdi
  HMODULE v8; // rcx
  __int64 v9; // r8
  DWORD v10; // edx
  DWORD v11; // r9d
  DWORD v12; // r11d
  __int64 v13; // r10
  __int64 v14; // rcx
  __int16 v15; // dx
  int v16; // ebx
  HRSRC v17; // rax
  unsigned __int16 *v18; // rax
  int v19; // edi
  char *i; // rdx
  char *v21; // rdx
  __int64 result; // rax
  HRSRC Resource; // rax
  HGLOBAL v24; // rax
  __int64 v25; // rcx
  HRSRC v26; // rax
  HRSRC v27; // rbx
  HGLOBAL v28; // rax

  v4 = a1;
  v6 = a4;
  RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( !hWinnlsResModule )
    hWinnlsResModule = LoadLibraryExW(L"winnlsres.dll", 0LL, 2u);
  RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
  v8 = hWinnlsResModule;
  if ( !hWinnlsResModule )
    return 0LL;
  if ( !qword_1801B8548 )
  {
    Resource = FindResourceExW(hWinnlsResModule, (LPCWSTR)0xA, (LPCWSTR)1, 0);
    if ( Resource )
    {
      v24 = LoadResource(hWinnlsResModule, Resource);
      v25 = qword_1801B8548;
      if ( v24 )
        v25 = (__int64)v24;
      qword_1801B8548 = v25;
    }
    else
    {
      v25 = qword_1801B8548;
    }
    if ( !v25 )
      return 0LL;
    v8 = hWinnlsResModule;
  }
  v9 = qword_1801B8558;
  if ( qword_1801B8558 )
  {
    v10 = dword_1801B8554;
  }
  else
  {
    v26 = FindResourceExW(v8, (LPCWSTR)0xA, (LPCWSTR)2, 0);
    v27 = v26;
    if ( v26 && (v28 = LoadResource(hWinnlsResModule, v26)) != 0LL )
    {
      qword_1801B8558 = (__int64)v28;
      v10 = SizeofResource(hWinnlsResModule, v27) / 6;
      dword_1801B8554 = v10;
    }
    else
    {
      v10 = dword_1801B8554;
    }
    v9 = qword_1801B8558;
    if ( !qword_1801B8558 )
      return 0LL;
  }
  v11 = 0;
  v12 = v10;
  if ( !v10 )
    return 0LL;
  do
  {
    v13 = v11 + ((v12 - v11) >> 1);
    if ( *(unsigned __int16 *)(v9 + 6 * v13) < v4 )
      v11 = v13 + 1;
    else
      v12 = v11 + ((v12 - v11) >> 1);
  }
  while ( v11 < v12 );
  if ( v11 >= v10 )
    return 0LL;
  if ( *(unsigned __int16 *)(v9 + 6LL * v11) != v4 )
    return 0LL;
  if ( *(unsigned __int16 *)(v9 + 6LL * v11 + 4) < (int)v6 + 1 )
    return 0LL;
  _mm_lfence();
  v14 = v6 + *(unsigned __int16 *)(qword_1801B8558 + 6LL * v11 + 2);
  v15 = *(_WORD *)(qword_1801B8548 + 2 * v14);
  if ( !v15 )
    return 0LL;
  v16 = v15 & 0xF;
  v17 = FindResourceExW(
          hWinnlsResModule,
          (LPCWSTR)6,
          (LPCWSTR)(unsigned __int16)((*(_WORD *)(qword_1801B8548 + 2 * v14) >> 4) + 1),
          0);
  if ( !v17 )
    return 0LL;
  v18 = (unsigned __int16 *)LoadResource(hWinnlsResModule, v17);
  if ( !v18 )
    return 0LL;
  v19 = *v18;
  for ( i = (char *)(v18 + 1); v16; --v16 )
  {
    v21 = &i[2 * v19];
    v19 = *(unsigned __int16 *)v21;
    i = v21 + 2;
  }
  if ( v19 <= 0 )
    return 0LL;
  if ( v19 >= a3 )
    v19 = a3 - 1;
  memcpy_0(a2, i, 2LL * v19);
  result = (unsigned int)v19;
  *((_WORD *)a2 + v19) = 0;
  return result;
}

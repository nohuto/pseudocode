/*
 * XREFs of ?FindFirstFileW@Remover@?A0x53f96602@@SAJPEAXPEAGPEAPEAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x180015050
 * Callers:
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x180014D54 (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180014FF0 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Report@Remover@?A0x53f96602@@AEAAJPEBGW4ActionType@@J@Z @ 0x1800151D0 (-Report@Remover@-A0x53f96602@@AEAAJPEBGW4ActionType@@J@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     FindFirstFileW_0 @ 0x180157BF2 (FindFirstFileW_0.c)
 */

ULONG __fastcall `anonymous namespace'::Remover::FindFirstFileW(
        void *a1,
        unsigned __int16 *a2,
        void **a3,
        struct _WIN32_FIND_DATAW *a4)
{
  ULONG LastWin32Error; // ebp
  HANDLE FirstFileW_0; // rsi
  __int64 v10; // rcx
  _WIN32_FIND_DATAW *p_FindFileData; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int64 v24; // rdx
  NTSTATUS v25; // eax
  unsigned int v26; // r11d
  unsigned __int64 v27; // rsi
  char v28; // r14
  HANDLE v29; // rax
  unsigned __int64 v30; // [rsp+20h] [rbp-2B8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-2A8h] BYREF

  LastWin32Error = 0;
  FirstFileW_0 = FindFirstFileW_0(a2, &FindFileData);
  if ( FirstFileW_0 != (HANDLE)-1LL )
  {
LABEL_2:
    v10 = 4LL;
    *a3 = FirstFileW_0;
    p_FindFileData = &FindFileData;
    do
    {
      v12 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
      *(_OWORD *)&a4->dwFileAttributes = *(_OWORD *)&p_FindFileData->dwFileAttributes;
      v13 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
      *(_OWORD *)&a4->ftLastAccessTime.dwHighDateTime = v12;
      v14 = *(_OWORD *)&p_FindFileData->cFileName[2];
      *(_OWORD *)&a4->nFileSizeLow = v13;
      v15 = *(_OWORD *)&p_FindFileData->cFileName[10];
      *(_OWORD *)&a4->cFileName[2] = v14;
      v16 = *(_OWORD *)&p_FindFileData->cFileName[18];
      *(_OWORD *)&a4->cFileName[10] = v15;
      v17 = *(_OWORD *)&p_FindFileData->cFileName[26];
      *(_OWORD *)&a4->cFileName[18] = v16;
      v18 = *(_OWORD *)&p_FindFileData->cFileName[34];
      p_FindFileData = (_WIN32_FIND_DATAW *)((char *)p_FindFileData + 128);
      *(_OWORD *)&a4->cFileName[26] = v17;
      a4 = (struct _WIN32_FIND_DATAW *)((char *)a4 + 128);
      *(_OWORD *)&a4[-1].cAlternateFileName[6] = v18;
      --v10;
    }
    while ( v10 );
    v19 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
    *(_OWORD *)&a4->dwFileAttributes = *(_OWORD *)&p_FindFileData->dwFileAttributes;
    v20 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
    *(_OWORD *)&a4->ftLastAccessTime.dwHighDateTime = v19;
    v21 = *(_OWORD *)&p_FindFileData->cFileName[2];
    *(_OWORD *)&a4->nFileSizeLow = v20;
    v22 = *(_OWORD *)&p_FindFileData->cFileName[10];
    *(_OWORD *)&a4->cFileName[2] = v21;
    *(_OWORD *)&a4->cFileName[10] = v22;
    return LastWin32Error;
  }
  RtlGetLastWin32Error();
  v25 = RtlStringCchLengthW(a2, v24, &v30);
  if ( v25 >= 0 )
  {
    v27 = v30;
    if ( v30 > 2 && a2[v30 - 1] == 42 && a2[v30 - 2] == 92 )
    {
      v28 = 1;
      a2[v30 - 2] = 0;
    }
    else
    {
      v28 = 0;
    }
    LastWin32Error = `anonymous namespace'::Remover::Report(a1, a2, 3LL, v26);
    if ( v28 )
    {
      *(_DWORD *)&a2[v27 - 2] = 2752604;
      a2[v27] = 0;
    }
    if ( LastWin32Error )
      return LastWin32Error;
    v29 = FindFirstFileW_0(a2, &FindFileData);
    FirstFileW_0 = v29;
    if ( v29 == (HANDLE)-1LL )
    {
      LastWin32Error = RtlGetLastWin32Error();
      if ( LastWin32Error )
        return LastWin32Error;
    }
    goto LABEL_2;
  }
  return RtlNtStatusToDosErrorNoTeb(v25);
}

/*
 * XREFs of _anonymous_namespace_::Remover::FindFirstFileW @ 0x1801AF710
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::Remover::Report @ 0x1801AF908 (_anonymous_namespace_--Remover--Report.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     GetLastError_0 @ 0x1802ABD9D (GetLastError_0.c)
 *     FindFirstFileW_0 @ 0x1802AC99D (FindFirstFileW_0.c)
 */

ULONG __fastcall anonymous_namespace_::Remover::FindFirstFileW(__int64 a1, const WCHAR *a2, _QWORD *a3, _OWORD *a4)
{
  DWORD v7; // ebp
  HANDLE FirstFileW_0; // rsi
  __int64 LastError_0; // r9
  char v11; // r14
  __int64 v12; // rdx
  const WCHAR *v13; // rax
  NTSTATUS v14; // ecx
  unsigned __int64 v15; // rsi
  DWORD v16; // eax
  __int64 v17; // rcx
  _WIN32_FIND_DATAW *p_FindFileData; // rax
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  _WIN32_FIND_DATAW FindFileData; // [rsp+20h] [rbp-2A8h] BYREF

  v7 = 0;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  FirstFileW_0 = FindFirstFileW_0(a2, &FindFileData);
  if ( FirstFileW_0 != (HANDLE)-1LL )
  {
LABEL_17:
    v17 = 4LL;
    *a3 = FirstFileW_0;
    p_FindFileData = &FindFileData;
    do
    {
      v19 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
      *a4 = *(_OWORD *)&p_FindFileData->dwFileAttributes;
      v20 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
      a4[1] = v19;
      v21 = *(_OWORD *)&p_FindFileData->cFileName[2];
      a4[2] = v20;
      v22 = *(_OWORD *)&p_FindFileData->cFileName[10];
      a4[3] = v21;
      v23 = *(_OWORD *)&p_FindFileData->cFileName[18];
      a4[4] = v22;
      v24 = *(_OWORD *)&p_FindFileData->cFileName[26];
      a4[5] = v23;
      v25 = *(_OWORD *)&p_FindFileData->cFileName[34];
      p_FindFileData = (_WIN32_FIND_DATAW *)((char *)p_FindFileData + 128);
      a4[6] = v24;
      a4[7] = v25;
      a4 += 8;
      --v17;
    }
    while ( v17 );
    v26 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
    *a4 = *(_OWORD *)&p_FindFileData->dwFileAttributes;
    v27 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
    a4[1] = v26;
    v28 = *(_OWORD *)&p_FindFileData->cFileName[2];
    a4[2] = v27;
    v29 = *(_OWORD *)&p_FindFileData->cFileName[10];
    a4[3] = v28;
    a4[4] = v29;
    return v7;
  }
  LastError_0 = GetLastError_0();
  if ( a2 )
  {
    v11 = 1;
    v12 = 0x8000LL;
    v13 = a2;
    do
    {
      if ( !*v13 )
        break;
      ++v13;
      --v12;
    }
    while ( v12 );
    v14 = v12 == 0 ? 0xC000000D : 0;
    v15 = (0x8000 - v12) & -(__int64)(v12 != 0);
    if ( v12 )
    {
      if ( v15 > 2 && a2[v15 - 1] == 42 && a2[v15 - 2] == 92 )
        a2[v15 - 2] = 0;
      else
        v11 = 0;
      v16 = anonymous_namespace_::Remover::Report(a1, a2, 3LL, LastError_0);
      v7 = v16;
      if ( v11 )
      {
        *(_DWORD *)&a2[v15 - 2] = 2752604;
        a2[v15] = 0;
      }
      if ( v16 )
        return v7;
      FirstFileW_0 = FindFirstFileW_0(a2, &FindFileData);
      if ( FirstFileW_0 == (HANDLE)-1LL )
      {
        v7 = GetLastError_0();
        if ( v7 )
          return v7;
      }
      goto LABEL_17;
    }
  }
  else
  {
    v14 = -1073741811;
  }
  return RtlNtStatusToDosErrorNoTeb(v14);
}

/*
 * XREFs of GetShortPathNameW @ 0x18000AF50
 * Callers:
 *     <none>
 * Callees:
 *     FindClose @ 0x180008B90 (FindClose.c)
 *     SkipPathTypeIndicator_U @ 0x1800090DC (SkipPathTypeIndicator_U.c)
 *     FindLFNorSFN_U @ 0x18000A9E4 (FindLFNorSFN_U.c)
 *     StringCchCopyNW @ 0x18000DB98 (StringCchCopyNW.c)
 *     SetErrorMode @ 0x18000E2C0 (SetErrorMode.c)
 *     GetFileAttributesW @ 0x180020550 (GetFileAttributesW.c)
 *     FindFirstFileW @ 0x180020FC0 (FindFirstFileW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

DWORD __stdcall GetShortPathNameW(LPCWSTR lpszLongPath, LPWSTR lpszShortPath, DWORD cchBuffer)
{
  __int64 v3; // r15
  UINT v6; // r14d
  __int16 *v7; // rax
  __int64 v8; // r14
  DWORD v9; // edi
  DWORD v10; // eax
  LPCWSTR v11; // rdx
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // r12d
  wchar_t *Heap; // rax
  wchar_t *v17; // rdi
  __int16 *v18; // rdx
  __int16 *v19; // r12
  LPWSTR v20; // r13
  _BYTE *v21; // r15
  __int64 v22; // rax
  size_t v23; // rbx
  __int16 v24; // bx
  HANDLE FirstFileW; // rax
  __int64 v26; // rax
  WCHAR *cAlternateFileName; // rcx
  size_t v28; // rbx
  DWORD v30; // [rsp+20h] [rbp-2E8h]
  UINT uMode; // [rsp+24h] [rbp-2E4h]
  WCHAR *Src; // [rsp+28h] [rbp-2E0h]
  WCHAR *P; // [rsp+30h] [rbp-2D8h]
  char *v35; // [rsp+40h] [rbp-2C8h] BYREF
  char *v36; // [rsp+48h] [rbp-2C0h] BYREF
  LPWSTR v37; // [rsp+50h] [rbp-2B8h]
  void *v38; // [rsp+58h] [rbp-2B0h]
  __int64 v39; // [rsp+60h] [rbp-2A8h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+70h] [rbp-298h] BYREF

  v3 = cchBuffer;
  P = 0LL;
  Src = 0LL;
  v30 = 0;
  if ( !lpszLongPath )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v6 = SetErrorMode(0x8001u);
  uMode = v6;
  if ( GetFileAttributesW(lpszLongPath) == -1 && (!NtCurrentPeb() || (NtCurrentPeb()->AppCompatFlags.LowPart & 1) == 0) )
  {
    v9 = 0;
    v30 = 0;
    goto LABEL_57;
  }
  v7 = (__int16 *)SkipPathTypeIndicator_U(lpszLongPath);
  if ( v7 && *v7 && (unsigned int)FindLFNorSFN_U(v7, (__int16 **)&v35, (__int16 **)&v36, 1) )
  {
    v12 = -1LL;
    v13 = -1LL;
    do
      ++v13;
    while ( lpszLongPath[v13] );
    v14 = (unsigned int)(v13 + 1);
    v15 = v14;
    v39 = (unsigned int)v14;
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2 * v14);
    Src = Heap;
    if ( !Heap )
      goto LABEL_53;
    v17 = Heap;
    StringCchCopyNW(Heap, v15, lpszLongPath, v15);
    v18 = (__int16 *)&v17[(v35 - (char *)lpszLongPath) >> 1];
    v35 = (char *)v18;
    v19 = (__int16 *)&v17[(v36 - (char *)lpszLongPath) >> 1];
    v36 = (char *)v19;
    v20 = lpszShortPath;
    v37 = lpszShortPath;
    if ( !(_DWORD)v3 || !lpszShortPath )
      goto LABEL_21;
    if ( lpszShortPath >= lpszLongPath )
    {
      if ( lpszShortPath < &lpszLongPath[v39] )
      {
LABEL_52:
        P = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2 * v3);
        if ( P )
        {
          v20 = P;
          v37 = P;
          v19 = (__int16 *)v36;
          v18 = (__int16 *)v35;
          goto LABEL_21;
        }
LABEL_53:
        RtlSetLastWin32Error(8u);
        v9 = 0;
        goto LABEL_13;
      }
      if ( lpszShortPath >= lpszLongPath )
        goto LABEL_21;
    }
    if ( &lpszShortPath[v3] < lpszLongPath )
    {
LABEL_21:
      v21 = Src;
      v38 = Src;
      v9 = 0;
      while ( 1 )
      {
        v22 = ((char *)v18 - v21) >> 1;
        if ( (_DWORD)v22 )
        {
          v9 += v22;
          if ( cchBuffer > v9 )
          {
            if ( lpszShortPath )
            {
              v23 = 2LL * (unsigned int)v22;
              memmove(v20, v21, v23);
              v20 = (LPWSTR)((char *)v20 + v23);
              v37 = v20;
            }
          }
        }
        v24 = *v19;
        *v19 = 0;
        FirstFileW = FindFirstFileW(Src, &FindFileData);
        *v19 = v24;
        if ( FirstFileW == (HANDLE)-1LL )
          break;
        FindClose(FirstFileW);
        v26 = -1LL;
        do
          ++v26;
        while ( FindFileData.cAlternateFileName[v26] );
        if ( (_DWORD)v26 )
        {
          cAlternateFileName = FindFileData.cAlternateFileName;
          v35 = (char *)FindFileData.cAlternateFileName;
        }
        else
        {
          cAlternateFileName = (WCHAR *)v35;
          v26 = ((char *)v19 - v35) >> 1;
        }
        v9 += v26;
        v30 = v9;
        if ( cchBuffer > v9 && lpszShortPath )
        {
          v28 = 2LL * (unsigned int)v26;
          memmove(v20, cAlternateFileName, v28);
          v20 = (LPWSTR)((char *)v20 + v28);
          v37 = v20;
        }
        v21 = v19;
        v38 = v19;
        if ( !*v19 || !(unsigned int)FindLFNorSFN_U(v19, (__int16 **)&v35, (__int16 **)&v36, 1) )
          goto LABEL_36;
        v19 = (__int16 *)v36;
        v18 = (__int16 *)v35;
      }
      v9 = 0;
      v30 = 0;
LABEL_36:
      if ( !v9 )
        goto LABEL_13;
      do
        ++v12;
      while ( *(_WORD *)&v21[2 * v12] );
      v9 += v12;
      v30 = v9;
      if ( cchBuffer > v9 && lpszShortPath )
      {
        memmove(v20, v21, 2LL * (unsigned int)(v12 + 1));
        v11 = P;
        if ( !P )
          goto LABEL_13;
        v10 = v9 + 1;
        goto LABEL_12;
      }
LABEL_56:
      v30 = ++v9;
      goto LABEL_13;
    }
    goto LABEL_52;
  }
  v8 = -1LL;
  do
    ++v8;
  while ( lpszLongPath[v8] );
  v9 = v8;
  v30 = v8;
  if ( (unsigned int)v3 <= (unsigned int)v8 || !lpszShortPath )
    goto LABEL_56;
  if ( lpszShortPath != lpszLongPath )
  {
    v10 = v8 + 1;
    v11 = lpszLongPath;
LABEL_12:
    memmove(lpszShortPath, v11, 2LL * v10);
  }
LABEL_13:
  v6 = uMode;
LABEL_57:
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v9 = v30;
  }
  if ( Src )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    v9 = v30;
  }
  SetErrorMode(v6);
  return v9;
}

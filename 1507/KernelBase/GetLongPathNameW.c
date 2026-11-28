/*
 * XREFs of GetLongPathNameW @ 0x180008C90
 * Callers:
 *     GetFinalPathNameByHandleW @ 0x180029FE0 (GetFinalPathNameByHandleW.c)
 *     GetLongPathNameA @ 0x1800A8F00 (GetLongPathNameA.c)
 * Callees:
 *     FindClose @ 0x180008B90 (FindClose.c)
 *     SkipPathTypeIndicator_U @ 0x1800090DC (SkipPathTypeIndicator_U.c)
 *     FindLFNorSFN_U @ 0x18000A9E4 (FindLFNorSFN_U.c)
 *     SetErrorMode @ 0x18000E2C0 (SetErrorMode.c)
 *     GetFileAttributesW @ 0x180020550 (GetFileAttributesW.c)
 *     FindFirstFileW @ 0x180020FC0 (FindFirstFileW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

DWORD __stdcall GetLongPathNameW(LPCWSTR lpszShortPath, LPWSTR lpszLongPath, DWORD cchBuffer)
{
  DWORD v6; // edi
  WCHAR *v7; // r15
  UINT v8; // esi
  SIZE_T v9; // rdi
  WCHAR *Heap; // rax
  WCHAR *cFileName; // r13
  WCHAR *v12; // r12
  LPWSTR v13; // rcx
  DWORD v14; // edx
  PVOID v15; // rax
  __int64 v16; // rax
  DWORD v17; // edi
  size_t v18; // rbx
  WCHAR v19; // bx
  HANDLE FirstFileW; // rax
  __int64 v21; // rax
  size_t v22; // rbx
  __int64 v23; // rsi
  _WORD *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rsi
  DWORD v28; // [rsp+20h] [rbp-2D8h]
  UINT v29; // [rsp+24h] [rbp-2D4h]
  WCHAR *lpFileName; // [rsp+30h] [rbp-2C8h]
  LPWSTR v32; // [rsp+38h] [rbp-2C0h]
  WCHAR *v33; // [rsp+40h] [rbp-2B8h] BYREF
  void *Src; // [rsp+48h] [rbp-2B0h]
  WCHAR *v35; // [rsp+50h] [rbp-2A8h] BYREF
  WCHAR *v36; // [rsp+58h] [rbp-2A0h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+60h] [rbp-298h] BYREF

  v6 = 0;
  v28 = 0;
  v33 = 0LL;
  v35 = 0LL;
  Src = 0LL;
  v7 = 0LL;
  lpFileName = 0LL;
  if ( !lpszShortPath )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v8 = SetErrorMode(0x8001u);
  v29 = v8;
  if ( GetFileAttributesW(lpszShortPath) != -1 )
  {
    v24 = (_WORD *)SkipPathTypeIndicator_U(lpszShortPath);
    if ( !v24 || !*v24 || !(unsigned int)FindLFNorSFN_U(v24, &v33, &v35, 0LL) )
    {
      v26 = -1LL;
      do
        ++v26;
      while ( lpszShortPath[v26] );
      v6 = v26;
      v28 = v26;
      if ( cchBuffer > (unsigned int)v26 && lpszLongPath )
      {
        if ( lpszLongPath != lpszShortPath )
          memmove(lpszLongPath, lpszShortPath, 2LL * (unsigned int)(v26 + 1));
      }
      else
      {
        v6 = v26 + 1;
        v28 = v26 + 1;
      }
      goto LABEL_34;
    }
    v23 = -1LL;
    v25 = -1LL;
    do
      ++v25;
    while ( lpszShortPath[v25] );
    v9 = 2LL * (unsigned int)(v25 + 1);
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, v9);
    v7 = Heap;
    lpFileName = Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(8u);
      v6 = 0;
      goto LABEL_34;
    }
    memmove(Heap, lpszShortPath, v9);
    cFileName = &v7[v33 - lpszShortPath];
    v33 = cFileName;
    v12 = &v7[v35 - lpszShortPath];
    v35 = v12;
    v13 = lpszLongPath;
    v32 = lpszLongPath;
    v14 = cchBuffer;
    if ( !cchBuffer || !lpszLongPath )
      goto LABEL_11;
    if ( lpszLongPath >= lpszShortPath )
    {
      if ( lpszLongPath < &lpszShortPath[v9 / 2] )
      {
LABEL_9:
        v15 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2LL * cchBuffer);
        Src = v15;
        if ( !v15 )
        {
          RtlSetLastWin32Error(8u);
          v6 = 0;
LABEL_33:
          v7 = lpFileName;
LABEL_34:
          v8 = v29;
          goto LABEL_56;
        }
        v13 = (LPWSTR)v15;
        v32 = (LPWSTR)v15;
        cFileName = v33;
        v12 = v35;
        v7 = lpFileName;
        v14 = cchBuffer;
LABEL_11:
        v36 = v7;
        v6 = 0;
        while ( 1 )
        {
          v16 = cFileName - v7;
          v17 = v16 + v6;
          if ( (_DWORD)v16 && v14 > v17 )
          {
            v18 = 2LL * (unsigned int)v16;
            memmove(v13, v7, v18);
            v32 = (LPWSTR)((char *)v32 + v18);
          }
          v19 = *v12;
          *v12 = 0;
          FirstFileW = FindFirstFileW(lpFileName, &FindFileData);
          *v12 = v19;
          if ( FirstFileW == (HANDLE)-1LL )
            break;
          FindClose(FirstFileW);
          v21 = -1LL;
          do
            ++v21;
          while ( FindFileData.cFileName[v21] );
          if ( (_DWORD)v21 )
          {
            cFileName = FindFileData.cFileName;
            v33 = FindFileData.cFileName;
          }
          else
          {
            v21 = v12 - cFileName;
          }
          v6 = v21 + v17;
          v28 = v6;
          if ( cchBuffer > v6 && lpszLongPath )
          {
            v22 = 2LL * (unsigned int)v21;
            memmove(v32, cFileName, v22);
            v32 = (LPWSTR)((char *)v32 + v22);
          }
          v7 = v12;
          v36 = v12;
          if ( !*v12 || !(unsigned int)FindLFNorSFN_U(v12, &v33, &v35, 0LL) )
            goto LABEL_27;
          cFileName = v33;
          v12 = v35;
          v13 = v32;
          v14 = cchBuffer;
        }
        v6 = 0;
        v28 = 0;
LABEL_27:
        if ( v6 )
        {
          do
            ++v23;
          while ( v7[v23] );
          v6 += v23;
          v28 = v6;
          if ( cchBuffer > v6 && lpszLongPath )
          {
            memmove(v32, v7, 2LL * (unsigned int)(v23 + 1));
            if ( Src )
              memmove(lpszLongPath, Src, 2LL * (v6 + 1));
          }
          else
          {
            v28 = ++v6;
          }
        }
        goto LABEL_33;
      }
      if ( lpszLongPath >= lpszShortPath )
        goto LABEL_11;
    }
    if ( &lpszLongPath[cchBuffer] < lpszShortPath )
    {
      v13 = lpszLongPath;
      goto LABEL_11;
    }
    goto LABEL_9;
  }
LABEL_56:
  if ( v7 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpFileName);
    v6 = v28;
  }
  if ( Src )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    v6 = v28;
  }
  SetErrorMode(v8);
  return v6;
}

/*
 * XREFs of GetLongPathNameW
 * Callers:
 *     GetFinalPathNameByHandleW
 * Callees:
 *     __security_check_cookie
 *     FindClose
 *     FindLFNorSFN_U
 *     InternalFindFirstFileExW
 *     InternalGetFileAttributesW
 *     memmove_0
 *     memset_0
 *     SetErrorMode
 *     SkipPathTypeIndicator_U
 */

DWORD GetLongPathNameW(LPCWSTR lpszShortPath, LPWSTR lpszLongPath, DWORD cchBuffer)
{
  WCHAR *v6; // r14
  DWORD v8; // edi
  void *v9; // r12
  UINT v10; // r13d
  WCHAR *v11; // rax
  SIZE_T v12; // r15
  WCHAR *Heap; // rax
  __int64 v14; // rdx
  char *v15; // r13
  LPWSTR v16; // r15
  DWORD v17; // r8d
  PVOID v18; // rax
  __int64 v19; // rax
  DWORD v20; // edi
  size_t v21; // rbx
  __int16 v22; // bx
  void *FirstFile; // rax
  __int64 v24; // rax
  size_t v25; // rbx
  int v26; // eax
  DWORD v27; // eax
  UINT v29; // [rsp+38h] [rbp-2E0h]
  void *Src; // [rsp+40h] [rbp-2D8h] BYREF
  PCWSTR DosName; // [rsp+48h] [rbp-2D0h]
  char *v32; // [rsp+50h] [rbp-2C8h] BYREF
  LPWSTR v33; // [rsp+58h] [rbp-2C0h]
  PVOID v34; // [rsp+60h] [rbp-2B8h]
  SIZE_T v35; // [rsp+68h] [rbp-2B0h]
  WCHAR *v36; // [rsp+70h] [rbp-2A8h]
  _BYTE v37[44]; // [rsp+80h] [rbp-298h] BYREF
  wchar_t Str[274]; // [rsp+ACh] [rbp-26Ch] BYREF

  v6 = 0LL;
  Src = 0LL;
  v32 = 0LL;
  memset_0(v37, 0, 0x250uLL);
  if ( !lpszShortPath )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v8 = 0;
  v9 = 0LL;
  v34 = 0LL;
  DosName = 0LL;
  v10 = SetErrorMode(0x8001u);
  v29 = v10;
  if ( (unsigned int)InternalGetFileAttributesW(lpszShortPath) != -1 )
  {
    v11 = (WCHAR *)SkipPathTypeIndicator_U(lpszShortPath);
    if ( !v11 || !*v11 || !(unsigned int)FindLFNorSFN_U(v11, &Src, &v32) )
    {
      v27 = wcslen(lpszShortPath);
      v8 = v27;
      if ( cchBuffer > v27 && lpszLongPath )
      {
        if ( lpszLongPath != lpszShortPath )
        {
          memmove_0(lpszLongPath, lpszShortPath, 2LL * (v27 + 1));
        }
      }
      else
      {
        v8 = v27 + 1;
      }
      goto LABEL_46;
    }
    v12 = 2LL * ((unsigned int)wcslen(lpszShortPath) + 1);
    v35 = v12;
    Heap = (WCHAR *)RtlAllocateHeap(
                      *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                      KernelBaseGlobalData + 0x200000,
                      v12);
    v6 = Heap;
    DosName = Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(8u);
      goto LABEL_46;
    }
    memmove_0(Heap, lpszShortPath, v12);
    Src = (char *)v6 + (((_BYTE *)Src - (_BYTE *)lpszShortPath) & 0xFFFFFFFFFFFFFFFEuLL);
    v15 = (char *)v6 + ((v32 - (char *)lpszShortPath) & 0xFFFFFFFFFFFFFFFEuLL);
    v32 = v15;
    v16 = lpszLongPath;
    v33 = lpszLongPath;
    v17 = cchBuffer;
    if ( !cchBuffer || !lpszLongPath )
    {
      goto LABEL_18;
    }
    if ( lpszLongPath >= lpszShortPath )
    {
      if ( lpszLongPath < (LPCWSTR)((char *)lpszShortPath + v35) )
      {
LABEL_15:
        v18 = RtlAllocateHeap(
                *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                KernelBaseGlobalData + 0x200000,
                2LL * cchBuffer);
        v9 = v18;
        v34 = v18;
        if ( !v18 )
        {
          RtlSetLastWin32Error(8u);
LABEL_45:
          v10 = v29;
          goto LABEL_46;
        }
        v16 = (LPWSTR)v18;
        v33 = (LPWSTR)v18;
        v17 = cchBuffer;
LABEL_18:
        v36 = v6;
        while ( 1 )
        {
          v19 = ((_BYTE *)Src - (_BYTE *)v6) >> 1;
          v20 = v19 + v8;
          if ( (_DWORD)v19 && v17 > v20 )
          {
            v21 = 2LL * (unsigned int)v19;
            memmove_0(v16, v6, v21);
            v16 = (LPWSTR)((char *)v16 + v21);
            v33 = v16;
          }
          v22 = *(_WORD *)v15;
          *(_WORD *)v15 = 0;
          FirstFile = (void *)InternalFindFirstFileExW(DosName, v14, (__int64)v37);
          *(_WORD *)v15 = v22;
          if ( FirstFile == (void *)-1LL )
          {
            break;
          }
          FindClose(FirstFile);
          LODWORD(v24) = wcslen(Str);
          if ( (_DWORD)v24 )
          {
            Src = Str;
          }
          else
          {
            v24 = (v15 - (_BYTE *)Src) >> 1;
          }
          v8 = v24 + v20;
          if ( cchBuffer > v8 && lpszLongPath )
          {
            v25 = 2LL * (unsigned int)v24;
            memmove_0(v16, Src, v25);
            v16 = (LPWSTR)((char *)v16 + v25);
            v33 = v16;
          }
          v6 = (WCHAR *)v15;
          v36 = (WCHAR *)v15;
          if ( !*(_WORD *)v15 || !(unsigned int)FindLFNorSFN_U(v15, &Src, &v32) )
          {
            goto LABEL_33;
          }
          v15 = v32;
          v17 = cchBuffer;
        }
        v8 = 0;
LABEL_33:
        if ( v8 )
        {
          v26 = wcslen(v6);
          v8 += v26;
          if ( cchBuffer > v8 && lpszLongPath )
          {
            memmove_0(v16, v6, 2LL * (unsigned int)(v26 + 1));
            if ( v9 )
            {
              memmove_0(lpszLongPath, v9, 2LL * (v8 + 1));
            }
          }
          else
          {
            ++v8;
          }
        }
        v6 = (WCHAR *)DosName;
        goto LABEL_45;
      }
      if ( lpszLongPath >= lpszShortPath )
      {
        goto LABEL_18;
      }
    }
    if ( &lpszLongPath[cchBuffer] < lpszShortPath )
    {
      goto LABEL_18;
    }
    goto LABEL_15;
  }
LABEL_46:
  if ( v6 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v6);
  }
  if ( v9 )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v9);
  }
  SetErrorMode(v10);
  return v8;
}

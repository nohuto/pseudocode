/*
 * XREFs of ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x18003F4F0
 * Callers:
 *     ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z @ 0x18002A6C4 (--$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKno.c)
 * Callees:
 *     ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z @ 0x18003E270 (-ValidateKGL@CQueryKnownGameList@@AEAAJK@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180061A54 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CQueryKnownGameList::RuntimeClassInitialize(CQueryKnownGameList *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v4; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rax
  void *v8; // rax
  void *v9; // rcx
  void *v10; // rsi
  char *v11; // rax
  int v12; // esi
  unsigned __int64 v13; // rdx
  char *v14; // rdi
  __int16 v15; // cx
  HANDLE FileW; // rax
  char *v17; // rsi
  void *v18; // rdi
  const char *v19; // r9
  const char *v20; // r9
  int v21; // eax
  void *v22; // rax
  void *v23; // rcx
  void *v24; // rbx
  void *v25; // rdx
  const char *v26; // r9
  unsigned int v27; // eax
  DWORD nFileSizeLow; // edx
  int v29; // eax
  unsigned int v30; // ebx
  DWORD LastError; // ebx
  wil::details::in1diag3 *v32; // rcx
  __int64 v33; // rdx
  int dwCreationDisposition; // [rsp+20h] [rbp-88h]
  int dwCreationDispositiona; // [rsp+20h] [rbp-88h]
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-68h] BYREF
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+48h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  if ( !a2 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xC8,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL,
      dwCreationDisposition);
    return 2147500035LL;
  }
  v4 = a2;
  v5 = 0x7FFFFFFFLL;
  while ( *v4 )
  {
    ++v4;
    if ( !--v5 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xCA,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x80070057LL,
        dwCreationDisposition);
      return 2147942487LL;
    }
  }
  v6 = 0x7FFFFFFF - v5 + 1;
  v7 = 2 * v6;
  if ( !is_mul_ok(v6, 2uLL) )
    v7 = -1LL;
  v8 = operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  v9 = (void *)*((_QWORD *)this + 2);
  v10 = v8;
  if ( v8 != v9 )
  {
    operator delete[](v9);
    *((_QWORD *)this + 2) = v10;
  }
  v11 = (char *)*((_QWORD *)this + 2);
  if ( !v11 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xCD,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8007000ELL,
      dwCreationDisposition);
    return 2147942414LL;
  }
  v12 = 0;
  if ( v6 - 1 > 0x7FFFFFFE )
    v12 = -2147024809;
  if ( v12 >= 0 )
  {
    v12 = 0;
    if ( v6 )
    {
      v13 = 2147483646 - v6;
      v14 = (char *)((char *)a2 - v11);
      while ( v6 + v13 )
      {
        v15 = *(_WORD *)&v14[(_QWORD)v11];
        if ( !v15 )
          break;
        *(_WORD *)v11 = v15;
        v11 += 2;
        if ( !--v6 )
          goto LABEL_45;
      }
    }
    else
    {
LABEL_45:
      v11 -= 2;
      v12 = -2147024774;
    }
    goto LABEL_20;
  }
  if ( v6 )
LABEL_20:
    *(_WORD *)v11 = 0;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xCF,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v12,
      dwCreationDisposition);
    return (unsigned int)v12;
  }
  FileW = CreateFileW(*((LPCWSTR *)this + 2), 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v17 = (char *)*((_QWORD *)this + 3);
  v18 = FileW;
  if ( (unsigned __int64)(v17 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v17);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 3) = v18;
  if ( v18 == (void *)-1LL )
    return wil::details::GetLastErrorFailHr((wil::details *)0xFFFFFFFFFFFFFFFFLL);
  if ( !GetFileInformationByHandle(v18, &FileInformation) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0xD5,
             (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v19);
  if ( FileInformation.nFileSizeHigh )
  {
    v32 = retaddr;
    v33 = 216LL;
    goto LABEL_51;
  }
  if ( !ReadFile(*((HANDLE *)this + 3), (char *)this + 32, 0x18u, &NumberOfBytesRead, 0LL) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0xDA,
             (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v20);
  if ( NumberOfBytesRead != 24 )
  {
    v32 = retaddr;
    v33 = 219LL;
    goto LABEL_51;
  }
  v21 = *((_DWORD *)this + 9);
  if ( !v21 )
  {
    v32 = retaddr;
    v33 = 223LL;
    goto LABEL_51;
  }
  if ( v21 == 1 )
  {
    if ( *((_DWORD *)this + 8) == 24 )
      goto LABEL_33;
    v32 = retaddr;
    v33 = 226LL;
LABEL_51:
    wil::details::in1diag3::Return_HrPreRelease(
      v32,
      (void *)v33,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80070057LL,
      dwCreationDispositiona);
    return 2147942487LL;
  }
  if ( *((_DWORD *)this + 8) < 0x18u )
  {
    v32 = retaddr;
    v33 = 230LL;
    goto LABEL_51;
  }
LABEL_33:
  if ( *((_DWORD *)this + 12) >= FileInformation.nFileSizeLow )
  {
    v32 = retaddr;
    v33 = 233LL;
    goto LABEL_51;
  }
  if ( !*((_DWORD *)this + 13) )
  {
    v32 = retaddr;
    v33 = 234LL;
    goto LABEL_51;
  }
  if ( SetFilePointer(*((HANDLE *)this + 3), *((_DWORD *)this + 11), 0LL, 0) == -1 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xED,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8000FFFFLL,
      dwCreationDispositiona);
    return 2147549183LL;
  }
  v22 = operator new[](*((unsigned int *)this + 12), (const struct std::nothrow_t *)&std::nothrow);
  v23 = (void *)*((_QWORD *)this + 7);
  v24 = v22;
  if ( v22 != v23 )
  {
    operator delete[](v23);
    *((_QWORD *)this + 7) = v24;
  }
  v25 = (void *)*((_QWORD *)this + 7);
  if ( !v25 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xF0,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8007000ELL,
      dwCreationDispositiona);
    return 2147942414LL;
  }
  if ( !ReadFile(*((HANDLE *)this + 3), v25, *((_DWORD *)this + 12), &NumberOfBytesRead, 0LL) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0xF3,
             (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
             v26);
  v27 = *((_DWORD *)this + 12);
  if ( NumberOfBytesRead != v27 )
  {
    v32 = retaddr;
    v33 = 244LL;
    goto LABEL_51;
  }
  nFileSizeLow = FileInformation.nFileSizeLow;
  *((_DWORD *)this + 28) = v27 / *((_DWORD *)this + 13);
  v29 = CQueryKnownGameList::ValidateKGL(this, nFileSizeLow);
  v30 = v29;
  if ( v29 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xF8,
    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)(unsigned int)v29,
    dwCreationDispositiona);
  return v30;
}

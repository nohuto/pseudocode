/*
 * XREFs of ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x18002AC18
 * Callers:
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x180026660 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x1800282F0 (-IsEmpty@CRecycleBinBase@@UEAAJXZ.c)
 *     ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x18002A070 (-GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x18002A840 (-_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z.c)
 *     ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x1804AAD80 (-RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x18005A8EC (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_Initialize@RecycleDataV2@@SAJPEBURecycleDataV1@@PEAU1@@Z @ 0x1804AB20C (-_Initialize@RecycleDataV2@@SAJPEBURecycleDataV1@@PEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinBase::_ReadRecycleData(
        CRecycleBinBase *this,
        const unsigned __int16 *a2,
        struct RecycleDataV2 *a3)
{
  const unsigned __int16 *v4; // rbx
  LPWSTR FileNameW; // rdi
  HRESULT Error; // r14d
  __int64 v7; // rdx
  __int64 v8; // rax
  WCHAR *v9; // rcx
  unsigned __int16 v10; // r8
  HANDLE FileW; // r15
  unsigned int *v12; // rdi
  void *v13; // rbx
  void *v14; // rax
  size_t v15; // rax
  int v17; // eax
  int v18; // edi
  void *v19; // rdi
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-C0h] BYREF
  void *v21; // [rsp+48h] [rbp-B8h]
  _BYTE Buffer[544]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+270h] [rbp+170h] BYREF

  v4 = a2;
  FileNameW = PathFindFileNameW(a2);
  Error = -2147024809;
  if ( CompareStringOrdinal(FileNameW, 2, L"$R", -1, 1) != 2 )
    goto LABEL_8;
  v7 = 2147483646LL;
  v8 = 260LL;
  v9 = pszPath;
  while ( v7 )
  {
    v10 = *v4;
    if ( *v4 )
    {
      ++v4;
      *v9++ = v10;
      --v7;
      if ( --v8 )
        continue;
    }
    if ( !v8 )
    {
      *(v9 - 1) = 0;
      Error = -2147024774;
      goto LABEL_8;
    }
    break;
  }
  *v9 = 0;
  if ( !PathRemoveFileSpecW(pszPath) )
  {
    Error = -2147467259;
LABEL_8:
    FileW = 0LL;
    goto LABEL_9;
  }
  Error = PathCchAppend(pszPath, 0x104uLL, L"$I");
  if ( Error < 0 )
    goto LABEL_8;
  Error = StringCchCatW(pszPath, 0x104uLL, FileNameW + 2);
  if ( Error < 0 )
    goto LABEL_8;
  FileW = CreateFileW(pszPath, 0x10001u, 5u, 0LL, 3u, 0, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
LABEL_15:
    NumberOfBytesRead = 0;
    if ( !ReadFile(FileW, a3, 0x18u, &NumberOfBytesRead, 0LL) )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_28;
    }
    if ( NumberOfBytesRead == 24 && *(_DWORD *)a3 )
    {
      if ( *(_DWORD *)a3 != 1 )
      {
        Error = 0;
        if ( *(_DWORD *)a3 == 2 )
        {
          v12 = (unsigned int *)((char *)a3 + 24);
          if ( ReadFile(FileW, (char *)a3 + 24, 4u, &NumberOfBytesRead, 0LL)
            || (Error = ResultFromKnownLastError(), Error >= 0) )
          {
            if ( *v12 )
            {
              v13 = 0LL;
              v21 = 0LL;
              if ( is_mul_ok(*v12, 2uLL) )
              {
                v14 = CoTaskMemAlloc(2LL * *v12);
                v13 = v14;
                v21 = v14;
                if ( v14 )
                {
                  v15 = CTCoAllocPolicy::_CoTaskMemSize(v14);
                  memset_0(v13, 0, v15);
                  Error = 0;
                }
                else
                {
                  Error = -2147024882;
                }
                if ( Error >= 0 )
                {
                  v17 = *v12;
                  v18 = 2 * *v12;
                  if ( ReadFile(FileW, v13, 2 * v17, &NumberOfBytesRead, 0LL)
                    || (Error = ResultFromKnownLastError(), Error >= 0) )
                  {
                    if ( NumberOfBytesRead == v18 )
                    {
                      Error = 0;
                      v19 = v13;
                      v13 = 0LL;
                      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((char *)a3 + 32);
                      *((_QWORD *)a3 + 4) = v19;
                    }
                    else
                    {
                      Error = -2147467259;
                    }
                  }
                }
              }
              else
              {
                Error = -2147024362;
              }
              CoTaskMemFree(v13);
            }
          }
        }
        goto LABEL_28;
      }
      memset_0(Buffer, 0, sizeof(Buffer));
      if ( SetFilePointer(FileW, 0, 0LL, 0) == -1 && (Error = ResultFromKnownLastError(), Error < 0)
        || !ReadFile(FileW, Buffer, 0x220u, &NumberOfBytesRead, 0LL) && (Error = ResultFromKnownLastError(), Error < 0) )
      {
LABEL_28:
        CloseHandle(FileW);
        return (unsigned int)Error;
      }
      if ( NumberOfBytesRead == 544 )
      {
        Error = 0;
        RecycleDataV2::_Initialize((const struct RecycleDataV1 *)Buffer, a3);
        goto LABEL_28;
      }
    }
    Error = -2147467259;
    goto LABEL_28;
  }
  Error = ResultFromKnownLastError();
LABEL_9:
  if ( Error >= 0 )
    goto LABEL_15;
  return (unsigned int)Error;
}

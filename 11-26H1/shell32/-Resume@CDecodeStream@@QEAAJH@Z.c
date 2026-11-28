/*
 * XREFs of ?Resume@CDecodeStream@@QEAAJH@Z @ 0x180117F70
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180117B50 (-Decode@CImageData@@UEAAJKKK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDecodeStream::Resume(CDecodeStream *this, int a2)
{
  LPSTREAM *ppstm; // rdi
  const WCHAR *v6; // rsi
  HRESULT StreamOnHGlobal; // ebx
  HANDLE FileW; // rax
  void *v9; // rbp
  DWORD LowPart; // r14d
  HGLOBAL v11; // rax
  void *v12; // rsi
  void *v13; // rax
  LARGE_INTEGER FileSize; // [rsp+40h] [rbp-58h] BYREF
  DWORD NumberOfBytesRead; // [rsp+48h] [rbp-50h] BYREF

  ppstm = (LPSTREAM *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) )
    return 0LL;
  if ( a2 )
    *((_DWORD *)this + 140) = 0;
  v6 = (const WCHAR *)((char *)this + 40);
  if ( !*((_WORD *)this + 20) )
    return (unsigned int)-2147467259;
  if ( PathIsURLW((LPCWSTR)this + 20) )
    return (unsigned int)-2147467263;
  if ( a2 )
  {
    StreamOnHGlobal = 0;
    FileW = CreateFileW(v6, 0x80000000, 1u, 0LL, 3u, 0, 0LL);
    v9 = FileW;
    if ( FileW != (HANDLE)-1LL )
    {
      FileSize.QuadPart = 0LL;
      if ( GetFileSizeEx(FileW, &FileSize) )
      {
        if ( !FileSize.HighPart )
        {
          LowPart = FileSize.LowPart;
          v11 = GlobalAlloc(0x42u, FileSize.LowPart);
          v12 = v11;
          if ( v11 )
          {
            v13 = GlobalLock(v11);
            NumberOfBytesRead = 0;
            if ( v13 )
            {
              if ( ReadFile(v9, v13, LowPart, &NumberOfBytesRead, 0LL) )
              {
                GlobalUnlock(v12);
                StreamOnHGlobal = CreateStreamOnHGlobal(v12, 1, ppstm);
              }
              else
              {
                GlobalUnlock(v12);
              }
            }
            if ( !*ppstm )
              GlobalFree(v12);
          }
        }
      }
      CloseHandle(v9);
      if ( StreamOnHGlobal < 0 )
        return (unsigned int)StreamOnHGlobal;
    }
    goto LABEL_11;
  }
  StreamOnHGlobal = SHCreateStreamOnFileEx(v6, 0x40u, 0, 0, 0LL, ppstm);
  if ( StreamOnHGlobal >= 0 )
  {
    StreamOnHGlobal = ((__int64 (__fastcall *)(LPSTREAM, _QWORD, _QWORD, _QWORD))(*ppstm)->lpVtbl->Seek)(
                        *ppstm,
                        *((_QWORD *)this + 4),
                        0LL,
                        0LL);
    if ( StreamOnHGlobal < 0 )
    {
      SafeRelease<IUpdatableItemSet>((__int64 *)ppstm);
      return (unsigned int)StreamOnHGlobal;
    }
LABEL_11:
    if ( !*ppstm )
      return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)StreamOnHGlobal;
}

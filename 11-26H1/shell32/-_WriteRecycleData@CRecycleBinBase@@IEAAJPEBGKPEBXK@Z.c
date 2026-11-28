/*
 * XREFs of ?_WriteRecycleData@CRecycleBinBase@@IEAAJPEBGKPEBXK@Z @ 0x18002A1A0
 * Callers:
 *     ?_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z @ 0x18002967C (-_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z.c)
 * Callees:
 *     ?_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z @ 0x18002AA6C (-_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1804AB080 (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinBase::_WriteRecycleData(LPCWSTR *this, const unsigned __int16 *a2, __int64 a3, char *a4)
{
  int RecycleDataHandle; // eax
  int Error; // ebx
  __int64 v9; // rcx
  HANDLE v10; // rdi
  int v11; // r8d
  HANDLE hFile; // [rsp+30h] [rbp-38h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+38h] [rbp-30h] BYREF

  hFile = 0LL;
  RecycleDataHandle = CRecycleBinBase::_GetRecycleDataHandle(this, a2, 2LL, &hFile);
  Error = RecycleDataHandle;
  if ( RecycleDataHandle >= 0
    || RecycleDataHandle != -2147024713
    && !PathIsDirectoryW(this[6])
    && (Error = CRecycleBinBase::_CreateRecycleBin((CRecycleBinBase *)this), Error >= 0)
    && (Error = CRecycleBinBase::_GetRecycleDataHandle(v9, a2, 2LL, &hFile), Error >= 0) )
  {
    v10 = hFile;
    NumberOfBytesWritten = 0;
    if ( WriteFile(hFile, a4, 0x18u, &NumberOfBytesWritten, 0LL) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( WriteFile(v10, a4 + 24, 4u, &NumberOfBytesWritten, 0LL) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
        v11 = *((_DWORD *)a4 + 6);
        if ( v11 )
        {
          if ( WriteFile(v10, *((LPCVOID *)a4 + 4), 2 * v11, &NumberOfBytesWritten, 0LL) )
            Error = 0;
          else
            Error = ResultFromKnownLastError();
        }
      }
    }
    CloseHandle(v10);
  }
  return (unsigned int)Error;
}

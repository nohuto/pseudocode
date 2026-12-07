/*
 * XREFs of ?Initialize@CVersionPropertyStore@@UEAAJPEBGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CVersionPropertyStore::Initialize(CVersionPropertyStore *this, const unsigned __int16 *a2, char a3)
{
  const WCHAR *v3; // rsi
  signed int Error; // ebx
  DWORD FileVersionInfoSize; // eax
  SIZE_T v7; // rbp
  HLOCAL lpData; // rax
  DWORD v10; // eax
  SIZE_T v11; // rbp
  HLOCAL v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  _WORD *v15; // rdi
  _WORD *v16; // rcx
  DWORD dwHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2;
  Error = -2147287035;
  if ( (a3 & 2) == 0 )
  {
    *((_QWORD *)this + 5) = 0LL;
    dwHandle = 0;
    FileVersionInfoSize = GetFileVersionInfoSizeExW(7u, a2, &dwHandle);
    v7 = FileVersionInfoSize;
    if ( FileVersionInfoSize || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      lpData = LocalAlloc(0x40u, v7);
      *((_QWORD *)this + 5) = lpData;
      if ( !lpData )
      {
        return (unsigned int)-2147024882;
      }
      if ( !GetFileVersionInfoExW(7u, v3, dwHandle, v7, lpData) )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
          LocalFree(*((HLOCAL *)this + 5));
          *((_QWORD *)this + 5) = 0LL;
          return (unsigned int)Error;
        }
      }
      *((_QWORD *)this + 6) = 0LL;
      dwHandle = 0;
      v10 = GetFileVersionInfoSizeExW(6u, v3, &dwHandle);
      v11 = v10;
      if ( v10 || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        v12 = LocalAlloc(0x40u, v11);
        *((_QWORD *)this + 6) = v12;
        if ( !v12 )
        {
          return (unsigned int)-2147024882;
        }
        if ( GetFileVersionInfoExW(6u, v3, dwHandle, v11, v12) || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          v13 = 2147483646LL;
          v14 = 260LL;
          v15 = (_WORD *)((char *)this + 56);
          do
          {
            if ( !v13 )
            {
              break;
            }
            if ( !*v3 )
            {
              break;
            }
            *v15++ = *v3++;
            --v13;
            --v14;
          }
          while ( v14 );
          v16 = v15 - 1;
          if ( v14 )
          {
            v16 = v15;
          }
          Error = v14 == 0 ? 0x8007007A : 0;
          *v16 = 0;
        }
        else
        {
          LocalFree(*((HLOCAL *)this + 6));
          *((_QWORD *)this + 6) = 0LL;
        }
      }
    }
  }
  return (unsigned int)Error;
}

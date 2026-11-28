/*
 * XREFs of ?CalculateFileChecksum@CCalculateFileChecksum@@UEAAJPEAPEAEPEA_K@Z @ 0x180589470
 * Callers:
 *     ?ValidateFileChecksum@CCalculateFileChecksum@@UEAAJPEBE_K@Z @ 0x180589720 (-ValidateFileChecksum@CCalculateFileChecksum@@UEAAJPEBE_K@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CCalculateFileChecksum::CalculateFileChecksum(
        CCalculateFileChecksum *this,
        unsigned __int8 **a2,
        unsigned __int64 *a3)
{
  __int64 v6; // rdi
  const BYTE *v7; // rsi
  int Error; // ebx
  void *v9; // rcx
  unsigned __int8 *v10; // rdi
  unsigned __int64 v11; // rax
  DWORD pdwDataLen; // [rsp+70h] [rbp+38h] BYREF
  HCRYPTHASH phHash; // [rsp+78h] [rbp+40h] BYREF
  HCRYPTPROV phProv; // [rsp+80h] [rbp+48h] BYREF
  BYTE *pbData; // [rsp+88h] [rbp+50h] BYREF

  *a3 = 0LL;
  *a2 = 0LL;
  LODWORD(v6) = 0;
  v7 = (const BYTE *)MapViewOfFile(*((HANDLE *)this + 2), 4u, 0, 0, *((_QWORD *)this + 3));
  if ( v7 )
  {
    v6 = *((_QWORD *)this + 3);
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  if ( CryptAcquireContextW(&phProv, 0LL, L"Microsoft Enhanced RSA and AES Cryptographic Provider", 0x18u, 0xF0000000) )
  {
    if ( CryptCreateHash(phProv, 0x800Cu, 0LL, 0, &phHash) )
    {
      if ( CryptHashData(phHash, v7, v6, 0) && CryptGetHashParam(phHash, 2u, 0LL, &pdwDataLen, 0) )
      {
        Error = CTCoAllocPolicy::Alloc(v9, 1, pdwDataLen, (void **)&pbData);
        if ( Error < 0 )
        {
          Error = -2147024882;
        }
        else
        {
          v10 = pbData;
          if ( CryptGetHashParam(phHash, 2u, pbData, &pdwDataLen, 0) )
          {
            v11 = pdwDataLen;
            *a2 = v10;
            *a3 = v11;
          }
          else
          {
            Error = ResultFromKnownLastError();
            CoTaskMemFree(v10);
          }
        }
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
      CryptDestroyHash(phHash);
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    CryptReleaseContext(phProv, 0);
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  UnmapViewOfFile(v7);
  return (unsigned int)Error;
}

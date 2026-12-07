/*
 * XREFs of ?_GetHeaderValue@CConnectedSearchTransport@@AEAAJPEAXPEBGPEAPEAG@Z
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall CConnectedSearchTransport::_GetHeaderValue(
        CConnectedSearchTransport *this,
        void *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int Error; // ebx
  unsigned __int16 *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int lpdwIndex; // [rsp+20h] [rbp-10h]
  LPVOID lpBuffer; // [rsp+60h] [rbp+30h] BYREF
  const unsigned __int16 *dwBufferLength; // [rsp+70h] [rbp+40h] BYREF

  dwBufferLength = a3;
  *a4 = 0LL;
  lpBuffer = 0LL;
  Error = _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, L"X-PreferDomain", &lpBuffer);
  if ( Error >= 0 )
  {
    v7 = (unsigned __int16 *)lpBuffer;
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( *((_WORD *)lpBuffer + v8) );
    LODWORD(dwBufferLength) = 2 * v8 + 2;
    if ( HttpQueryInfoW(a2, 0xFFFFu, lpBuffer, (LPDWORD)&dwBufferLength, 0LL) )
    {
      Error = 0;
LABEL_12:
      lpBuffer = 0LL;
      *a4 = v7;
      goto LABEL_13;
    }
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 )
    {
      lpBuffer = 0LL;
      CoTaskMemFree(v7);
      Error = _AllocStringWorker<CTCoAllocPolicy>(
                v10,
                v9,
                L"X-PreferDomain",
                (unsigned __int64)(unsigned int)dwBufferLength >> 1,
                lpdwIndex,
                &lpBuffer);
      if ( Error < 0 )
      {
        goto LABEL_13;
      }
      v7 = (unsigned __int16 *)lpBuffer;
      if ( HttpQueryInfoW(a2, 0xFFFFu, lpBuffer, (LPDWORD)&dwBufferLength, 0LL) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
    }
    if ( Error >= 0 )
    {
      goto LABEL_12;
    }
  }
LABEL_13:
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&lpBuffer);
  return (unsigned int)Error;
}

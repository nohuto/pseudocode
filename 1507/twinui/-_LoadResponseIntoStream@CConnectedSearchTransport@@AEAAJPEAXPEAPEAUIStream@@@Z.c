/*
 * XREFs of ?_LoadResponseIntoStream@CConnectedSearchTransport@@AEAAJPEAXPEAPEAUIStream@@@Z @ 0x18021F008
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18021EB4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     SHCreateMemoryStream @ 0x18021F9A0 (SHCreateMemoryStream.c)
 */

__int64 __fastcall CConnectedSearchTransport::_LoadResponseIntoStream(
        CConnectedSearchTransport *this,
        void *a2,
        struct IStream **a3)
{
  signed int Error; // edi
  void *v6; // rax
  IStream *v7; // rsi
  void *v8; // rbx
  int v9; // eax
  CConnectedSearchTransport *dwNumberOfBytesRead; // [rsp+40h] [rbp+8h] BYREF
  IStream *pstm; // [rsp+50h] [rbp+18h] BYREF

  dwNumberOfBytesRead = this;
  *a3 = 0LL;
  pstm = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pstm);
  Error = SHCreateMemoryStream(0LL, 0LL, &pstm);
  if ( Error >= 0 )
  {
    v6 = operator new[](0x1000uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = pstm;
    v8 = v6;
    if ( v6 )
    {
      while ( 1 )
      {
        LODWORD(dwNumberOfBytesRead) = 0;
        if ( InternetReadFile(a2, v8, 0x1000u, (LPDWORD)&dwNumberOfBytesRead) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromKnownLastError();
          if ( Error < 0 )
            break;
        }
        v9 = (int)dwNumberOfBytesRead;
        if ( (_DWORD)dwNumberOfBytesRead )
        {
          Error = IStream_Write(v7, v8, (ULONG)dwNumberOfBytesRead);
          v9 = (int)dwNumberOfBytesRead;
        }
        if ( Error < 0 )
          break;
        if ( !v9 )
        {
          Error = IStream_Reset(v7);
          break;
        }
      }
    }
    else
    {
      Error = -2147024882;
    }
    operator delete(v8);
    if ( Error >= 0 )
    {
      pstm = 0LL;
      *a3 = v7;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&pstm);
  return (unsigned int)Error;
}

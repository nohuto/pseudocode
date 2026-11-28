/*
 * XREFs of ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x18019620C
 * Callers:
 *     _lambda_78d7c14e4434c261fdd2046853500839_::operator() @ 0x18017A35C (_lambda_78d7c14e4434c261fdd2046853500839_--operator().c)
 *     _lambda_81ba5af4621cc8b50470da6eed93ab58_::operator() @ 0x18017A50C (_lambda_81ba5af4621cc8b50470da6eed93ab58_--operator().c)
 *     _lambda_c2a160b05f5ca89958184f2148a4ae63_::operator() @ 0x18017B274 (_lambda_c2a160b05f5ca89958184f2148a4ae63_--operator().c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall LoggerHelpers::ResponseStreamToString(IStream *pstm, struct IStream *a2, unsigned __int16 **a3)
{
  HRESULT v5; // edi
  ULARGE_INTEGER v6; // rsi
  void *v7; // rax
  _BYTE *v8; // rbx
  ULARGE_INTEGER pui; // [rsp+48h] [rbp+10h] BYREF
  void *v11; // [rsp+50h] [rbp+18h] BYREF

  a2->__vftable = 0LL;
  v5 = IStream_Reset(pstm);
  if ( v5 >= 0 )
  {
    pui.QuadPart = 0LL;
    v5 = IStream_Size(pstm, &pui);
    if ( v5 >= 0 )
    {
      v6 = pui;
      if ( pui.QuadPart )
      {
        v7 = CoTaskMemAlloc(pui.QuadPart + 1);
        v11 = v7;
        v8 = v7;
        if ( v7 )
        {
          v5 = IStream_Read(pstm, v7, v6.LowPart);
          if ( v5 >= 0 )
          {
            v8[v6.QuadPart] = 0;
            v5 = SHAnsiToUnicodeCPAlloc(65001LL, v8, a2);
          }
        }
        else
        {
          v5 = -2147024882;
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v11);
      }
    }
  }
  return (unsigned int)v5;
}

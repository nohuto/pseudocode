/*
 * XREFs of ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x180220880
 * Callers:
 *     _lambda_17c869ea0a5b8140c43a1ba766ca4524_::operator() @ 0x18020A0C0 (_lambda_17c869ea0a5b8140c43a1ba766ca4524_--operator().c)
 *     _lambda_4ccdc46dd1a60f580ceef568e9595706_::operator() @ 0x18020A67C (_lambda_4ccdc46dd1a60f580ceef568e9595706_--operator().c)
 *     _lambda_57845ba8e8d10da107be1886c281a774_::operator() @ 0x18020AAF0 (_lambda_57845ba8e8d10da107be1886c281a774_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LoggerHelpers::ResponseStreamToString(IStream *pstm, struct IStream *a2, unsigned __int16 **a3)
{
  HRESULT v5; // edi
  ULARGE_INTEGER v6; // rsi
  _BYTE *v7; // rax
  _BYTE *v8; // rbx
  ULARGE_INTEGER pui; // [rsp+48h] [rbp+10h] BYREF

  a2->__vftable = 0LL;
  v5 = IStream_Reset(pstm);
  if ( v5 >= 0 )
  {
    v5 = IStream_Size(pstm, &pui);
    if ( v5 >= 0 )
    {
      v6 = pui;
      if ( pui.QuadPart )
      {
        v7 = CoTaskMemAlloc(pui.QuadPart + 1);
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
        CoTaskMemFree(v8);
      }
    }
  }
  return (unsigned int)v5;
}

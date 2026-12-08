/*
 * XREFs of NtGdiIcmBrushInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepIcmQueryBrushBitmap@@YAHAEAVXDCOBJ@@PEAUHBRUSH__@@PEAUtagBITMAPINFO@@PEAXPEAK4PEAH@Z
 *     ?GrepIcmSetBrushBitmap@@YAHAEAVXDCOBJ@@PEAUHBRUSH__@@PEAUtagBITMAPINFO@@PEAX@Z
 *     GreGetBitmapBitsSize
 *     PALLOCNOZ
 */

__int64 __fastcall NtGdiIcmBrushInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8)
{
  __int64 result; // rax
  struct tagBITMAPINFO *v11; // rsi
  __int64 v12; // rbx
  unsigned int BitmapBitsSize; // eax
  unsigned int v14; // [rsp+40h] [rbp-C8h] BYREF
  int v15; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h]
  _QWORD v18[21]; // [rsp+60h] [rbp-A8h] BYREF

  v14 = 0;
  result = PALLOCNOZ(0x428u, 1835231559LL);
  v11 = (struct tagBITMAPINFO *)result;
  v17 = result;
  if ( result )
  {
    if ( a8 )
    {
      if ( a8 != 1 )
      {
        EngSetLastError(0x57u);
LABEL_5:
        LODWORD(v12) = 0;
LABEL_19:
        Win32FreePool(v11);
        return (unsigned int)v12;
      }
      GreProbeAndReadFromUntrustedVa(result, 1064LL, a3, 1064LL, 1LL);
      GreProbeAndReadFromUntrustedVa((__int64)&v14, 4LL, a5, 4LL, 1LL);
      BitmapBitsSize = GreGetBitmapBitsSize(v11);
      if ( !BitmapBitsSize || BitmapBitsSize > v14 )
      {
        goto LABEL_5;
      }
      GreProbeForReadFromUntrustedVa((__int64)a4, BitmapBitsSize, 4LL);
      APIDCOBJ::APIDCOBJ((APIDCOBJ *)v18, a1);
      v12 = v18[0] != 0LL;
      if ( v18[0] )
      {
        LODWORD(v12) = GrepIcmSetBrushBitmap((struct XDCOBJ *)v18, a2, v11, a4);
      }
    }
    else
    {
      v15 = 0;
      v16 = 0;
      if ( a4 )
      {
        GreProbeAndReadFromUntrustedVa((__int64)&v14, 4LL, a5, 4LL, 1LL);
        GreProbeForWriteToUntrustedVa((__int64)a4, v14, 4LL);
      }
      APIDCOBJ::APIDCOBJ((APIDCOBJ *)v18, a1);
      v12 = v18[0] != 0LL;
      if ( v18[0] )
      {
        LODWORD(v12) = GrepIcmQueryBrushBitmap((struct XDCOBJ *)v18, a2, v11, (__int64)a4, &v14, &v16, &v15);
        if ( (_DWORD)v12 )
        {
          GreProbeAndWriteToUntrustedVa(a3, 1064LL, (__int64)v11, 1064LL, 1LL);
          GreProbeAndWriteToUntrustedVa(a5, 4LL, (__int64)&v14, 4LL, 1LL);
          if ( a7 )
          {
            GreProbeAndWriteToUntrustedVa(a7, 4LL, (__int64)&v15, 4LL, 1LL);
          }
          if ( a6 )
          {
            GreProbeAndWriteToUntrustedVa(a6, 4LL, (__int64)&v16, 4LL, 1LL);
          }
        }
      }
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v18);
    goto LABEL_19;
  }
  return result;
}

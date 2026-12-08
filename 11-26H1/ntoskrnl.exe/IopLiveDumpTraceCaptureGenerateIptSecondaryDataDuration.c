/*
 * XREFs of IopLiveDumpTraceCaptureGenerateIptSecondaryDataDuration
 * Callers:
 *     IopLiveDumpGenerateIptSecondaryData
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char __fastcall IopLiveDumpTraceCaptureGenerateIptSecondaryDataDuration(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp-19h] BYREF
  _QWORD v7[3]; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v8[32]; // [rsp+50h] [rbp+7h] BYREF
  __int64 *v9; // [rsp+70h] [rbp+27h]
  __int64 v10; // [rsp+78h] [rbp+2Fh]
  _QWORD *v11; // [rsp+80h] [rbp+37h]
  __int64 v12; // [rsp+88h] [rbp+3Fh]
  __int64 v13; // [rsp+B8h] [rbp+6Fh] BYREF

  v13 = a2;
  LOBYTE(v3) = IopLiveDumpIsTracingEnabled();
  if ( (_BYTE)v3 )
  {
    if ( !*(_DWORD *)(v4 + 424) )
    {
      v3 = *(_DWORD *)(v4 + 320);
      if ( (v3 & 1) != 0 )
      {
        v7[2] = 8LL;
        v7[1] = &v13;
        LOBYTE(v3) = IopLiveDumpTrace();
        if ( (unsigned int)dword_140E06D80 > 5 )
        {
          LOBYTE(v3) = tlgKeywordOn((__int64)&dword_140E06D80, 0x400000000000LL);
          if ( (_BYTE)v3 )
          {
            v6 = 0x1000000LL;
            v9 = &v6;
            v7[0] = v13;
            v10 = 8LL;
            v11 = v7;
            v12 = 8LL;
            LOBYTE(v3) = tlgWriteTransfer_EtwWriteTransfer(&dword_140E06D80, byte_140048A93, a1 + 968, a1 + 952, 4, v8);
          }
        }
      }
    }
  }
  return v3;
}

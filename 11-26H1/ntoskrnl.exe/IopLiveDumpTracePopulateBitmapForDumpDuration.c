/*
 * XREFs of IopLiveDumpTracePopulateBitmapForDumpDuration
 * Callers:
 *     IopLiveDumpPopulateBitmapForDump
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char __fastcall IopLiveDumpTracePopulateBitmapForDumpDuration(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp-59h] BYREF
  __int64 v8; // [rsp+38h] [rbp-51h] BYREF
  _QWORD v9[6]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v10[32]; // [rsp+70h] [rbp-19h] BYREF
  __int64 *v11; // [rsp+90h] [rbp+7h]
  __int64 v12; // [rsp+98h] [rbp+Fh]
  __int64 *v13; // [rsp+A0h] [rbp+17h]
  __int64 v14; // [rsp+A8h] [rbp+1Fh]
  _QWORD *v15; // [rsp+B0h] [rbp+27h]
  __int64 v16; // [rsp+B8h] [rbp+2Fh]
  __int64 v17; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v18; // [rsp+100h] [rbp+77h] BYREF

  v18 = a3;
  v17 = a2;
  LOBYTE(v4) = IopLiveDumpIsTracingEnabled();
  if ( (_BYTE)v4 )
  {
    if ( !*(_DWORD *)(v5 + 424) )
    {
      v4 = *(_DWORD *)(v5 + 320);
      if ( (v4 & 1) != 0 )
      {
        v9[2] = 8LL;
        v9[1] = &v17;
        v9[4] = 8LL;
        v9[3] = &v18;
        LOBYTE(v4) = IopLiveDumpTrace();
        if ( (unsigned int)dword_140E06D80 > 5 )
        {
          LOBYTE(v4) = tlgKeywordOn((__int64)&dword_140E06D80, 0x400000000000LL);
          if ( (_BYTE)v4 )
          {
            v7 = 0x1000000LL;
            v11 = &v7;
            v8 = v17;
            v12 = 8LL;
            v13 = &v8;
            v9[0] = v18;
            v15 = v9;
            v14 = 8LL;
            v16 = 8LL;
            LOBYTE(v4) = tlgWriteTransfer_EtwWriteTransfer(&dword_140E06D80, byte_140048BFB, a1 + 968, a1 + 952, 5, v10);
          }
        }
      }
    }
  }
  return v4;
}

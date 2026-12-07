/*
 * XREFs of ViPtCaptureStackTraceCallout
 * Callers:
 *     ViPtLogPoolTraceWrapper
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlCaptureStackBackTrace
 */

void __fastcall ViPtCaptureStackTraceCallout(_DWORD *Parameter)
{
  USHORT v2; // ax
  int v3; // r8d
  __int64 v4; // rdx
  _OWORD *v5; // rax
  PVOID *v6; // rcx
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  int v14; // eax
  ULONG BackTraceHash[4]; // [rsp+20h] [rbp-1B8h] BYREF
  PVOID BackTrace[50]; // [rsp+30h] [rbp-1A8h] BYREF

  memset_0(BackTrace, 0, sizeof(BackTrace));
  BackTraceHash[0] = 0;
  v2 = RtlCaptureStackBackTrace(4u, 0x32u, BackTrace, BackTraceHash);
  v3 = v2;
  if ( v2 )
  {
    v4 = 3LL;
    v5 = Parameter + 6;
    v6 = BackTrace;
    do
    {
      v7 = *((_OWORD *)v6 + 1);
      *v5 = *(_OWORD *)v6;
      v8 = *((_OWORD *)v6 + 2);
      v5[1] = v7;
      v9 = *((_OWORD *)v6 + 3);
      v5[2] = v8;
      v10 = *((_OWORD *)v6 + 4);
      v5[3] = v9;
      v11 = *((_OWORD *)v6 + 5);
      v5[4] = v10;
      v12 = *((_OWORD *)v6 + 6);
      v5[5] = v11;
      v13 = *((_OWORD *)v6 + 7);
      v6 += 16;
      v5[6] = v12;
      v5[7] = v13;
      v5 += 8;
      --v4;
    }
    while ( v4 );
    *v5 = *(_OWORD *)v6;
    Parameter[106] = BackTraceHash[0];
    v14 = v3;
  }
  else
  {
    v14 = 0;
  }
  Parameter[107] = v14;
}

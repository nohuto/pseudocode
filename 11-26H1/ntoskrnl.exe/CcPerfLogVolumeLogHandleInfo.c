/*
 * XREFs of CcPerfLogVolumeLogHandleInfo
 * Callers:
 *     CcPerfLogLoggedStreamsStats
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall CcPerfLogVolumeLogHandleInfo(__int64 a1, char a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v6; // eax
  _QWORD v7[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  int v9; // [rsp+48h] [rbp-28h]
  int v10; // [rsp+4Ch] [rbp-24h]
  __int64 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]

  v11 = a5;
  v12 = a6;
  v8 = a1;
  v10 = a3;
  v13 = a4;
  v6 = (a2 & 1) != 0;
  v9 = v6;
  if ( (a2 & 2) != 0 )
  {
    v6 |= 2u;
    v9 = v6;
  }
  if ( (a2 & 4) != 0 )
  {
    v6 |= 4u;
    v9 = v6;
  }
  if ( (a2 & 0x10) != 0 )
  {
    v6 |= 0x10u;
    v9 = v6;
  }
  if ( (a2 & 8) != 0 )
  {
    v9 = v6 | 8;
  }
  v7[1] = 40LL;
  v7[0] = &v8;
  EtwTraceKernelEvent((__int64)v7, 1u, 0x80020000, 5645, 0x501902u);
}

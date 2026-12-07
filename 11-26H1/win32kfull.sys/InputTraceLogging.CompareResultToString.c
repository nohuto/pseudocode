/*
 * XREFs of ?CompareResultToString@InputTraceLogging@@CAPEBDW4InputTracing_MonitorTopologyCompareResult@@PEAD_K@Z
 * Callers:
 *     ?TopologyChanged@DesktopRecalc@InputTraceLogging@@SAXIIIIIIIPEBD0@Z
 * Callees:
 *     ??R_lambda_e36e1a1cbf6c4e391c9226bcff801e2f_@@QEBA@PEBD@Z
 */

const char *__fastcall InputTraceLogging::CompareResultToString(int a1, _BYTE *a2, __int64 a3)
{
  char v3; // bl
  __int64 v5; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 *v6[3]; // [rsp+28h] [rbp-18h] BYREF
  _BYTE *v7; // [rsp+58h] [rbp+18h] BYREF
  __int64 v8; // [rsp+60h] [rbp+20h] BYREF

  v8 = a3;
  v7 = a2;
  v5 = 64LL;
  v3 = a1;
  if ( !a1 )
  {
    return "Identical";
  }
  *a2 = 0;
  v6[0] = (unsigned __int64 *)&v8;
  v6[1] = (unsigned __int64 *)&v5;
  v6[2] = (unsigned __int64 *)&v7;
  v8 = 0LL;
  if ( (a1 & 1) != 0 )
  {
    _lambda_e36e1a1cbf6c4e391c9226bcff801e2f_::operator()(v6, "MonCount");
  }
  if ( (v3 & 2) != 0 )
  {
    _lambda_e36e1a1cbf6c4e391c9226bcff801e2f_::operator()(v6, "MonPos");
  }
  if ( (v3 & 4) != 0 )
  {
    _lambda_e36e1a1cbf6c4e391c9226bcff801e2f_::operator()(v6, "MonSize");
  }
  if ( (v3 & 8) != 0 )
  {
    _lambda_e36e1a1cbf6c4e391c9226bcff801e2f_::operator()(v6, "MonDpi");
  }
  if ( (v3 & 0x10) != 0 )
  {
    _lambda_e36e1a1cbf6c4e391c9226bcff801e2f_::operator()(v6, "WorkArea");
  }
  if ( (v3 & 0x20) != 0 )
  {
    _lambda_e36e1a1cbf6c4e391c9226bcff801e2f_::operator()(v6, "DispHash");
  }
  return v7;
}

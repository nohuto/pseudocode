/*
 * XREFs of ??R_lambda_e36e1a1cbf6c4e391c9226bcff801e2f_@@QEBA@PEBD@Z
 * Callers:
 *     ?CompareResultToString@InputTraceLogging@@CAPEBDW4InputTracing_MonitorTopologyCompareResult@@PEAD_K@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall _lambda_e36e1a1cbf6c4e391c9226bcff801e2f_::operator()(unsigned __int64 **a1, char *a2)
{
  char *v2; // r11
  unsigned __int64 v3; // r10
  char i; // dl
  unsigned __int64 v5; // r8
  unsigned __int64 result; // rax

  v2 = a2;
  v3 = **a1;
  if ( v3 && v3 < *a1[1] - 1 )
  {
    *(_BYTE *)(v3 + *a1[2]) = 124;
    ++**a1;
  }
  for ( i = *a2; i; i = *v2 )
  {
    v5 = **a1;
    if ( v5 >= *a1[1] - 1 )
    {
      break;
    }
    ++v2;
    *(_BYTE *)(v5 + *a1[2]) = i;
    ++**a1;
  }
  result = **a1;
  *(_BYTE *)(*a1[2] + result) = 0;
  return result;
}

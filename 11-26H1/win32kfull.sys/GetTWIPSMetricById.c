/*
 * XREFs of ?GetTWIPSMetricById@@YAHPEAU_UNICODE_STRING@@IH@Z
 * Callers:
 *     SetIconMetrics
 *     SetMinMetrics
 *     xxxSetWindowNCMetrics
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTWIPSMetricById(struct _UNICODE_STRING *a1, unsigned int a2, unsigned int a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v8; // [rsp+28h] [rbp-10h]
  int v9; // [rsp+58h] [rbp+20h] BYREF

  LODWORD(v8) = 0;
  v9 = 0;
  FastGetProfileIntFromID((__int64)a1, 23LL, a2, a3, (__int64)&v9, v8);
  v6 = v9;
  if ( v9 < 0 )
  {
    return (unsigned int)((int)(720
                              - v6
                              * *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 21040) + 6998LL))
                        / 1440);
  }
  return v6;
}

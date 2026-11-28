/*
 * XREFs of Template_jqzq @ 0x1800B9738
 * Callers:
 *     PerfpEnumerateInstances @ 0x1800735A0 (PerfpEnumerateInstances.c)
 *     PerfpValidateCounter @ 0x1800737C4 (PerfpValidateCounter.c)
 *     PerfpNotifyAndCollect @ 0x180073A6C (PerfpNotifyAndCollect.c)
 * Callees:
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

ULONG __fastcall Template_jqzq(__int64 a1, __int64 a2, __int64 a3, int a4, const wchar_t *a5, char a6)
{
  __int64 v6; // rax
  int v7; // edx
  const wchar_t *v8; // rax
  _QWORD v10[5]; // [rsp+20h] [rbp-50h] BYREF
  int v11; // [rsp+48h] [rbp-28h]
  int v12; // [rsp+4Ch] [rbp-24h]
  char *v13; // [rsp+50h] [rbp-20h]
  __int64 v14; // [rsp+58h] [rbp-18h]
  int v15; // [rsp+98h] [rbp+28h] BYREF

  v15 = a4;
  v10[0] = a3;
  v10[1] = 16LL;
  v10[2] = &v15;
  v10[3] = 4LL;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v11 = v7;
  v12 = 0;
  v8 = L"NULL";
  if ( a5 )
    v8 = a5;
  v14 = 4LL;
  v10[4] = v8;
  v13 = &a6;
  return EtwEventWrite(Microsoft_Windows_Diagnosis_PCWHandle, &PreCallback, 4u, (PEVENT_DATA_DESCRIPTOR)v10);
}

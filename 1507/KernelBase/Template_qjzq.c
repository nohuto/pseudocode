/*
 * XREFs of Template_qjzq @ 0x1800B8F6C
 * Callers:
 *     PerfCreateInstance @ 0x180061CC0 (PerfCreateInstance.c)
 *     PerfDeleteInstance @ 0x180070B20 (PerfDeleteInstance.c)
 *     PerfQueryInstance @ 0x1800B8E30 (PerfQueryInstance.c)
 * Callees:
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qjzq(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, __int64 a4, const wchar_t *a5, char a6)
{
  __int64 v7; // rax
  int v8; // edx
  const wchar_t *v9; // rax
  _QWORD v11[5]; // [rsp+20h] [rbp-50h] BYREF
  int v12; // [rsp+48h] [rbp-28h]
  int v13; // [rsp+4Ch] [rbp-24h]
  char *v14; // [rsp+50h] [rbp-20h]
  __int64 v15; // [rsp+58h] [rbp-18h]
  int v16; // [rsp+90h] [rbp+20h] BYREF

  v16 = a3;
  v11[0] = &v16;
  v11[2] = a4;
  v11[1] = 4LL;
  v11[3] = 16LL;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v12 = v8;
  v13 = 0;
  v9 = L"NULL";
  if ( a5 )
    v9 = a5;
  v15 = 4LL;
  v11[4] = v9;
  v14 = &a6;
  return EtwEventWrite(Microsoft_Windows_Diagnosis_PCWHandle, a2, 4u, (PEVENT_DATA_DESCRIPTOR)v11);
}

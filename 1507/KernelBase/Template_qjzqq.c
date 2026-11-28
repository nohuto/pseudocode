/*
 * XREFs of Template_qjzqq @ 0x1800B9024
 * Callers:
 *     PerfSetCounterRefValue @ 0x180070E30 (PerfSetCounterRefValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x180072D10 (PerfIncrementULongLongCounterValue.c)
 *     PerfSetULongLongCounterValue @ 0x1800749C0 (PerfSetULongLongCounterValue.c)
 *     PerfSetULongCounterValue @ 0x180075690 (PerfSetULongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x1800B8BC0 (PerfDecrementULongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1800B8C90 (PerfDecrementULongLongCounterValue.c)
 *     PerfIncrementULongCounterValue @ 0x1800B8D60 (PerfIncrementULongCounterValue.c)
 * Callees:
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qjzqq(__int64 a1, __int64 a2, int a3, __int64 a4, const wchar_t *a5, char a6, char a7)
{
  __int64 v7; // rax
  int v8; // edx
  const wchar_t *v9; // rax
  _QWORD v11[5]; // [rsp+20h] [rbp-60h] BYREF
  int v12; // [rsp+48h] [rbp-38h]
  int v13; // [rsp+4Ch] [rbp-34h]
  char *v14; // [rsp+50h] [rbp-30h]
  __int64 v15; // [rsp+58h] [rbp-28h]
  char *v16; // [rsp+60h] [rbp-20h]
  __int64 v17; // [rsp+68h] [rbp-18h]
  int v18; // [rsp+A0h] [rbp+20h] BYREF

  v18 = a3;
  v11[0] = &v18;
  v11[1] = 4LL;
  v11[2] = a4;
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
  v17 = 4LL;
  v14 = &a6;
  v16 = &a7;
  return EtwEventWrite(Microsoft_Windows_Diagnosis_PCWHandle, &DataError, 5u, (PEVENT_DATA_DESCRIPTOR)v11);
}

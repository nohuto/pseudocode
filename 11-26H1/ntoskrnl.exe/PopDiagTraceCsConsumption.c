/*
 * XREFs of PopDiagTraceCsConsumption
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     __security_check_cookie
 *     EtwWrite
 */

NTSTATUS __fastcall PopDiagTraceCsConsumption(int *a1)
{
  unsigned __int64 v1; // r8
  int v2; // eax
  unsigned int v3; // r9d
  char v4; // r10
  __int64 v5; // rdx
  __int64 v6; // rcx
  char *v7; // rax
  __int64 v9; // r11
  __int128 v10; // [rsp+30h] [rbp-9h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[4]; // [rsp+40h] [rbp+7h] BYREF

  v1 = *((_QWORD *)a1 + 4);
  v2 = *a1;
  v3 = a1[14];
  v4 = *((_BYTE *)a1 + 136);
  v10 = 0LL;
  LODWORD(v10) = v2;
  WORD2(v10) = v1 / 0x3938700;
  if ( v1 )
  {
    v9 = *((_QWORD *)a1 + 18);
    BYTE6(v10) = 100LL * *((_QWORD *)a1 + 5) / v1;
    BYTE7(v10) = 100LL * *((_QWORD *)a1 + 6) / v1;
    BYTE10(v10) = 100LL * *((_QWORD *)a1 + 8) / v1;
    BYTE11(v10) = 100LL * *((_QWORD *)a1 + 9) / v1;
    BYTE13(v10) = 100LL * *((_QWORD *)a1 + 11) / v1;
    BYTE14(v10) = 100LL * *((_QWORD *)a1 + 12) / v1;
    if ( v9 == -1 )
    {
      HIBYTE(v10) = -1;
    }
    else
    {
      HIBYTE(v10) = 100 * v9 / v1;
    }
  }
  BYTE12(v10) = v4;
  if ( v3 > 0xFFFF )
  {
    LOWORD(v3) = -1;
  }
  v5 = 0LL;
  WORD4(v10) = v3;
  do
  {
    v6 = (unsigned int)v5;
    v7 = (char *)&UserData[-1] + 4 * v5;
    v5 = (unsigned int)(v5 + 1);
    UserData[v6].Ptr = (ULONGLONG)v7;
    *(_QWORD *)&UserData[v6].Size = 4LL;
  }
  while ( (unsigned int)v5 < 4 );
  return EtwWrite(PopDiagHandle, &POP_ETW_EVENT_CS_CONSUMPTION_PERFTRACK, 0LL, 4u, UserData);
}

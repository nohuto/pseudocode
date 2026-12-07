/*
 * XREFs of PpmEventTraceExpectedUtility
 * Callers:
 *     PpmPerfApplyProcessorState
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

char __fastcall PpmEventTraceExpectedUtility(__int64 a1)
{
  const EVENT_DESCRIPTOR *v2; // rdi
  int *v3; // rax
  __int64 v4; // rax
  unsigned int v5; // ecx
  unsigned __int64 v6; // r8
  unsigned int v7; // edx
  int v8; // eax
  int v9; // edx
  int v11; // [rsp+40h] [rbp-59h] BYREF
  int v12; // [rsp+44h] [rbp-55h] BYREF
  int v13; // [rsp+48h] [rbp-51h] BYREF
  int v14; // [rsp+4Ch] [rbp-4Dh] BYREF
  unsigned int v15; // [rsp+50h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-39h] BYREF
  int *v17; // [rsp+70h] [rbp-29h]
  __int64 v18; // [rsp+78h] [rbp-21h]
  int *v19; // [rsp+80h] [rbp-19h]
  __int64 v20; // [rsp+88h] [rbp-11h]
  int *v21; // [rsp+90h] [rbp-9h]
  __int64 v22; // [rsp+98h] [rbp-1h]
  unsigned int *v23; // [rsp+A0h] [rbp+7h]
  __int64 v24; // [rsp+A8h] [rbp+Fh]
  int *v25; // [rsp+B0h] [rbp+17h]
  __int64 v26; // [rsp+B8h] [rbp+1Fh]

  v15 = 0;
  v12 = 0;
  v14 = 0;
  v13 = 0;
  v11 = 0;
  if ( *(_BYTE *)(a1 + 72) )
  {
    v2 = &PPM_ETW_EXPECTED_UTILITY;
    LOWORD(v11) = *(unsigned __int8 *)(a1 - 35184);
    BYTE2(v11) = *(_BYTE *)(a1 - 35183);
    v26 = 3LL;
  }
  else
  {
    v2 = (const EVENT_DESCRIPTOR *)PPM_ETW_EXPECTED_UTILITY_HV;
    v11 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 20LL);
    v26 = 4LL;
  }
  v3 = &v11;
  v25 = &v11;
  if ( PpmEtwRegistered )
  {
    LOBYTE(v3) = EtwEventEnabled(PpmEtwHandle, v2);
    if ( (_BYTE)v3 )
    {
      *(_QWORD *)&UserData.Size = 8LL;
      UserData.Ptr = (ULONGLONG)&PpmCheckTime;
      v4 = *(_QWORD *)(a1 + 8);
      if ( v4 )
      {
        v5 = *(_DWORD *)(v4 + 80);
      }
      else
      {
        v5 = 100;
      }
      v15 = v5;
      v6 = PpmCheckPeriod / 0x2710uLL;
      v7 = ((unsigned int)(PpmCheckPeriod / 0x2710uLL) * (*(_DWORD *)(a1 + 40) / v5) + 50) / 0x64;
      v12 = v7;
      if ( v7 > (unsigned int)(PpmCheckPeriod / 0x2710uLL) )
      {
        v12 = PpmCheckPeriod / 0x2710uLL;
        v8 = 0;
        v9 = v7 - v6;
      }
      else
      {
        v8 = v6 - v7;
        v9 = 0;
      }
      v13 = v8;
      v14 = v9;
      v17 = &v13;
      v18 = 4LL;
      v19 = &v12;
      v21 = &v14;
      v23 = &v15;
      v20 = 4LL;
      v22 = 4LL;
      v24 = 4LL;
      LOBYTE(v3) = EtwWriteEx(PpmEtwHandle, v2, 0LL, 0, 0LL, 0LL, 6u, &UserData);
    }
  }
  return (char)v3;
}

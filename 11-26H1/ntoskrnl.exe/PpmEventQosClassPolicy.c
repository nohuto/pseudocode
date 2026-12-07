/*
 * XREFs of PpmEventQosClassPolicy
 * Callers:
 *     PpmEventTraceControlCallback
 *     PpmPerfCalculateQosClassPolicies
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

char __fastcall PpmEventQosClassPolicy(__int64 a1, char a2)
{
  const EVENT_DESCRIPTOR *v2; // rbx
  const EVENT_DESCRIPTOR *v3; // rax
  unsigned int v5; // ecx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v9; // [rsp+30h] [rbp-39h] BYREF
  int v10; // [rsp+34h] [rbp-35h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v11[2]; // [rsp+38h] [rbp-31h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-9h] BYREF
  int *v13; // [rsp+70h] [rbp+7h]
  __int64 v14; // [rsp+78h] [rbp+Fh]
  __int64 v15; // [rsp+80h] [rbp+17h]
  __int64 v16; // [rsp+88h] [rbp+1Fh]
  int *v17; // [rsp+90h] [rbp+27h]
  __int64 v18; // [rsp+98h] [rbp+2Fh]
  struct _EVENT_DATA_DESCRIPTOR *v19; // [rsp+A0h] [rbp+37h]
  __int64 v20; // [rsp+A8h] [rbp+3Fh]

  v2 = (const EVENT_DESCRIPTOR *)PPM_ETW_PERF_QOS_CLASS_POLICY_RUNDOWN_V2;
  v10 = 0;
  v9 = 0;
  v3 = &PPM_ETW_PERF_QOS_CLASS_POLICY_V2;
  if ( !a2 )
  {
    v2 = &PPM_ETW_PERF_QOS_CLASS_POLICY_V2;
  }
  memset(v11, 0, 31);
  if ( PpmEtwRegistered )
  {
    LOBYTE(v3) = EtwEventEnabled(PpmEtwHandle, v2);
    if ( (_BYTE)v3 )
    {
      *(_QWORD *)&UserData.Size = 4LL;
      UserData.Ptr = a1 + 448;
      LODWORD(v3) = 0;
      v5 = 0;
      v9 = 0;
      do
      {
        v14 = 4LL;
        v13 = &v9;
        v16 = 4LL;
        v6 = v5;
        v15 = a1 + 4 * ((unsigned int)v3 + 206LL);
        v7 = 5LL * v5;
        v10 = *(unsigned __int16 *)(a1 + 2 * v6 + 852);
        v17 = &v10;
        v18 = 4LL;
        *(_DWORD *)((char *)&v11[0].Reserved2 + 1) = *(unsigned __int8 *)(a1 + 8 * v7 + 569);
        *(_DWORD *)((char *)&v11[0].Ptr + 6) = *(_DWORD *)(a1 + 8 * v7 + 560);
        BYTE2(v11[0].Size) = *(_BYTE *)(a1 + 8 * v7 + 564);
        BYTE4(v11[1].Ptr) = *(_BYTE *)(a1 + 8 * v7 + 571);
        *(_WORD *)((char *)&v11[1].Reserved + 1) = *(_WORD *)(a1 + 8 * v7 + 572);
        WORD1(v11[0].Ptr) = *(_WORD *)(a1 + 8 * v7 + 548);
        *(_WORD *)((char *)&v11[1].Size + 3) = *(_WORD *)(a1 + 8 * v7 + 556);
        LOWORD(v11[0].Ptr) = *(_WORD *)(a1 + 8 * v7 + 544);
        WORD2(v11[0].Ptr) = *(_WORD *)(a1 + 8 * v7 + 552);
        BYTE3(v11[1].Ptr) = *(_BYTE *)(a1 + 8 * v7 + 570);
        *(ULONG *)((char *)&v11[0].Size + 3) = *(unsigned __int8 *)(a1 + 8 * v7 + 568);
        *(_DWORD *)((char *)&v11[1].Ptr + 5) = *(unsigned __int8 *)(a1 + 8 * v7 + 577);
        BYTE1(v11[1].Size) = *(_BYTE *)(a1 + 8 * v7 + 576);
        BYTE2(v11[1].Size) = *(_BYTE *)(a1 + 8 * v7 + 580);
        v19 = v11;
        v20 = 31LL;
        EtwWrite(PpmEtwHandle, v2, 0LL, 5u, &UserData);
        LODWORD(v3) = v9 + 1;
        v9 = (int)v3;
        v5 = (unsigned int)v3;
      }
      while ( (unsigned int)v3 < 7 );
    }
  }
  return (char)v3;
}

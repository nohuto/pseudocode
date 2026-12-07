/*
 * XREFs of EtwpPsProvTraceProcess
 * Callers:
 *     EtwpPsProvProcessEnumCallback
 *     EtwpWriteProcessEvent
 * Callees:
 *     __security_check_cookie
 *     EtwpQueryProcessEnabledSecurityMitigations
 *     EtwWrite
 *     ExFreePoolWithTag
 *     memset_0
 *     MmGetProcessPartitionId
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObGetProcessHandleCount
 *     PsGetSessionId
 *     PsLookupProcessByProcessId
 *     PsQueryStatisticsProcess
 *     PsReferencePrimaryTokenWithTag
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfW
 *     SeQueryInformationToken
 *     SeQueryTokenIntegrity
 */

NTSTATUS __fastcall EtwpPsProvTraceProcess(__int64 a1, char a2, unsigned int *a3, int *a4, __int16 a5)
{
  NTSTATUS result; // eax
  __int64 v10; // rdi
  const EVENT_DESCRIPTOR *v11; // r15
  void *v12; // rcx
  int v13; // r9d
  void *v14; // r14
  int v15; // eax
  UNICODE_STRING *p_DestinationString; // rax
  unsigned int Length; // ecx
  unsigned int v18; // eax
  unsigned __int16 ProcessPartitionId; // ax
  ULONG v20; // r9d
  void *v21; // r14
  int v22; // eax
  int v23; // eax
  __int64 v24; // rcx
  int v25; // ecx
  __int64 v26; // rax
  __int64 v27; // rbx
  __int16 v28; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+34h] [rbp-CCh] BYREF
  int v30; // [rsp+38h] [rbp-C8h] BYREF
  PVOID TokenInformation; // [rsp+40h] [rbp-C0h] BYREF
  int ProcessHandleCount; // [rsp+48h] [rbp-B8h] BYREF
  int v33; // [rsp+4Ch] [rbp-B4h] BYREF
  int v34; // [rsp+50h] [rbp-B0h] BYREF
  int v35; // [rsp+54h] [rbp-ACh] BYREF
  int v36; // [rsp+58h] [rbp-A8h] BYREF
  int v37; // [rsp+5Ch] [rbp-A4h] BYREF
  int SessionId; // [rsp+60h] [rbp-A0h] BYREF
  int v39; // [rsp+64h] [rbp-9Ch] BYREF
  int ProcessEnabledSecurityMitigations; // [rsp+68h] [rbp-98h] BYREF
  int v41; // [rsp+6Ch] [rbp-94h] BYREF
  PEPROCESS Process; // [rsp+70h] [rbp-90h] BYREF
  int v43; // [rsp+78h] [rbp-88h] BYREF
  __int64 v44; // [rsp+80h] [rbp-80h] BYREF
  __int64 v45; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 CycleTime; // [rsp+90h] [rbp-70h] BYREF
  PVOID P; // [rsp+98h] [rbp-68h] BYREF
  _SID_AND_ATTRIBUTES IntegritySA; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v50[3]; // [rsp+C0h] [rbp-40h] BYREF
  char v51; // [rsp+D8h] [rbp-28h] BYREF
  int v52; // [rsp+E8h] [rbp-18h]
  int v53; // [rsp+ECh] [rbp-14h]
  int v54; // [rsp+F0h] [rbp-10h]
  int v55; // [rsp+F4h] [rbp-Ch]
  __int64 v56; // [rsp+100h] [rbp+0h]
  __int64 v57; // [rsp+108h] [rbp+8h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+130h] [rbp+30h] BYREF
  __int64 v59; // [rsp+140h] [rbp+40h]
  __int64 v60; // [rsp+148h] [rbp+48h]
  __int64 v61; // [rsp+150h] [rbp+50h]
  __int64 v62; // [rsp+158h] [rbp+58h]
  int *v63; // [rsp+160h] [rbp+60h]
  __int64 v64; // [rsp+168h] [rbp+68h]
  unsigned __int64 *p_CycleTime; // [rsp+170h] [rbp+70h]
  __int64 v66; // [rsp+178h] [rbp+78h]
  int *p_SessionId; // [rsp+180h] [rbp+80h]
  __int64 v68; // [rsp+188h] [rbp+88h]
  int *p_ProcessHandleCount; // [rsp+190h] [rbp+90h]
  __int64 v70; // [rsp+198h] [rbp+98h]
  int *v71; // [rsp+1A0h] [rbp+A0h]
  __int64 v72; // [rsp+1A8h] [rbp+A8h]
  int *v73; // [rsp+1B0h] [rbp+B0h]
  __int64 v74; // [rsp+1B8h] [rbp+B8h]
  char *Sid; // [rsp+1C0h] [rbp+C0h]
  __int64 v76; // [rsp+1C8h] [rbp+C8h]
  wchar_t *Buffer; // [rsp+1D0h] [rbp+D0h]
  __int64 v78; // [rsp+1D8h] [rbp+D8h]
  __int64 *v79; // [rsp+1E0h] [rbp+E0h]
  __int64 v80; // [rsp+1E8h] [rbp+E8h]
  int *v81; // [rsp+1F0h] [rbp+F0h]
  __int64 v82; // [rsp+1F8h] [rbp+F8h]
  int *v83; // [rsp+200h] [rbp+100h]
  __int64 v84; // [rsp+208h] [rbp+108h]
  unsigned int *v85; // [rsp+210h] [rbp+110h]
  __int64 v86; // [rsp+218h] [rbp+118h]
  unsigned int *v87; // [rsp+220h] [rbp+120h]
  unsigned int v88; // [rsp+228h] [rbp+128h]
  int v89; // [rsp+22Ch] [rbp+12Ch]
  int *p_ProcessEnabledSecurityMitigations; // [rsp+230h] [rbp+130h]
  __int64 v91; // [rsp+238h] [rbp+138h]
  int *v92; // [rsp+240h] [rbp+140h]
  __int64 v93; // [rsp+248h] [rbp+148h]
  __int16 *v94; // [rsp+250h] [rbp+150h]
  __int64 v95; // [rsp+258h] [rbp+158h]
  wchar_t pszDest[16]; // [rsp+260h] [rbp+160h] BYREF

  v30 = 0;
  v37 = 0;
  SessionId = 0;
  v29 = 0;
  ProcessHandleCount = 0;
  v44 = 0LL;
  v45 = 0LL;
  result = (unsigned int)memset_0(v50, 0, 0x68uLL);
  v10 = -1LL;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  CycleTime = -1LL;
  v39 = -1;
  ProcessEnabledSecurityMitigations = 0;
  v41 = 0;
  v28 = 0;
  DestinationString = 0LL;
  IntegritySA = 0LL;
  switch ( a5 )
  {
    case 769:
      v11 = &ProcessStart;
      break;
    case 770:
      v11 = (const EVENT_DESCRIPTOR *)ProcessStop;
      break;
    case 771:
      v11 = (const EVENT_DESCRIPTOR *)ProcessRundown;
      break;
    default:
      return result;
  }
  v43 = *(_DWORD *)(a1 + 464);
  UserData.Ptr = (ULONGLONG)&v43;
  v59 = a1 + 1656;
  v61 = a1 + 504;
  *(_QWORD *)&UserData.Size = 4LL;
  v60 = 8LL;
  v62 = 8LL;
  if ( ((a5 - 769) & 0xFFFD) != 0 )
  {
    v20 = 3;
    if ( a5 == 770 )
    {
      TokenInformation = 0LL;
      PsQueryStatisticsProcess(a1, v50);
      v64 = 8LL;
      v63 = (int *)(a1 + 1472);
      p_CycleTime = (unsigned __int64 *)(a1 + 1364);
      v66 = 4LL;
      v21 = (void *)PsReferencePrimaryTokenWithTag(a1, 0x746C6644u);
      if ( SeQueryInformationToken(v21, TokenElevationType, &TokenInformation) >= 0 )
      {
        if ( *(_DWORD *)TokenInformation == 1 )
        {
          Process = 0LL;
          if ( SeQueryInformationToken(v21, TokenElevation, (PVOID *)&Process) >= 0 )
          {
            v29 = Process->Header.LockNV != 0 ? 1 : 4;
          }
          if ( Process )
          {
            ExFreePoolWithTag(Process, 0);
          }
        }
        else
        {
          v29 = *(_DWORD *)TokenInformation;
        }
      }
      ObFastDereferenceObject((signed __int64 *)(a1 + 584), (ULONG_PTR)v21, 0x746C6644u);
      if ( TokenInformation )
      {
        ExFreePoolWithTag(TokenInformation, 0);
      }
      v68 = 4LL;
      p_SessionId = &v29;
      ProcessHandleCount = ObGetProcessHandleCount((_EX_RUNDOWN_REF *)a1, 0LL);
      v70 = 4LL;
      p_ProcessHandleCount = &ProcessHandleCount;
      v44 = *(_QWORD *)(a1 + 984) << 12;
      v71 = (int *)&v44;
      v45 = *(_QWORD *)(a1 + 992) << 12;
      v73 = (int *)&v45;
      Sid = &v51;
      v22 = v52;
      if ( v53 )
      {
        v22 = -1;
      }
      v72 = 8LL;
      v33 = v22;
      Buffer = (wchar_t *)&v33;
      v23 = v54;
      if ( v55 )
      {
        v23 = -1;
      }
      v74 = 8LL;
      v24 = v56 >> 10;
      v34 = v23;
      v79 = (__int64 *)&v34;
      v56 = v24;
      v76 = 8LL;
      if ( HIDWORD(v24) )
      {
        LODWORD(v24) = -1;
      }
      v81 = &v35;
      v35 = v24;
      v57 >>= 10;
      v25 = v57;
      v78 = 4LL;
      v80 = 4LL;
      if ( HIDWORD(v57) )
      {
        v25 = -1;
      }
      v83 = &v36;
      v26 = a1 + 1192;
      v82 = 4LL;
      v27 = a1 + 824;
      v36 = v25;
      v87 = (unsigned int *)v27;
      v84 = 4LL;
      v85 = (unsigned int *)v26;
      v86 = 4LL;
      do
      {
        ++v10;
      }
      while ( *(_BYTE *)(v27 + v10) );
      v89 = 0;
      v88 = v10 + 1;
      v20 = 16;
    }
  }
  else
  {
    v12 = *(void **)(a1 + 720);
    v37 = *(_DWORD *)(a1 + 720);
    v63 = &v37;
    Process = 0LL;
    TokenInformation = 0LL;
    P = 0LL;
    v64 = 4LL;
    if ( PsLookupProcessByProcessId(v12, &Process) >= 0 )
    {
      CycleTime = Process[3].CycleTime;
      ObfDereferenceObject(Process);
    }
    v66 = 8LL;
    p_CycleTime = &CycleTime;
    SessionId = PsGetSessionId(a1);
    p_SessionId = &SessionId;
    v68 = 4LL;
    v30 = 0;
    if ( (a2 & 1) != 0 )
    {
      v30 = 1;
      v13 = 3;
    }
    else
    {
      v13 = 2;
    }
    if ( (a2 & 8) != 0 )
    {
      v30 = v13;
    }
    v70 = 4LL;
    p_ProcessHandleCount = &v30;
    v14 = (void *)PsReferencePrimaryTokenWithTag(a1, 0x746C6644u);
    if ( SeQueryInformationToken(v14, TokenElevationType, &TokenInformation) >= 0 )
    {
      LODWORD(v10) = *(_DWORD *)TokenInformation;
    }
    v29 = v10;
    v71 = &v29;
    v72 = 4LL;
    if ( TokenInformation )
    {
      ExFreePoolWithTag(TokenInformation, 0);
    }
    if ( SeQueryInformationToken(v14, TokenElevation, &P) >= 0 )
    {
      v39 = *(_DWORD *)P;
    }
    v74 = 4LL;
    v73 = &v39;
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    SeQueryTokenIntegrity(v14, &IntegritySA);
    v15 = *((unsigned __int8 *)IntegritySA.Sid + 1);
    Sid = (char *)IntegritySA.Sid;
    v76 = (unsigned int)(4 * v15 + 8);
    ObFastDereferenceObject((signed __int64 *)(a1 + 584), (ULONG_PTR)v14, 0x746C6644u);
    p_DestinationString = *(UNICODE_STRING **)(a1 + 848);
    if ( !p_DestinationString || !p_DestinationString->Length )
    {
      RtlStringCchPrintfW(pszDest, 0xFuLL, L"%S", a1 + 824);
      RtlInitUnicodeString(&DestinationString, pszDest);
      p_DestinationString = &DestinationString;
    }
    Length = p_DestinationString->Length;
    Buffer = p_DestinationString->Buffer;
    v79 = &EtwpNull;
    v83 = a4 + 1;
    v85 = a3 + 6;
    v86 = *a3;
    v87 = a3 + 70;
    v18 = a3[2];
    v78 = Length;
    v88 = v18;
    v80 = 2LL;
    v81 = a4;
    v82 = 4LL;
    v84 = 4LL;
    v89 = 0;
    ProcessEnabledSecurityMitigations = EtwpQueryProcessEnabledSecurityMitigations(a1);
    v91 = 4LL;
    p_ProcessEnabledSecurityMitigations = &ProcessEnabledSecurityMitigations;
    ProcessPartitionId = MmGetProcessPartitionId(a1);
    v20 = 19;
    v41 = ProcessPartitionId;
    v92 = &v41;
    v28 = *(_WORD *)(a1 + 1772);
    v94 = &v28;
    v93 = 4LL;
    v95 = 2LL;
  }
  return EtwWrite(EtwpPsProvRegHandle, v11, 0LL, v20, &UserData);
}

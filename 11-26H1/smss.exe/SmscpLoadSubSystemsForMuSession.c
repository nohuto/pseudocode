/*
 * XREFs of SmscpLoadSubSystemsForMuSession
 * Callers:
 *     SmscMain
 * Callees:
 *     SmpExecuteCommand
 *     SmpLogFailure
 *     SmpLogFailureString
 *     SmpNtSerializeBoot
 */

__int64 __fastcall SmscpLoadSubSystemsForMuSession(unsigned int a1, char a2)
{
  int v2; // edi
  unsigned int v3; // esi
  NTSTATUS v4; // eax
  NTSTATUS v5; // ebx
  char v7; // r13
  int v8; // eax
  char *v9; // rdx
  _DWORD *v10; // r15
  char *v11; // r12
  USHORT v12; // dx
  char *v13; // r8
  unsigned int v14; // edi
  unsigned int *v15; // r15
  char *v16; // r9
  int v17; // r12d
  __int64 v18; // r8
  int v19; // ebx
  int v20; // eax
  int v21; // r15d
  int v22; // eax
  _DWORD *v23; // r14
  char *v24; // r15
  int v25; // edi
  signed __int32 v26[8]; // [rsp+0h] [rbp-78h] BYREF
  PRTL_USER_PROCESS_INFORMATION v27; // [rsp+20h] [rbp-58h]
  char *v28; // [rsp+30h] [rbp-48h]
  UNICODE_STRING CommandLine; // [rsp+38h] [rbp-40h] BYREF
  UNICODE_STRING String1; // [rsp+48h] [rbp-30h] BYREF
  _DWORD SystemInformation[2]; // [rsp+58h] [rbp-20h] BYREF
  USHORT v32; // [rsp+60h] [rbp-18h]
  USHORT v33; // [rsp+62h] [rbp-16h]
  int v34; // [rsp+64h] [rbp-14h]
  PWCH Buffer; // [rsp+68h] [rbp-10h]
  PVOID ReturnedState; // [rsp+D0h] [rbp+58h] BYREF
  char *v39; // [rsp+D8h] [rbp+60h]

  v2 = 0;
  v3 = a1;
  ReturnedState = 0LL;
  *(_QWORD *)&CommandLine.Length = 0LL;
  CommandLine.Buffer = 0LL;
  String1 = 0LL;
  v4 = RtlAcquirePrivilege((PULONG)&SmpSessionCreatePrivilege, 1u, 2u, &ReturnedState);
  v5 = v4;
  if ( v4 < 0 )
  {
    SmpLogFailure("SmscpLoadSubSystemsForMuSession", 841, v4);
    *(_DWORD *)SmscpSharedWindow = 1;
    _InterlockedOr(v26, 0);
    *((_DWORD *)SmscpSharedWindow + 2) = 843;
    *((_DWORD *)SmscpSharedWindow + 1) = v5;
LABEL_3:
    *((_QWORD *)SmscpSharedWindow + 2) = SmscpLoadSubSystemsForMuSession;
    return (unsigned int)v5;
  }
  v7 = 0;
  if ( !v3 && SmpSerializeBoot == 1 )
  {
    v8 = SmpNtSerializeBoot();
    v5 = v8;
    if ( v8 >= 0 )
    {
      v7 = 1;
    }
    else
    {
      SmpLogFailure("SmscpLoadSubSystemsForMuSession", 866, v8);
      *(_DWORD *)SmscpSharedWindow = 1;
      _InterlockedOr(v26, 0);
      *((_DWORD *)SmscpSharedWindow + 2) = 868;
      *((_DWORD *)SmscpSharedWindow + 1) = v5;
      *((_QWORD *)SmscpSharedWindow + 2) = NtSerializeBoot;
    }
  }
  v9 = (char *)SmpMappedView;
  v10 = (char *)SmpMappedView + 64;
  v11 = (char *)SmpMappedView + *((_QWORD *)SmpMappedView + 7);
  if ( *((_DWORD *)SmpMappedView + 16) )
  {
    while ( 1 )
    {
      SystemInformation[1] = 0;
      CommandLine.Buffer = (PWCH)&v9[*(_QWORD *)&v11[16 * v2]];
      v12 = *(_WORD *)&v11[16 * v2 + 8];
      Buffer = CommandLine.Buffer;
      SystemInformation[0] = a2 != 0;
      CommandLine.MaximumLength = v12;
      CommandLine.Length = v12;
      v32 = v12;
      v33 = v12;
      v34 = *(_DWORD *)(&CommandLine.MaximumLength + 1);
      v5 = NtSetSystemInformation(SystemExtendServiceTableInformation, SystemInformation, 0x18u);
      if ( v5 < 0 )
      {
        break;
      }
      if ( (unsigned int)++v2 >= *v10 )
      {
        break;
      }
      v9 = (char *)SmpMappedView;
    }
    v3 = a1;
  }
  RtlReleasePrivilege(ReturnedState);
  if ( v5 < 0 )
  {
    SmpLogFailureString("SmscpLoadSubSystemsForMuSession", 920, CommandLine.Buffer, v5);
    *(_DWORD *)SmscpSharedWindow = 1;
    _InterlockedOr(v26, 0);
    *((_DWORD *)SmscpSharedWindow + 2) = 922;
LABEL_17:
    *((_DWORD *)SmscpSharedWindow + 1) = v5;
    goto LABEL_3;
  }
  v13 = (char *)SmpMappedView;
  v14 = 0;
  v15 = (unsigned int *)((char *)SmpMappedView + 80);
  v16 = (char *)SmpMappedView + *((_QWORD *)SmpMappedView + 9);
  v39 = (char *)SmpMappedView + 80;
  v28 = v16;
  if ( *((_DWORD *)SmpMappedView + 20) )
  {
    v17 = 12296;
    if ( v3 )
    {
      v17 = 4104;
    }
    while ( 1 )
    {
      String1.Buffer = (PWCH)&v13[*(_QWORD *)&v16[16 * v14]];
      String1.MaximumLength = *(_WORD *)&v16[16 * v14 + 8];
      String1.Length = String1.MaximumLength;
      CommandLine.Buffer = (PWCH)&v13[*(_QWORD *)&v16[16 * v14 + 16]];
      CommandLine.MaximumLength = *(_WORD *)&v16[16 * v14 + 24];
      CommandLine.Length = CommandLine.MaximumLength;
      if ( RtlEqualUnicodeString(&String1, &SmpDebugKeyword, 1u) )
      {
        v19 = 12297;
        if ( v3 )
        {
          v19 = 4105;
        }
      }
      else
      {
        v19 = v17;
      }
      if ( !v7 && v3 == 1 && SmpSerializeBoot == 2 )
      {
        v20 = SmpNtSerializeBoot();
        v21 = v20;
        if ( v20 >= 0 )
        {
          v7 = 1;
        }
        else
        {
          SmpLogFailure("SmscpLoadSubSystemsForMuSession", 981, v20);
          *(_DWORD *)SmscpSharedWindow = 1;
          _InterlockedOr(v26, 0);
          *((_DWORD *)SmscpSharedWindow + 2) = 983;
          *((_DWORD *)SmscpSharedWindow + 1) = v21;
          *((_QWORD *)SmscpSharedWindow + 2) = NtSerializeBoot;
        }
        v15 = (unsigned int *)v39;
      }
      v22 = SmpExecuteCommand(&CommandLine, v3, v18, v19, 0LL);
      v5 = v22;
      if ( v22 < 0 )
      {
        break;
      }
      v13 = (char *)SmpMappedView;
      v14 += 2;
      if ( v14 >= *v15 )
      {
        goto LABEL_37;
      }
      v16 = v28;
    }
    SmpLogFailureString("SmscpLoadSubSystemsForMuSession", 998, String1.Buffer, v22);
    *(_DWORD *)SmscpSharedWindow = 1;
    _InterlockedOr(v26, 0);
    *((_DWORD *)SmscpSharedWindow + 2) = 1000;
    goto LABEL_17;
  }
LABEL_37:
  v23 = v13 + 96;
  v24 = &v13[*((_QWORD *)v13 + 11)];
  v25 = 0;
  if ( *((_DWORD *)v13 + 24) )
  {
    while ( 1 )
    {
      v27 = 0LL;
      CommandLine.Buffer = (PWCH)&v13[*(_QWORD *)&v24[16 * v25]];
      CommandLine.MaximumLength = *(_WORD *)&v24[16 * v25 + 8];
      CommandLine.Length = CommandLine.MaximumLength;
      SmpExecuteCommand(&CommandLine, v3, (__int64)v13, 0, 0LL);
      if ( (unsigned int)++v25 >= *v23 )
      {
        break;
      }
      v13 = (char *)SmpMappedView;
    }
  }
  return (unsigned int)v5;
}

/*
 * XREFs of EasLogonS4UAux @ 0x14009C0AC
 * Callers:
 *     EasLogonS4U @ 0x14009BFC4 (EasLogonS4U.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memcpy_s_0 @ 0x140056958 (memcpy_s_0.c)
 *     ?Free@?$CAutoPtr@PEAG$1??$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ @ 0x14009C424 (-Free@-$CAutoPtr@PEAG$1--$FreeHeap@PEAG@@YAXPEAG@Z@@AEAAXXZ.c)
 */

__int64 __fastcall EasLogonS4UAux(void *a1, ULONG a2, _WORD *a3, _WORD *a4, HANDLE *a5)
{
  __int64 v8; // rdi
  __int64 v9; // rsi
  ULONG AuthenticationInformationLength; // r15d
  HANDLE ProcessHeap; // rax
  _WORD *AuthenticationInformation; // rbx
  CMachine *v13; // rcx
  ULONG v14; // edi
  unsigned __int16 v15; // dx
  __int16 v16; // di
  int LocallyUniqueId; // eax
  int v18; // eax
  NTSTATUS SubStatus; // [rsp+70h] [rbp-90h] BYREF
  int v20; // [rsp+74h] [rbp-8Ch] BYREF
  ULONG ProfileBufferLength; // [rsp+78h] [rbp-88h] BYREF
  ULONG AuthenticationPackage; // [rsp+7Ch] [rbp-84h]
  _WORD *v23; // [rsp+80h] [rbp-80h] BYREF
  PVOID Buffer; // [rsp+88h] [rbp-78h] BYREF
  PHANDLE Token; // [rsp+90h] [rbp-70h]
  _LUID LogonId; // [rsp+98h] [rbp-68h] BYREF
  HANDLE LsaHandle; // [rsp+A0h] [rbp-60h]
  _STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  _TOKEN_SOURCE Destination; // [rsp+B8h] [rbp-48h] BYREF
  _QUOTA_LIMITS Quotas; // [rsp+C8h] [rbp-38h] BYREF

  AuthenticationPackage = a2;
  LsaHandle = a1;
  Token = a5;
  *a5 = 0LL;
  DestinationString = 0LL;
  RtlInitString(&DestinationString, "Winlogon");
  if ( !a4 )
    return 87LL;
  v8 = -1LL;
  v23 = 0LL;
  v9 = -1LL;
  do
    ++v9;
  while ( a4[v9] );
  if ( a3 )
  {
    do
      ++v8;
    while ( a3[v8] );
  }
  else
  {
    v8 = 0LL;
  }
  AuthenticationInformationLength = 2 * (v8 + v9) + 44;
  ProcessHeap = GetProcessHeap();
  AuthenticationInformation = HeapAlloc(ProcessHeap, 8u, 2 * (v8 + v9) + 44);
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v23);
  v23 = AuthenticationInformation;
  if ( !AuthenticationInformation )
  {
    v13 = WPP_GLOBAL_Control;
    v14 = 14;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_34;
    }
    v15 = 21;
    goto LABEL_21;
  }
  *(_QWORD *)AuthenticationInformation = 12LL;
  memcpy_s_0(AuthenticationInformation + 20, 2 * (v8 + v9) + 44, a4, 2 * v9 + 2);
  if ( a3 )
    memcpy_s_0(&AuthenticationInformation[v9 + 21], 2 * (v8 + v9) + 44, a3, 2 * v8 + 2);
  AuthenticationInformation[4] = 2 * v9;
  v16 = 2 * v8;
  AuthenticationInformation[5] = 2 * v9;
  *((_QWORD *)AuthenticationInformation + 2) = AuthenticationInformation + 20;
  AuthenticationInformation[12] = v16;
  AuthenticationInformation[13] = v16;
  *((_QWORD *)AuthenticationInformation + 4) = &AuthenticationInformation[v9 + 21];
  Destination = 0LL;
  memcpy_s_0(&Destination, 8uLL, "winlogon", 8uLL);
  LocallyUniqueId = NtAllocateLocallyUniqueId(&Destination.SourceIdentifier);
  if ( LocallyUniqueId >= 0 )
  {
    Buffer = 0LL;
    LogonId = 0LL;
    SubStatus = 0;
    memset(&Quotas, 0, sizeof(Quotas));
    v14 = 0;
    ProfileBufferLength = 0;
    v20 = 0;
    SeciAllocateAndSetCallFlags(4096LL, &v20);
    v18 = LsaLogonUser(
            LsaHandle,
            &DestinationString,
            Network,
            AuthenticationPackage,
            AuthenticationInformation,
            AuthenticationInformationLength,
            0LL,
            &Destination,
            &Buffer,
            &ProfileBufferLength,
            &LogonId,
            Token,
            &Quotas,
            &SubStatus);
    if ( v18 < 0 )
    {
      if ( v18 == -1073741715 && SubStatus == -1073741730 )
        v18 = -1073741730;
      v14 = RtlNtStatusToDosError(v18);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x17u,
          (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
          v14);
      }
    }
    if ( Buffer )
      LsaFreeReturnBuffer(Buffer);
    if ( v20 )
      SeciFreeCallContext();
    goto LABEL_34;
  }
  v14 = RtlNtStatusToDosError(LocallyUniqueId);
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v15 = 22;
LABEL_21:
    WPP_SF_d(*((_QWORD *)v13 + 2), v15, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v14);
  }
LABEL_34:
  CAutoPtr<unsigned short *,&void FreeHeap<unsigned short *>(unsigned short *)>::Free(&v23);
  return v14;
}

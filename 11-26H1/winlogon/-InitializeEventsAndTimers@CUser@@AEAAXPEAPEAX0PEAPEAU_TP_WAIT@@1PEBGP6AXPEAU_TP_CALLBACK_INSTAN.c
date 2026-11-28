/*
 * XREFs of ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x140008FC0
 * Callers:
 *     ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ @ 0x140008AE0 (-InitializeBalloonReminderEvents@CUser@@AEAAXXZ.c)
 * Callees:
 *     DeleteSecurityDescriptor @ 0x140008420 (DeleteSecurityDescriptor.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     CreateSecurityDescriptor @ 0x14000A190 (CreateSecurityDescriptor.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

void __fastcall CUser::InitializeEventsAndTimers(
        CUser *this,
        void **a2,
        void **a3,
        struct _TP_WAIT **a4,
        struct _TP_WAIT **a5,
        const unsigned __int16 *a6,
        void (__cdecl *Callback)(PTP_CALLBACK_INSTANCE, PVOID, PTP_WAIT, TP_WAIT_RESULT))
{
  ULONG v7; // r12d
  void (__cdecl *v8)(PTP_CALLBACK_INSTANCE, PVOID, PTP_WAIT, TP_WAIT_RESULT); // r15
  void *v13; // rcx
  int v14; // ebx
  int v15; // eax
  void *SecurityDescriptor; // r15
  __int64 v17; // r9
  HANDLE v18; // r14
  DWORD v19; // eax
  CMachine *v20; // rcx
  int v21; // eax
  void *v22; // rsi
  HANDLE v23; // rbx
  DWORD v24; // eax
  DWORD v25; // r14d
  CMachine *v26; // rcx
  CMachine *v27; // rcx
  __int64 v28; // rdx
  ULONG LastError; // eax
  DWORD v30; // eax
  DWORD v31; // eax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-E0h]
  __int64 v34; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE TokenInformation; // [rsp+38h] [rbp-C8h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+40h] [rbp-C0h] BYREF
  const unsigned __int16 *v37; // [rsp+58h] [rbp-A8h]
  __int64 v38; // [rsp+60h] [rbp-A0h]
  void (*v39)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int); // [rsp+68h] [rbp-98h]
  PTP_WAIT *WaitReturn; // [rsp+70h] [rbp-90h]
  _BYTE v41[36]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v42; // [rsp+9Ch] [rbp-64h]
  int v43; // [rsp+ACh] [rbp-54h]
  WCHAR Name[512]; // [rsp+B0h] [rbp-50h] BYREF

  v7 = 0;
  v8 = Callback;
  WaitReturn = a5;
  v37 = a6;
  v39 = (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))Callback;
  v43 = 0;
  TokenInformation = 0LL;
  v13 = (void *)*((_QWORD *)this + 17);
  v14 = 0;
  v38 = 0LL;
  memset(v41, 0, sizeof(v41));
  v34 = 0LL;
  v42 = 0LL;
  v15 = NtQueryInformationToken(v13, TokenLinkedToken, &TokenInformation, 8u, (PULONG)&v34 + 1);
  if ( v15 < 0 )
  {
    LastError = RtlNtStatusToDosErrorNoTeb(v15);
  }
  else
  {
    if ( GetTokenInformation(TokenInformation, TokenStatistics, v41, 0x38u, (PDWORD)&v34) )
    {
      v14 = *(_DWORD *)&v41[8];
      v38 = *(_QWORD *)&v41[8];
      goto LABEL_4;
    }
    LastError = GetLastError();
  }
  v7 = LastError;
LABEL_4:
  if ( TokenInformation )
    CloseHandle(TokenInformation);
  if ( *a2 )
  {
LABEL_20:
    if ( !*a4 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 134LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
      }
      v21 = TpAllocWait(a4, v8, 0LL, 0LL);
      if ( v21 < 0 )
      {
        v27 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v28 = 135LL;
          goto LABEL_47;
        }
      }
      else if ( !v7 )
      {
        v21 = TpAllocWait(WaitReturn, v8, 0LL, 0LL);
        if ( v21 < 0 )
        {
          v27 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v28 = 136LL;
            goto LABEL_47;
          }
        }
      }
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 131LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  *(_DWORD *)&v41[8] = 2031619;
  *(_QWORD *)v41 = g_pSidSystem;
  *(_QWORD *)&v41[16] = g_pSidService;
  memset(&EventAttributes, 0, sizeof(EventAttributes));
  v41[12] = 0;
  *(_DWORD *)&v41[24] = 2031619;
  v41[28] = 0;
  SecurityDescriptor = (void *)CreateSecurityDescriptor(v41, 2LL);
  if ( !SecurityDescriptor
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v30 = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 93LL, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v30);
  }
  v17 = *((unsigned int *)this + 33);
  LODWORD(ReturnLength) = *((_DWORD *)this + 32);
  EventAttributes.nLength = 24;
  EventAttributes.lpSecurityDescriptor = SecurityDescriptor;
  EventAttributes.bInheritHandle = 0;
  StringCchPrintfW((unsigned __int16 *)Name, 0x200uLL, L"Global\\%08x%08x_%s", v17, ReturnLength, v37, v34);
  v18 = CreateEventW(&EventAttributes, 0, 0, Name);
  v19 = GetLastError();
  LODWORD(v34) = v19;
  if ( v18 )
    goto LABEL_13;
  v20 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 94LL, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v19);
    v19 = v34;
LABEL_13:
    v20 = WPP_GLOBAL_Control;
  }
  if ( v19 == 183
    && v20 != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)v20 + 28) & 1) != 0
    && *((_BYTE *)v20 + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)v20 + 2), 95LL, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
  }
  if ( SecurityDescriptor )
    DeleteSecurityDescriptor(SecurityDescriptor);
  *a2 = v18;
  if ( !v18 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v21 = GetLastError();
      v27 = WPP_GLOBAL_Control;
      v28 = 132LL;
      goto LABEL_47;
    }
    return;
  }
  if ( v7 )
    goto LABEL_19;
  *(_DWORD *)&v41[8] = 2031619;
  *(_QWORD *)v41 = g_pSidSystem;
  *(_QWORD *)&v41[16] = g_pSidService;
  memset(&EventAttributes, 0, sizeof(EventAttributes));
  v41[12] = 0;
  *(_DWORD *)&v41[24] = 2031619;
  v41[28] = 0;
  v22 = (void *)CreateSecurityDescriptor(v41, 2LL);
  if ( !v22
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v31 = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 93LL, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v31);
  }
  LODWORD(ReturnLengtha) = v14;
  EventAttributes.nLength = 24;
  EventAttributes.lpSecurityDescriptor = v22;
  EventAttributes.bInheritHandle = 0;
  StringCchPrintfW((unsigned __int16 *)Name, 0x200uLL, L"Global\\%08x%08x_%s", HIDWORD(v38), ReturnLengtha, v37);
  v23 = CreateEventW(&EventAttributes, 0, 0, Name);
  v24 = GetLastError();
  v25 = v24;
  if ( v23 )
    goto LABEL_30;
  v26 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 94LL, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v24);
LABEL_30:
    v26 = WPP_GLOBAL_Control;
  }
  if ( v25 == 183
    && v26 != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)v26 + 28) & 1) != 0
    && *((_BYTE *)v26 + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)v26 + 2), 95LL, &WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
  }
  if ( v22 )
    DeleteSecurityDescriptor(v22);
  *a3 = v23;
  if ( v23 )
  {
LABEL_19:
    v8 = (void (__cdecl *)(PTP_CALLBACK_INSTANCE, PVOID, PTP_WAIT, TP_WAIT_RESULT))v39;
    goto LABEL_20;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v21 = GetLastError();
    v27 = WPP_GLOBAL_Control;
    v28 = 133LL;
LABEL_47:
    WPP_SF_d(*((_QWORD *)v27 + 2), v28, &WPP_b6df8d0552013343f960c47a91758575_Traceguids, (unsigned int)v21);
  }
}

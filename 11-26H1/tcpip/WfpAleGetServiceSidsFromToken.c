/*
 * XREFs of WfpAleGetServiceSidsFromToken @ 0x1400F5D20
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400DF640 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     RtlUnicodeStringCatString @ 0x1400F6154 (RtlUnicodeStringCatString.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAleGetServiceSidsFromToken(__int64 a1)
{
  _UNICODE_STRING *v2; // r13
  __int64 v3; // rsi
  __int64 v4; // rbp
  __int64 v5; // rcx
  int v6; // r12d
  int v7; // r15d
  unsigned __int16 v8; // r14
  __int64 v9; // rcx
  unsigned int i; // ebx
  void *v11; // rdi
  __int64 v12; // rcx
  PDEVICE_OBJECT v13; // rcx
  unsigned int j; // ebx
  void *v15; // rdi
  int v16; // r8d
  const char *v17; // rdx
  NTSTATUS v19; // eax
  int v20; // eax
  NTSTATUS appended; // eax
  NTSTATUS v22; // eax
  __int64 v23; // rax
  int v24; // [rsp+20h] [rbp-58h]
  _UNICODE_STRING Destination; // [rsp+30h] [rbp-48h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-38h] BYREF

  v2 = (_UNICODE_STRING *)(a1 + 208);
  Destination = 0LL;
  UnicodeString = 0LL;
  RtlInitUnicodeString((PUNICODE_STRING)(a1 + 208), 0LL);
  v3 = *(_QWORD *)(a1 + 224);
  v4 = 0LL;
  UnicodeString.Buffer = (PWCH)ExAllocatePool2(64LL, 130LL, 1400073281LL);
  if ( UnicodeString.Buffer
    || (v23 = WfpReportSysErrorAsNtStatus(v5, (int)"ExAllocatePool2", -1073741801), (v4 = v23) == 0)
    || (v13 = WPP_GLOBAL_Control, WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control)
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) == 0 )
  {
    if ( !v4 )
    {
      v6 = 1;
      v7 = 1;
      v8 = 0;
      memset(UnicodeString.Buffer, 0, 0x82uLL);
      UnicodeString.MaximumLength = 130;
      for ( i = 0; i < *(_DWORD *)v3; ++i )
      {
        v11 = *(void **)(*(_QWORD *)(v3 + 8) + 16LL * i);
        if ( RtlValidSid(v11) && *RtlSubAuthorityCountSid(v11) && *RtlSubAuthoritySid(v11, 0) == 80 )
        {
          v19 = RtlConvertSidToUnicodeString(&UnicodeString, v11, 0);
          if ( v19 )
          {
LABEL_23:
            v16 = v19;
            v17 = "RtlConvertSidToUnicodeString";
            goto LABEL_24;
          }
          v20 = v8;
          LOWORD(v20) = UnicodeString.Length + v8;
          if ( (unsigned __int16)(UnicodeString.Length + v8) < v8 )
            goto LABEL_49;
          if ( v7 )
          {
            v8 += UnicodeString.Length;
            UnicodeString.Length = 0;
            v7 = 0;
          }
          else
          {
            v9 = (unsigned int)(v20 + 2);
            if ( (unsigned __int16)(v20 + 2) < (unsigned __int16)v20 )
              goto LABEL_49;
            v8 = v20 + 2;
            UnicodeString.Length = 0;
            v7 = 0;
          }
        }
      }
      if ( !v8 )
        goto LABEL_25;
      if ( (unsigned __int16)(v8 + 2) < v8 )
      {
LABEL_49:
        v16 = -1073741675;
        v17 = "RtlUShortAdd";
LABEL_24:
        v4 = WfpReportSysErrorAsNtStatus(v9, (int)v17, v16);
        goto LABEL_25;
      }
      v4 = 0LL;
      Destination.Buffer = (PWCH)ExAllocatePool2(64LL, (unsigned __int16)(v8 + 2), 1400073281LL);
      if ( !Destination.Buffer )
        v4 = WfpReportSysErrorAsNtStatus(v12, (int)"ExAllocatePool2", -1073741801);
      if ( !v4 )
      {
        memset(Destination.Buffer, 0, (unsigned __int16)(v8 + 2));
        Destination.MaximumLength = v8 + 2;
        Destination.Length = 0;
        for ( j = 0; ; ++j )
        {
          if ( j >= *(_DWORD *)v3 )
          {
            *v2 = Destination;
            goto LABEL_38;
          }
          v15 = *(void **)(*(_QWORD *)(v3 + 8) + 16LL * j);
          if ( RtlValidSid(v15) && *RtlSubAuthorityCountSid(v15) && *RtlSubAuthoritySid(v15, 0) == 80 )
          {
            if ( !v6 )
            {
              v22 = RtlUnicodeStringCatString(&Destination, L",");
              if ( v22 )
              {
                v16 = v22;
                v17 = "RtlUnicodeStringCatString";
                goto LABEL_24;
              }
            }
            v19 = RtlConvertSidToUnicodeString(&UnicodeString, v15, 0);
            if ( v19 )
              goto LABEL_23;
            appended = RtlAppendUnicodeStringToString(&Destination, &UnicodeString);
            v9 = 0LL;
            UnicodeString.Length = 0;
            if ( appended )
            {
              v16 = appended;
              v17 = "RtlAppendUnicodeStringToString";
              goto LABEL_24;
            }
            v6 = 0;
          }
        }
      }
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        v24 = v4;
        goto LABEL_48;
      }
    }
  }
  else
  {
    v24 = v23;
LABEL_48:
    WPP_SF_sd(
      *((_QWORD *)v13 + 3),
      0xFu,
      (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
      "WfpPoolAllocNonPaged",
      v24);
  }
LABEL_25:
  if ( Destination.Buffer )
  {
    WfpNamedPoolFree(0x53736C41u, (PVOID *)&Destination.Buffer);
LABEL_38:
    Destination.Buffer = 0LL;
  }
  if ( UnicodeString.Buffer )
    ExFreePoolWithTag(UnicodeString.Buffer, 0x53736C41u);
  return v4;
}

/*
 * XREFs of WerEscalationLazyInit
 * Callers:
 *     ShipAssert
 *     WerReportSQMEvent
 * Callees:
 *     NLS_UPCASE
 *     NtClose
 *     NtOpenProcessToken
 *     NtQueryInformationToken
 *     RtlAppendUnicodeToString
 *     RtlConvertSidToUnicodeString
 *     RtlLengthSidAsUnicodeString
 *     WerEscalationReadImageVersionInfoForModuleBaseSafe
 *     WerpEscalationIsDisabled
 *     WerpEscalationIsWMRSendStringSet
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 */

__int64 WerEscalationLazyInit()
{
  __int64 v0; // rax
  int v1; // r13d
  NTSTATUS appended; // ebx
  signed __int64 v3; // rdi
  char *v4; // r12
  char *v5; // r15
  __int64 v6; // rdx
  __int64 v7; // rax
  unsigned int v8; // esi
  wchar_t *Buffer; // r10
  _WORD *v10; // rcx
  wchar_t *v11; // r8
  wchar_t *i; // rbx
  int v13; // r14d
  int j; // esi
  unsigned __int64 v15; // r14
  unsigned __int16 v16; // bx
  _WORD *v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned __int64 v20; // rdx
  wchar_t *v21; // rcx
  void *v22; // rdx
  unsigned __int16 v24; // ax
  int v25; // r13d
  unsigned int v26; // eax
  PVOID BaseAddress; // [rsp+30h] [rbp-38h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-30h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-28h] BYREF
  __int128 v30; // [rsp+50h] [rbp-18h] BYREF
  ULONG ReturnLength; // [rsp+B0h] [rbp+48h] BYREF
  int TokenInformation; // [rsp+B8h] [rbp+50h] BYREF
  ULONG StringLength; // [rsp+C0h] [rbp+58h] BYREF
  ULONG_PTR RegionSize; // [rsp+C8h] [rbp+60h] BYREF

  v0 = g_werEscalationData;
  v1 = 0;
  TokenHandle = 0LL;
  ReturnLength = 0;
  TokenInformation = 0;
  RegionSize = 0LL;
  BaseAddress = 0LL;
  StringLength = 0;
  UnicodeString = 0LL;
  v30 = 0LL;
  if ( g_werEscalationData && g_sqmSessionHandle != -1 )
  {
    return 0LL;
  }
  appended = STATUS_UNSUCCESSFUL;
  v3 = 0LL;
  if ( !g_disableEscalation )
  {
    g_disableEscalation = WerpEscalationIsDisabled();
    v0 = g_werEscalationData;
  }
  if ( v0 )
  {
    goto LABEL_25;
  }
  RegionSize = 568LL;
  BaseAddress = 0LL;
  appended = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
  if ( appended >= 0 )
  {
    v3 = (signed __int64)BaseAddress;
    v4 = (char *)BaseAddress + RegionSize;
    v5 = (char *)BaseAddress + 568;
    if ( (char *)BaseAddress + 568 > (char *)BaseAddress + RegionSize )
    {
      goto LABEL_35;
    }
    v6 = 2147483646LL;
    v7 = 260LL;
    v8 = NtCurrentPeb()->ProcessParameters->ImagePathName.Length >> 1;
    Buffer = NtCurrentPeb()->ProcessParameters->ImagePathName.Buffer;
    v10 = BaseAddress;
    v11 = Buffer;
    do
    {
      if ( !v6 )
      {
        goto LABEL_12;
      }
      if ( !*v11 )
      {
        break;
      }
      *v10++ = *v11++;
      --v6;
      --v7;
    }
    while ( v7 );
    if ( v7 )
    {
LABEL_12:
      *v10 = 0;
      goto LABEL_13;
    }
    *(v10 - 1) = 0;
LABEL_13:
    for ( i = &Buffer[v8 - 1]; i > Buffer; --i )
    {
      if ( *i == 92 || *i == 47 )
      {
        ++i;
        break;
      }
    }
    v13 = 31415;
    for ( j = v8 - (i - Buffer); j; --j )
    {
      v24 = NLS_UPCASE(qword_1801C3038, *i, v11);
      v25 = v13 * v1;
      ++i;
      v13 *= 27183;
      v1 = v24 + v25;
    }
    *(_DWORD *)(v3 + 520) = v1;
    WerEscalationReadImageVersionInfoForModuleBaseSafe((char *)NtCurrentPeb()->ImageBaseAddress, 0, (__int64)&v30);
    *(_DWORD *)(v3 + 532) = v30;
    *(_QWORD *)(v3 + 524) = *((_QWORD *)&v30 + 1);
    appended = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
    if ( appended < 0 )
    {
      goto LABEL_27;
    }
    ReturnLength = (_DWORD)v4 - (_DWORD)v5;
    appended = NtQueryInformationToken(TokenHandle, TokenUser, v5, (_DWORD)v4 - (_DWORD)v5, &ReturnLength);
    if ( appended < 0 )
    {
      goto LABEL_27;
    }
    v15 = v3 + 8 * ((((unsigned __int64)ReturnLength + 7) >> 3) + 71);
    if ( v15 > (unsigned __int64)v4 )
    {
      goto LABEL_35;
    }
    *(_QWORD *)(v3 + 536) = *(_QWORD *)v5;
    *(_DWORD *)(v3 + 560) = 0x40000000;
    if ( NtQueryInformationToken(TokenHandle, TokenElevationType, &TokenInformation, 4u, &ReturnLength) >= 0 )
    {
      if ( TokenInformation == 2 )
      {
        *(_DWORD *)(v3 + 560) = -1073741824;
      }
      else if ( TokenInformation == 1 )
      {
        v26 = 0;
        if ( *(_DWORD *)(*(_QWORD *)v5 + 4LL * ((unsigned int)*(unsigned __int8 *)(*(_QWORD *)v5 + 1LL) - 1) + 8) == 500 )
        {
          v26 = 0x80000000;
        }
        *(_DWORD *)(v3 + 560) = v26;
      }
    }
    appended = RtlLengthSidAsUnicodeString(*(PSID *)(v3 + 536), &StringLength);
    if ( appended < 0 )
    {
      goto LABEL_27;
    }
    v16 = StringLength;
    v17 = (_WORD *)(v3 + 544);
    *(_WORD *)(v3 + 544) = 0;
    *(_QWORD *)(v3 + 552) = v15;
    v18 = (unsigned __int16)(v16 + 90);
    *(_WORD *)(v3 + 546) = v18;
    if ( v15 + v18 > (unsigned __int64)v4 )
    {
LABEL_35:
      appended = STATUS_BUFFER_TOO_SMALL;
    }
    else
    {
      RtlAppendUnicodeToString((PUNICODE_STRING)(v3 + 544), L"\\REGISTRY\\USER\\");
      v19 = *(_QWORD *)(v3 + 552);
      v20 = (unsigned __int64)(unsigned __int16)*v17 >> 1;
      UnicodeString.MaximumLength = v16;
      UnicodeString.Length = 0;
      v21 = (wchar_t *)(v19 + 2 * v20);
      v22 = *(void **)(v3 + 536);
      UnicodeString.Buffer = v21;
      appended = RtlConvertSidToUnicodeString(&UnicodeString, v22, 0);
      if ( appended >= 0 )
      {
        *v17 += UnicodeString.Length;
        appended = RtlAppendUnicodeToString((PUNICODE_STRING)(v3 + 544), L"\\Software\\Microsoft\\Windows");
        if ( appended >= 0 )
        {
          *(_DWORD *)(v3 + 564) = WerpEscalationIsWMRSendStringSet();
          v3 &= -(__int64)(_InterlockedCompareExchange64(&g_werEscalationData, v3, 0LL) != 0);
LABEL_25:
          if ( g_sqmSessionHandle != -1 )
          {
            appended = 0;
          }
        }
      }
    }
LABEL_27:
    if ( v3 )
    {
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
    }
  }
  if ( TokenHandle )
  {
    NtClose(TokenHandle);
  }
  return (unsigned int)appended;
}

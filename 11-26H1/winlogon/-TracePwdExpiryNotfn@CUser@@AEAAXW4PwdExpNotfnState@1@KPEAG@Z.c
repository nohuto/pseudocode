/*
 * XREFs of ?TracePwdExpiryNotfn@CUser@@AEAAXW4PwdExpNotfnState@1@KPEAG@Z @ 0x14002CC48
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14002C818 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x140001350 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140016350 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x140039900 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003EE30 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall CUser::TracePwdExpiryNotfn(CUser *a1, int a2, int a3, const BYTE *a4)
{
  int v8; // r9d
  void *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r9
  NTSTATUS result; // eax
  int v13; // r14d
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  CUser *v19; // rcx
  HKEY phkResult; // [rsp+50h] [rbp-59h] BYREF
  __int64 v21; // [rsp+58h] [rbp-51h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp-49h] BYREF
  const BYTE *v23; // [rsp+68h] [rbp-41h] BYREF
  __int128 v24; // [rsp+70h] [rbp-39h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+80h] [rbp-29h] BYREF
  __int128 v26; // [rsp+90h] [rbp-19h] BYREF
  unsigned __int16 Data[28]; // [rsp+A0h] [rbp-9h] BYREF

  SystemTime = 0LL;
  TokenHandle = 0LL;
  phkResult = 0LL;
  GetLocalTime(&SystemTime);
  StringCchPrintfW(
    Data,
    0x19uLL,
    L"%02d::%02d::%02d, %04d/%02d/%02d",
    SystemTime.wHour,
    SystemTime.wMinute,
    SystemTime.wSecond,
    SystemTime.wYear,
    SystemTime.wMonth,
    SystemTime.wDay);
  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    v26 = 0LL;
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    v26 = g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400DD778 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1400DD778, 0x400000000000LL) )
    {
      LODWORD(v21) = a3;
      v23 = a4;
      *(_QWORD *)&v24 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v10,
        byte_1400CB0C1,
        (const GUID *)&v26,
        v11,
        (__int64)&v24,
        &v23,
        (__int64)&v21);
    }
  }
  else if ( a2 )
  {
    if ( a2 == 3 )
    {
      v24 = 0LL;
      WLGetTSActivityId(&v24);
      if ( (unsigned int)dword_1400DD778 > 5 )
      {
        if ( (unsigned __int8)tlgKeywordOn(&dword_1400DD778, 0x400000000000LL) )
        {
          v9 = &unk_1400CB08A;
          goto LABEL_6;
        }
      }
    }
  }
  else
  {
    v24 = 0LL;
    WLGetTSActivityId(&v24);
    if ( (unsigned int)dword_1400DD778 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1400DD778, 0x400000000000LL) )
    {
      v9 = &unk_1400CB051;
LABEL_6:
      v21 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (unsigned int)&dword_1400DD778,
        (_DWORD)v9,
        (unsigned int)&v24,
        v8,
        (__int64)&v21);
    }
  }
  result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle);
  if ( result == -1073741700 )
  {
    if ( !*((_QWORD *)a1 + 17) )
      return result;
    result = CUser::ImpersonateUser(a1, 0);
    if ( result )
      return result;
    v13 = 1;
  }
  else
  {
    v13 = 0;
    if ( !TokenHandle )
      return result;
  }
  result = RegCreateKeyW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\Winlogon\\PasswordExpiryNotification",
             &phkResult);
  if ( result )
    goto LABEL_36;
  v14 = -1LL;
  if ( a2 )
  {
    if ( a2 != 2 )
      goto LABEL_30;
  }
  else
  {
    v15 = -1LL;
    do
      ++v15;
    while ( Data[v15] );
    RegSetValueExW(phkResult, L"ShownTime", 0, 1u, (const BYTE *)Data, 2 * v15 + 2);
    a4 = &pPassword;
    Data[0] = 0;
  }
  v16 = -1LL;
  do
    ++v16;
  while ( Data[v16] );
  RegSetValueExW(phkResult, L"NotShownErrorTime", 0, 1u, (const BYTE *)Data, 2 * v16 + 2);
  v17 = -1LL;
  do
    ++v17;
  while ( *(_WORD *)&a4[2 * v17] );
  result = RegSetValueExW(phkResult, L"NotShownErrorReason", 0, 1u, a4, 2 * v17 + 2);
  if ( !a2 )
    goto LABEL_31;
LABEL_30:
  if ( a2 == 1 )
  {
LABEL_31:
    v18 = -1LL;
    do
      ++v18;
    while ( Data[v18] );
    RegSetValueExW(phkResult, L"NotShownTime", 0, 1u, (const BYTE *)Data, 2 * v18 + 2);
    do
      ++v14;
    while ( *(_WORD *)&a4[2 * v14] );
    result = RegSetValueExW(phkResult, L"NotShownReason", 0, 1u, a4, 2 * v14 + 2);
  }
LABEL_36:
  v19 = (CUser *)phkResult;
  if ( phkResult )
    result = RegCloseKey(phkResult);
  if ( v13 )
    result = CUser::StopImpersonating(v19);
  if ( TokenHandle )
    return NtClose(TokenHandle);
  return result;
}

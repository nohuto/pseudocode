/*
 * XREFs of NtUserGetClipboardData
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?InForegroundQueue@@YAHPEBUtagTHREADINFO@@H@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _tlgKeywordOn
 *     Feature_ReadClipboardEvent__private_IsEnabledPreCheck
 *     RtlCopyToUser
 *     SetLastNtError
 *     UserGetLastError
 *     UserSetLastError
 *     xxxGetClipboardData
 */

void *__fastcall NtUserGetClipboardData(unsigned int a1, volatile void *Destination)
{
  struct tagTHREADINFO *v4; // r14
  const char *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagWINDOWSTATION *v8; // r15
  __int64 v9; // r8
  const char *v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int8 *v13; // rdx
  void *ClipboardData; // rdi
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int ThreadProcessId; // r13d
  __int64 v24; // rdi
  __int64 v25; // rdi
  __int64 v26; // rdx
  __int64 v27; // r8
  int LastError; // eax
  int v29; // eax
  bool v30; // sf
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v36; // [rsp+20h] [rbp-98h]
  __int64 v37; // [rsp+50h] [rbp-68h] BYREF
  const char *v38; // [rsp+58h] [rbp-60h] BYREF
  __int128 Source; // [rsp+60h] [rbp-58h] BYREF
  _QWORD v40[4]; // [rsp+70h] [rbp-48h] BYREF
  LONGLONG TimeQuadPart; // [rsp+D0h] [rbp+18h] BYREF
  const wchar_t *v42; // [rsp+D8h] [rbp+20h] BYREF

  Source = 0LL;
  EnterCrit(0LL, 0LL);
  UserSetLastError(0);
  v4 = PtiCurrent();
  v5 = (const char *)(*((_QWORD *)v4 + 57) + 968LL);
  v37 = (__int64)v5;
  v8 = CheckClipboardAccess();
  if ( !v8 )
  {
    if ( (unsigned int)dword_1403B0A88 > 5 && tlgKeywordOn((__int64)&dword_1403B0A88, 0x400000000000LL) )
    {
      v42 = (const wchar_t *)v5;
      LODWORD(TimeQuadPart) = -2147024891;
      v10 = "AccessDenied";
      v37 = (__int64)"AccessDenied";
      v38 = (const char *)1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v7,
        byte_14037B90F,
        v9,
        (__int64)&v38,
        (const char **)&v37,
        (__int64)&TimeQuadPart,
        &v42);
    }
    else
    {
      v10 = "AccessDenied";
    }
    if ( (unsigned int)dword_1403B0AF8 <= 5 || !tlgKeywordOn((__int64)&dword_1403B0AF8, 1LL) )
    {
      goto LABEL_10;
    }
    v13 = (unsigned __int8 *)&unk_14037B8CF;
LABEL_9:
    v38 = v10;
    LODWORD(TimeQuadPart) = -2147024891;
    v42 = (const wchar_t *)v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v7,
      v13,
      v11,
      v12,
      &v38,
      (__int64)&TimeQuadPart,
      &v42);
LABEL_10:
    ClipboardData = 0LL;
    goto LABEL_52;
  }
  if ( !(unsigned __int8)tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v4 + 57), 2LL) )
  {
    UserSetLastError(5);
    if ( (unsigned int)dword_1403B0A88 > 5 && tlgKeywordOn((__int64)&dword_1403B0A88, 0x400000000000LL) )
    {
      v42 = (const wchar_t *)v5;
      LODWORD(TimeQuadPart) = -2147024891;
      v10 = "RestrictedThread";
      v38 = "RestrictedThread";
      v37 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v7,
        byte_14037B7F7,
        v15,
        (__int64)&v37,
        &v38,
        (__int64)&TimeQuadPart,
        &v42);
    }
    else
    {
      v10 = "RestrictedThread";
    }
    if ( (unsigned int)dword_1403B0AF8 <= 5 || !tlgKeywordOn((__int64)&dword_1403B0AF8, 1LL) )
    {
      goto LABEL_10;
    }
    v13 = (unsigned __int8 *)&unk_14037B7B7;
    goto LABEL_9;
  }
  v16 = *((_QWORD *)v4 + 57);
  v17 = v16 + 308;
  if ( !v16 )
  {
    v17 = 4LL;
  }
  if ( !*(_DWORD *)v17
    || (unsigned int)InForegroundQueue((const struct tagPROCESSINFO **)v4, 1u) && (a1 == 1 || a1 == 13) )
  {
    Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v40, v8);
    Feature_ReadClipboardEvent__private_IsEnabledPreCheck();
    ThreadProcessId = 0;
    TimeQuadPart = 0LL;
    v24 = *((_QWORD *)v8 + 10);
    if ( v24 )
    {
      v25 = *(_QWORD *)(v24 + 16);
      ThreadProcessId = (unsigned int)PsGetThreadProcessId(*(PETHREAD *)v25);
      TimeQuadPart = PsGetProcessCreateTimeQuadPart(**(PEPROCESS **)(v25 + 456));
    }
    v42 = (const wchar_t *)PsGetProcessCreateTimeQuadPart(**((PEPROCESS **)v4 + 57));
    LODWORD(v36) = *((_DWORD *)v8 + 28);
    EtwTraceUiAuditReadClipboard(
      *(unsigned int *)(*((_QWORD *)v4 + 57) + 56LL),
      (__int64)&v42,
      ThreadProcessId,
      (__int64)&TimeQuadPart,
      v36);
    LODWORD(Source) = a1;
    ClipboardData = xxxGetClipboardData((struct tagTHREADINFO **)v8, a1, (__int64)&Source);
    if ( ClipboardData )
    {
      RtlCopyToUser(Destination, &Source, 0x10uLL);
    }
    Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)v40, v26);
    if ( (unsigned int)dword_1403B0A88 > 5 && tlgKeywordOn((__int64)&dword_1403B0A88, 0x400000000000LL) )
    {
      v42 = (const wchar_t *)v5;
      if ( ClipboardData )
      {
        LastError = 0;
      }
      else
      {
        LastError = UserGetLastError();
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
        }
      }
      LODWORD(TimeQuadPart) = LastError;
      v38 = "FunctionExit";
      v37 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v7,
        byte_14037B72B,
        v27,
        (__int64)&v37,
        &v38,
        (__int64)&TimeQuadPart,
        &v42);
    }
    if ( !ClipboardData )
    {
      v29 = UserGetLastError();
      v30 = v29 < 0;
      if ( v29 > 0 )
      {
        v30 = 1;
      }
      if ( v30 && (unsigned int)dword_1403B0AF8 > 5 && tlgKeywordOn((__int64)&dword_1403B0AF8, 1LL) )
      {
        v42 = (const wchar_t *)v5;
        v31 = UserGetLastError();
        if ( v31 > 0 )
        {
          v31 = (unsigned __int16)v31 | 0x80070000;
        }
        LODWORD(TimeQuadPart) = v31;
        v38 = "FunctionExit";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
          v32,
          byte_14037B69F,
          v33,
          v34,
          &v38,
          (__int64)&TimeQuadPart,
          &v42);
      }
    }
  }
  else
  {
    if ( (unsigned int)dword_1403B0A88 > 5 && tlgKeywordOn((__int64)&dword_1403B0A88, 0x400000000000LL) )
    {
      v42 = (const wchar_t *)v5;
      LODWORD(TimeQuadPart) = -2147024891;
      v38 = "UnsupportedFormatForLowBoxApp";
      v37 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v18,
        byte_14037B883,
        v19,
        (__int64)&v37,
        &v38,
        (__int64)&TimeQuadPart,
        &v42);
    }
    if ( (unsigned int)dword_1403B0AF8 > 5 && tlgKeywordOn((__int64)&dword_1403B0AF8, 1LL) )
    {
      v42 = (const wchar_t *)v5;
      LODWORD(TimeQuadPart) = -2147024891;
      v38 = "UnsupportedFormatForLowBoxApp";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v20,
        byte_14037B843,
        v21,
        v22,
        &v38,
        (__int64)&TimeQuadPart,
        &v42);
    }
    ClipboardData = 0LL;
    UserSetLastError(5);
  }
LABEL_52:
  UserSessionSwitchLeaveCrit(v7, v6);
  return ClipboardData;
}

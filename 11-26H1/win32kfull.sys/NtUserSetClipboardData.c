/*
 * XREFs of NtUserSetClipboardData
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?ForegroundInputOwnerMatch@@YAHPEBUtagTHREADINFO@@H@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _SetClipboardData
 *     _tlgKeywordOn
 *     SetLastNtError
 *     UserGetLastError
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetClipboardData(unsigned int a1, char *a2, ULONG64 a3)
{
  __int64 v5; // rbx
  const wchar_t *v6; // rsi
  unsigned int v7; // edi
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  const char *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int8 *v16; // rdx
  int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v21; // rcx
  struct tagTHREADINFO *v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // r14
  int v25; // edx
  __int64 v26; // r8
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 *v33; // rax
  __int64 v34; // r8
  int LastError; // eax
  int v36; // eax
  bool v37; // sf
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  LONGLONG TimeQuadPart; // [rsp+50h] [rbp-58h] BYREF
  __int64 v44; // [rsp+58h] [rbp-50h] BYREF
  const char *v45; // [rsp+60h] [rbp-48h] BYREF
  __int64 v46; // [rsp+68h] [rbp-40h] BYREF
  __int64 v48; // [rsp+C8h] [rbp+20h] BYREF

  v5 = EnterCrit(0LL, 0LL);
  v6 = (const wchar_t *)(*((_QWORD *)PtiCurrent() + 57) + 968LL);
  v44 = (__int64)v6;
  v7 = *(_DWORD *)(*((_QWORD *)PtiCurrent() + 57) + 56LL);
  v8 = PtiCurrent();
  TimeQuadPart = PsGetProcessCreateTimeQuadPart(**((PEPROCESS **)v8 + 57));
  EtwTraceUiAuditWriteClipboard(v7, (__int64)&TimeQuadPart);
  if ( !(unsigned __int8)tagPROCESSINFO::CanPerformUIOperation(*(_QWORD *)(v5 + 456), 4LL) )
  {
    EtwTraceUiLimitWriteClipboard(v7, (__int64)&TimeQuadPart);
    if ( (unsigned int)dword_1403B0A88 > 5 && tlgKeywordOn((__int64)&dword_1403B0A88, 0x400000000000LL) )
    {
      v44 = (__int64)v6;
      LODWORD(v48) = -2147024891;
      v12 = "RestrictedThread";
      v45 = "RestrictedThread";
      v46 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v10,
        byte_14037BB7F,
        v11,
        (__int64)&v46,
        &v45,
        (__int64)&v48,
        (const wchar_t **)&v44);
    }
    else
    {
      v12 = "RestrictedThread";
    }
    if ( (unsigned int)dword_1403B0AF8 <= 5 || !tlgKeywordOn((__int64)&dword_1403B0AF8, 1LL) )
    {
      goto LABEL_10;
    }
    v16 = (unsigned __int8 *)&unk_14037BB3F;
LABEL_9:
    LODWORD(v48) = -2147024891;
    v45 = v12;
    v46 = (__int64)v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v13,
      v16,
      v14,
      v15,
      &v45,
      (__int64)&v48,
      (const wchar_t **)&v46);
LABEL_10:
    v17 = 0;
    UserSetLastError(5);
    goto LABEL_55;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  v21 = CurrentProcessWin32Process + 308;
  if ( !CurrentProcessWin32Process )
  {
    v21 = 4LL;
  }
  if ( *(_DWORD *)v21 )
  {
    v22 = PtiCurrent();
    v23 = *((_QWORD *)v22 + 61);
    v24 = *(_QWORD *)(v23 + 40);
    if ( (!*(_QWORD *)(W32GetUserSessionState(v23, v25, v26) + 20056)
       || !(unsigned int)ForegroundInputOwnerMatch(v22, 1, v27))
      && v22 != *(struct tagTHREADINFO **)(v24 + 48) )
    {
      v28 = *(_QWORD *)(v24 + 80);
      if ( !v28 || *(struct tagTHREADINFO **)(v28 + 16) != v22 )
      {
        if ( (unsigned int)dword_1403B0A88 > 5 && tlgKeywordOn((__int64)&dword_1403B0A88, 0x400000000000LL) )
        {
          v46 = (__int64)v6;
          LODWORD(v48) = -2147024891;
          v12 = "NoForeground";
          v45 = "NoForeground";
          v44 = 1LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
            v29,
            byte_14037BBCB,
            v30,
            (__int64)&v44,
            &v45,
            (__int64)&v48,
            (const wchar_t **)&v46);
        }
        else
        {
          v12 = "NoForeground";
        }
        if ( (unsigned int)dword_1403B0AF8 <= 5 || !tlgKeywordOn((__int64)&dword_1403B0AF8, 1LL) )
        {
          goto LABEL_10;
        }
        v16 = (unsigned __int8 *)&unk_14037BA73;
        goto LABEL_9;
      }
    }
    if ( a1 != 1 && a1 != 13 )
    {
      if ( (unsigned int)dword_1403B0A88 > 5 && tlgKeywordOn((__int64)&dword_1403B0A88, 0x400000000000LL) )
      {
        v46 = (__int64)v6;
        LODWORD(v48) = -2147024891;
        v12 = "UnsupportedFormatForLowBoxApp";
        v45 = "UnsupportedFormatForLowBoxApp";
        v44 = 1LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
          v31,
          byte_14037BA27,
          v32,
          (__int64)&v44,
          &v45,
          (__int64)&v48,
          (const wchar_t **)&v46);
      }
      else
      {
        v12 = "UnsupportedFormatForLowBoxApp";
      }
      if ( (unsigned int)dword_1403B0AF8 <= 5 || !tlgKeywordOn((__int64)&dword_1403B0AF8, 1LL) )
      {
        goto LABEL_10;
      }
      v16 = (unsigned __int8 *)&unk_14037BAFF;
      goto LABEL_9;
    }
  }
  v33 = (__int64 *)MmUserProbeAddress;
  if ( a3 < MmUserProbeAddress )
  {
    v33 = (__int64 *)a3;
  }
  v48 = *v33;
  v17 = SetClipboardData(a1, a2, v48 != 0, HIDWORD(v48) != 0);
  if ( (unsigned int)dword_1403B0A88 > 5 && tlgKeywordOn((__int64)&dword_1403B0A88, 0x400000000000LL) )
  {
    v46 = (__int64)v6;
    if ( v17 )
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
    LODWORD(v48) = LastError;
    v45 = "FunctionExit";
    v44 = 1LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v19,
      byte_14037B95B,
      v34,
      (__int64)&v44,
      &v45,
      (__int64)&v48,
      (const wchar_t **)&v46);
  }
  if ( !v17 )
  {
    v36 = UserGetLastError();
    v37 = v36 < 0;
    if ( v36 > 0 )
    {
      v37 = 1;
    }
    if ( v37 && (unsigned int)dword_1403B0AF8 > 5 && tlgKeywordOn((__int64)&dword_1403B0AF8, 1LL) )
    {
      v46 = (__int64)v6;
      v38 = UserGetLastError();
      if ( v38 > 0 )
      {
        v38 = (unsigned __int16)v38 | 0x80070000;
      }
      LODWORD(v48) = v38;
      v45 = "FunctionExit";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v39,
        byte_14037B9E7,
        v40,
        v41,
        &v45,
        (__int64)&v48,
        (const wchar_t **)&v46);
    }
  }
LABEL_55:
  UserSessionSwitchLeaveCrit(v19, v18);
  return v17;
}

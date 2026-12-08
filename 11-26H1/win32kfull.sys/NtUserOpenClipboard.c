/*
 * XREFs of NtUserOpenClipboard
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?ForegroundInputOwnerMatch@@YAHPEBUtagTHREADINFO@@H@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _OpenClipboard
 *     _tlgKeywordOn
 *     RtlWriteULongToUser
 *     UserGetLastError
 *     UserSetLastError
 */

__int64 __fastcall NtUserOpenClipboard(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r14
  int v7; // edi
  const wchar_t *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagTHREADINFO *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v16; // rcx
  struct tagTHREADINFO *v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // r13
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  const char *v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned __int8 *v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  int v39; // ecx
  __int64 v40; // rdx
  __int64 v41; // r8
  int LastError; // eax
  int v43; // eax
  bool v44; // sf
  int v45; // eax
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v52; // [rsp+40h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter3[8]; // [rsp+48h] [rbp-40h] BYREF
  int v54; // [rsp+90h] [rbp+8h] BYREF
  const wchar_t *v55; // [rsp+A0h] [rbp+18h] BYREF
  const char *v56; // [rsp+A8h] [rbp+20h] BYREF

  v54 = 0;
  EnterCrit(0LL, 0LL);
  if ( a1 )
  {
    v6 = ValidateHwnd(a1);
    if ( !v6 )
    {
      v7 = 0;
      goto LABEL_67;
    }
  }
  else
  {
    v6 = 0LL;
  }
  v8 = (const wchar_t *)(*((_QWORD *)PtiCurrent() + 57) + 968LL);
  v55 = v8;
  if ( *(_DWORD *)(W32GetUserSessionState(v10, v9) + 67220)
    || (v11 = PtiCurrent(), v14 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 64104), *((_QWORD *)v11 + 61) == v14) )
  {
    if ( (unsigned int)dword_1403B0A88 > 5 && tlgKeywordOn((__int64)&dword_1403B0A88, 0x400000000000LL) )
    {
      v55 = v8;
      v54 = -2147024891;
      v24 = "OnLockscreen";
      v56 = "OnLockscreen";
      BugCheckParameter3[0] = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v49,
        byte_14037B5D0,
        v50,
        (__int64)BugCheckParameter3,
        &v56,
        (__int64)&v54,
        &v55);
    }
    else
    {
      v24 = "OnLockscreen";
    }
    if ( (unsigned int)dword_1403B0AF8 <= 5 || !tlgKeywordOn((__int64)&dword_1403B0AF8, 1LL) )
    {
      goto LABEL_65;
    }
    v28 = (unsigned __int8 *)&unk_14037B593;
    goto LABEL_64;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v14);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  v16 = CurrentProcessWin32Process + 308;
  if ( !CurrentProcessWin32Process )
  {
    v16 = 4LL;
  }
  if ( *(_DWORD *)v16 )
  {
    v17 = PtiCurrent();
    v18 = *((_QWORD *)v17 + 61);
    v19 = *(_QWORD *)(v18 + 40);
    if ( !*(_QWORD *)(W32GetUserSessionState(v18, v20) + 20056) || !(unsigned int)ForegroundInputOwnerMatch(v17, 1LL) )
    {
      v21 = *(_QWORD *)(v19 + 80);
      if ( !v21 || *(struct tagTHREADINFO **)(v21 + 16) != v17 )
      {
        if ( (unsigned int)dword_1403B0A88 > 5 && tlgKeywordOn((__int64)&dword_1403B0A88, 0x400000000000LL) )
        {
          v55 = v8;
          v54 = -2147024891;
          v24 = "NoForeground";
          v56 = "NoForeground";
          v52 = 1LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
            v22,
            byte_14037B656,
            v23,
            (__int64)&v52,
            &v56,
            (__int64)&v54,
            &v55);
        }
        else
        {
          v24 = "NoForeground";
        }
        if ( (unsigned int)dword_1403B0AF8 <= 5 || !tlgKeywordOn((__int64)&dword_1403B0AF8, 1LL) )
        {
          goto LABEL_65;
        }
        v28 = (unsigned __int8 *)&unk_14037B619;
LABEL_64:
        v55 = v8;
        v54 = -2147024891;
        v56 = v24;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
          v25,
          v28,
          v26,
          v27,
          &v56,
          (__int64)&v54,
          &v55);
LABEL_65:
        v39 = 5;
LABEL_66:
        v7 = 0;
        UserSetLastError(v39);
        goto LABEL_67;
      }
    }
  }
  if ( v6 )
  {
    v29 = PsGetCurrentProcessWin32Process(v16);
    if ( v29 )
    {
      v29 &= -(__int64)(*(_QWORD *)v29 != 0LL);
    }
    v30 = *(_QWORD *)(v6 + 16);
    if ( *(_QWORD *)(*(_QWORD *)(v30 + 456) + 672LL) != *(_QWORD *)(v29 + 672) )
    {
      v31 = PsGetCurrentProcessWin32Process(v30);
      if ( v31 )
      {
        v31 &= -(__int64)(*(_QWORD *)v31 != 0LL);
      }
      if ( *(_QWORD *)(v31 + 672) )
      {
        v32 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 456LL);
        if ( *(_QWORD *)(v32 + 672) )
        {
          goto LABEL_34;
        }
        v33 = PsGetCurrentProcessWin32Process(v32);
        if ( v33 )
        {
          v33 &= -(__int64)(*(_QWORD *)v33 != 0LL);
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v33 + 672) + 32LL) & 4) != 0 )
        {
LABEL_34:
          UserSetLastError(87);
          if ( (unsigned int)dword_1403B0A88 > 5 && tlgKeywordOn((__int64)&dword_1403B0A88, 0x400000000000LL) )
          {
            v55 = v8;
            v54 = -2147024809;
            v56 = "InvalidParameter";
            v52 = 1LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
              v34,
              byte_14037B4C4,
              v35,
              (__int64)&v52,
              &v56,
              (__int64)&v54,
              &v55);
          }
          if ( (unsigned int)dword_1403B0AF8 > 5 && tlgKeywordOn((__int64)&dword_1403B0AF8, 1LL) )
          {
            v55 = v8;
            v54 = -2147024809;
            v56 = "InvalidParameter";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
              v36,
              byte_14037B487,
              v37,
              v38,
              &v56,
              (__int64)&v54,
              &v55);
          }
          v39 = 0;
          goto LABEL_66;
        }
      }
    }
  }
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v6);
  v7 = OpenClipboard(v6, &v54);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v40);
  RtlWriteULongToUser(a2, v54);
  if ( (unsigned int)dword_1403B0A88 > 5 && tlgKeywordOn((__int64)&dword_1403B0A88, 0x400000000000LL) )
  {
    v55 = v8;
    if ( v7 )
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
    v54 = LastError;
    v56 = "FunctionExit";
    v52 = 1LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v5,
      byte_14037B43E,
      v41,
      (__int64)&v52,
      &v56,
      (__int64)&v54,
      &v55);
  }
  if ( !v7 )
  {
    v43 = UserGetLastError();
    v44 = v43 < 0;
    if ( v43 > 0 )
    {
      v44 = 1;
    }
    if ( v44 && (unsigned int)dword_1403B0AF8 > 5 && tlgKeywordOn((__int64)&dword_1403B0AF8, 1LL) )
    {
      v55 = v8;
      v45 = UserGetLastError();
      if ( v45 > 0 )
      {
        v45 = (unsigned __int16)v45 | 0x80070000;
      }
      v54 = v45;
      v56 = "FunctionExit";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v46,
        byte_14037B401,
        v47,
        v48,
        &v56,
        (__int64)&v54,
        &v55);
    }
  }
LABEL_67:
  UserSessionSwitchLeaveCrit(v5, v4);
  return v7;
}

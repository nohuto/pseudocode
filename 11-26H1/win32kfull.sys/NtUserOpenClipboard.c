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
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  struct tagTHREADINFO *v12; // rdi
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // rcx
  struct tagTHREADINFO *v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // r13
  int v22; // edx
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  const char *v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned __int8 *v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  int v43; // ecx
  __int64 v44; // rdx
  __int64 v45; // r8
  int LastError; // eax
  int v47; // eax
  bool v48; // sf
  int v49; // eax
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v56; // [rsp+40h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter3[8]; // [rsp+48h] [rbp-40h] BYREF
  int v58; // [rsp+90h] [rbp+8h] BYREF
  const wchar_t *v59; // [rsp+A0h] [rbp+18h] BYREF
  const char *v60; // [rsp+A8h] [rbp+20h] BYREF

  v58 = 0;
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
  v59 = v8;
  if ( *(_DWORD *)(W32GetUserSessionState(v10, v9, v11) + 67220)
    || (v12 = PtiCurrent(),
        v16 = *(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 64104),
        *((_QWORD *)v12 + 61) == v16) )
  {
    if ( (unsigned int)dword_1403B0A88 > 5 && tlgKeywordOn((__int64)&dword_1403B0A88, 0x400000000000LL) )
    {
      v59 = v8;
      v58 = -2147024891;
      v28 = "OnLockscreen";
      v60 = "OnLockscreen";
      BugCheckParameter3[0] = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v53,
        byte_14037B5D0,
        v54,
        (__int64)BugCheckParameter3,
        &v60,
        (__int64)&v58,
        &v59);
    }
    else
    {
      v28 = "OnLockscreen";
    }
    if ( (unsigned int)dword_1403B0AF8 <= 5 || !tlgKeywordOn((__int64)&dword_1403B0AF8, 1LL) )
    {
      goto LABEL_65;
    }
    v32 = (unsigned __int8 *)&unk_14037B593;
    goto LABEL_64;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v16);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  v18 = CurrentProcessWin32Process + 308;
  if ( !CurrentProcessWin32Process )
  {
    v18 = 4LL;
  }
  if ( *(_DWORD *)v18 )
  {
    v19 = PtiCurrent();
    v20 = *((_QWORD *)v19 + 61);
    v21 = *(_QWORD *)(v20 + 40);
    if ( !*(_QWORD *)(W32GetUserSessionState(v20, v22, v23) + 20056)
      || !(unsigned int)ForegroundInputOwnerMatch(v19, 1, v24) )
    {
      v25 = *(_QWORD *)(v21 + 80);
      if ( !v25 || *(struct tagTHREADINFO **)(v25 + 16) != v19 )
      {
        if ( (unsigned int)dword_1403B0A88 > 5 && tlgKeywordOn((__int64)&dword_1403B0A88, 0x400000000000LL) )
        {
          v59 = v8;
          v58 = -2147024891;
          v28 = "NoForeground";
          v60 = "NoForeground";
          v56 = 1LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
            v26,
            byte_14037B656,
            v27,
            (__int64)&v56,
            &v60,
            (__int64)&v58,
            &v59);
        }
        else
        {
          v28 = "NoForeground";
        }
        if ( (unsigned int)dword_1403B0AF8 <= 5 || !tlgKeywordOn((__int64)&dword_1403B0AF8, 1LL) )
        {
          goto LABEL_65;
        }
        v32 = (unsigned __int8 *)&unk_14037B619;
LABEL_64:
        v59 = v8;
        v58 = -2147024891;
        v60 = v28;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
          v29,
          v32,
          v30,
          v31,
          &v60,
          (__int64)&v58,
          &v59);
LABEL_65:
        v43 = 5;
LABEL_66:
        v7 = 0;
        UserSetLastError(v43);
        goto LABEL_67;
      }
    }
  }
  if ( v6 )
  {
    v33 = PsGetCurrentProcessWin32Process(v18);
    if ( v33 )
    {
      v33 &= -(__int64)(*(_QWORD *)v33 != 0LL);
    }
    v34 = *(_QWORD *)(v6 + 16);
    if ( *(_QWORD *)(*(_QWORD *)(v34 + 456) + 672LL) != *(_QWORD *)(v33 + 672) )
    {
      v35 = PsGetCurrentProcessWin32Process(v34);
      if ( v35 )
      {
        v35 &= -(__int64)(*(_QWORD *)v35 != 0LL);
      }
      if ( *(_QWORD *)(v35 + 672) )
      {
        v36 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 456LL);
        if ( *(_QWORD *)(v36 + 672) )
        {
          goto LABEL_34;
        }
        v37 = PsGetCurrentProcessWin32Process(v36);
        if ( v37 )
        {
          v37 &= -(__int64)(*(_QWORD *)v37 != 0LL);
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v37 + 672) + 32LL) & 4) != 0 )
        {
LABEL_34:
          UserSetLastError(87);
          if ( (unsigned int)dword_1403B0A88 > 5 && tlgKeywordOn((__int64)&dword_1403B0A88, 0x400000000000LL) )
          {
            v59 = v8;
            v58 = -2147024809;
            v60 = "InvalidParameter";
            v56 = 1LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
              v38,
              byte_14037B4C4,
              v39,
              (__int64)&v56,
              &v60,
              (__int64)&v58,
              &v59);
          }
          if ( (unsigned int)dword_1403B0AF8 > 5 && tlgKeywordOn((__int64)&dword_1403B0AF8, 1LL) )
          {
            v59 = v8;
            v58 = -2147024809;
            v60 = "InvalidParameter";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
              v40,
              byte_14037B487,
              v41,
              v42,
              &v60,
              (__int64)&v58,
              &v59);
          }
          v43 = 0;
          goto LABEL_66;
        }
      }
    }
  }
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v6);
  v7 = OpenClipboard(v6, &v58);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v44);
  RtlWriteULongToUser(a2, v58);
  if ( (unsigned int)dword_1403B0A88 > 5 && tlgKeywordOn((__int64)&dword_1403B0A88, 0x400000000000LL) )
  {
    v59 = v8;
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
    v58 = LastError;
    v60 = "FunctionExit";
    v56 = 1LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v5,
      byte_14037B43E,
      v45,
      (__int64)&v56,
      &v60,
      (__int64)&v58,
      &v59);
  }
  if ( !v7 )
  {
    v47 = UserGetLastError();
    v48 = v47 < 0;
    if ( v47 > 0 )
    {
      v48 = 1;
    }
    if ( v48 && (unsigned int)dword_1403B0AF8 > 5 && tlgKeywordOn((__int64)&dword_1403B0AF8, 1LL) )
    {
      v59 = v8;
      v49 = UserGetLastError();
      if ( v49 > 0 )
      {
        v49 = (unsigned __int16)v49 | 0x80070000;
      }
      v58 = v49;
      v60 = "FunctionExit";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v50,
        byte_14037B401,
        v51,
        v52,
        &v60,
        (__int64)&v58,
        &v59);
    }
  }
LABEL_67:
  UserSessionSwitchLeaveCrit(v5, v4);
  return v7;
}

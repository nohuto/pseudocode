/*
 * XREFs of EtwTraceMessageCheckDelay
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapSz@G@@U2@U2@U1@U?$_tlgWrapperByVal@$07@@U1@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapSz@G@@443AEBU?$_tlgWrapperByVal@$07@@35@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapSz@G@@U2@U2@U2@U2@U1@U?$_tlgWrapperByVal@$07@@U1@U1@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapSz@G@@44443AEBU?$_tlgWrapperByVal@$07@@335@Z
 *     ?EtwpGetClassName@@YAJQEAUtagWND@@PEAU_UNICODE_STRING@@@Z
 *     ?EtwpGetThreadInfoFlags@@YAKQEAUtagTHREADINFO@@@Z
 *     __security_check_cookie
 *     _GetTopLevelWindow
 *     Is_GetTopLevelWindowSupported
 *     McTemplateK0qqqqzzzqx_EtwWriteTransfer
 *     McTemplateK0qqqqzzzzqx_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     ValidateHwndEx
 */

void __fastcall EtwTraceMessageCheckDelay(struct tagTHREADINFO *a1)
{
  char v2; // al
  ULONG64 v3; // rsi
  int v4; // eax
  unsigned int v5; // r14d
  int ThreadInfoFlags; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // r15d
  __int64 v10; // rcx
  const wchar_t *Buffer; // r12
  const wchar_t *v12; // r13
  WCHAR *v13; // rax
  __int64 v14; // rcx
  __int64 (__fastcall *TopLevelWindow)(__int64); // rax
  __int64 v16; // rcx
  unsigned int v17; // esi
  PEPROCESS ThreadProcess; // rax
  unsigned int *v19; // rdi
  unsigned __int64 ULong64FromUser; // rax
  ULONG64 v21; // rdx
  __int64 v22; // rcx
  const WCHAR *v23; // r8
  __int64 v24; // r9
  NTSTATUS v25; // eax
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 v28; // r8
  WCHAR *v29; // rax
  WCHAR *v30; // rax
  WCHAR *v31; // rdx
  WCHAR *v32; // rcx
  unsigned int v33; // [rsp+90h] [rbp-2B8h] BYREF
  unsigned int v34; // [rsp+94h] [rbp-2B4h] BYREF
  unsigned int v35; // [rsp+98h] [rbp-2B0h] BYREF
  unsigned int v36; // [rsp+9Ch] [rbp-2ACh] BYREF
  unsigned int v37; // [rsp+A0h] [rbp-2A8h] BYREF
  int v38; // [rsp+A4h] [rbp-2A4h] BYREF
  WCHAR *v39; // [rsp+A8h] [rbp-2A0h] BYREF
  volatile void *Address; // [rsp+B0h] [rbp-298h] BYREF
  const WCHAR *v41; // [rsp+B8h] [rbp-290h] BYREF
  PWCH v42; // [rsp+C0h] [rbp-288h]
  const wchar_t *v43; // [rsp+C8h] [rbp-280h]
  PACCESS_TOKEN PrimaryToken[2]; // [rsp+D0h] [rbp-278h] BYREF
  ULONG_PTR PackageSize; // [rsp+E0h] [rbp-268h] BYREF
  ULONG_PTR AppIdSize; // [rsp+E8h] [rbp-260h] BYREF
  const WCHAR *v47; // [rsp+F0h] [rbp-258h] BYREF
  const WCHAR *v48; // [rsp+F8h] [rbp-250h] BYREF
  const WCHAR *v49; // [rsp+100h] [rbp-248h] BYREF
  const WCHAR *v50[4]; // [rsp+108h] [rbp-240h] BYREF
  __int64 v51; // [rsp+128h] [rbp-220h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+130h] [rbp-218h] BYREF
  UNICODE_STRING v53; // [rsp+140h] [rbp-208h] BYREF
  _OWORD v54[3]; // [rsp+150h] [rbp-1F8h] BYREF
  WCHAR AppId[72]; // [rsp+180h] [rbp-1C8h] BYREF
  WCHAR PackageFullName[128]; // [rsp+210h] [rbp-138h] BYREF

  AppIdSize = (ULONG_PTR)a1;
  if ( (W32kEtwEnabledKeyword & 0x8001000000040000uLL) == 0
    || ((unsigned __int8)(byte_1402ABDF8 - 1) <= 2u
     || (qword_1402ABDE0 & 0x8001000000040000uLL) == 0
     || (qword_1402ABDE8 & 0x8001000000040000uLL) != qword_1402ABDE8
      ? (v2 = 0)
      : (v2 = 1),
        !v2) )
  {
    if ( (unsigned int)dword_1402AC000 <= 5
      || (qword_1402AC010 & 0x40000) == 0
      || (qword_1402AC018 & 0x40000) != qword_1402AC018 )
    {
      return;
    }
  }
  UnicodeString = 0LL;
  v53 = 0LL;
  v54[0] = 0LL;
  v3 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v4 = *((_DWORD *)a1 + 326);
  if ( !v4 )
  {
    return;
  }
  v5 = v3 - v4;
  v37 = v3 - v4;
  if ( (unsigned int)(v3 - v4) < 0xC8 )
  {
    return;
  }
  ThreadInfoFlags = EtwpGetThreadInfoFlags(a1);
  v9 = ThreadInfoFlags;
  v38 = ThreadInfoFlags;
  LOBYTE(v10) = (ThreadInfoFlags & 3) == 0;
  if ( (unsigned __int8)v10 | ((ThreadInfoFlags & 0x28) == 0) )
  {
    return;
  }
  if ( (ThreadInfoFlags & 0x200) != 0 )
  {
    LOBYTE(v7) = v10 | ((ThreadInfoFlags & 0x28) == 0);
    if ( v5 < *(_DWORD *)(W32GetUserSessionState(v10, v7, v8) + 70480) )
    {
      return;
    }
  }
  Buffer = 0LL;
  v43 = 0LL;
  v12 = 0LL;
  v42 = 0LL;
  v13 = (WCHAR *)ValidateHwndEx(*((_QWORD *)a1 + 164), 1LL, 0LL);
  v39 = v13;
  if ( v13 )
  {
    if ( (int)EtwpGetClassName((struct tagWND *const)v13, &UnicodeString) >= 0 )
    {
      Buffer = UnicodeString.Buffer;
    }
    v43 = Buffer;
    if ( (int)Is_GetTopLevelWindowSupported(v14) >= 0 )
    {
      TopLevelWindow = GetTopLevelWindow((__int64)v39);
      if ( TopLevelWindow )
      {
        if ( v39 == (WCHAR *)TopLevelWindow )
        {
          v12 = Buffer;
          v42 = (PWCH)Buffer;
        }
        else if ( (int)EtwpGetClassName((struct tagWND *const)TopLevelWindow, &v53) >= 0 )
        {
          v12 = v53.Buffer;
          v42 = v53.Buffer;
        }
      }
    }
  }
  v16 = *((_QWORD *)a1 + 58);
  if ( !v16 )
  {
    v34 = 0;
    goto LABEL_26;
  }
  v34 = v3 - *(_DWORD *)(v16 + 576);
  if ( !*(_DWORD *)(v16 + 56) )
  {
LABEL_26:
    v17 = 0;
    goto LABEL_27;
  }
  v17 = v3 - *(_DWORD *)(*(_QWORD *)(v16 + 40) + 48LL);
LABEL_27:
  v35 = v17;
  v33 = *((_DWORD *)a1 + 330);
  v36 = v33;
  v41 = (const WCHAR *)*((_QWORD *)a1 + 166);
  PackageSize = (ULONG_PTR)v41;
  v39 = 0LL;
  ThreadProcess = PsGetThreadProcess(*(PETHREAD *)a1);
  Address = (volatile void *)PsGetProcessPeb((__int64)ThreadProcess);
  v50[1] = (const WCHAR *)1;
  ProbeForRead(Address, 1uLL, 1u);
  v19 = (unsigned int *)*((_QWORD *)Address + 4);
  v50[2] = (const WCHAR *)1;
  ProbeForRead(v19, 1uLL, 1u);
  HIDWORD(PrimaryToken[0]) = 0;
  LODWORD(PrimaryToken[0]) = RtlReadULongFromUser(v19 + 24);
  LODWORD(Address) = HIWORD(LODWORD(PrimaryToken[0]));
  ULong64FromUser = RtlReadULong64FromUser(v19 + 26);
  PrimaryToken[1] = (PACCESS_TOKEN)ULong64FromUser;
  v54[0] = *(_OWORD *)PrimaryToken;
  if ( (ULong64FromUser & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v21 = ULong64FromUser + LOWORD(PrimaryToken[0]) + 2LL;
  if ( v21 <= ULong64FromUser || v21 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( LOWORD(PrimaryToken[0]) > (unsigned __int16)Address )
  {
    if ( ((__int64)PrimaryToken[0] & 1) == 0 )
    {
      goto LABEL_36;
    }
    goto LABEL_35;
  }
  if ( ((__int64)PrimaryToken[0] & 1) != 0 )
  {
LABEL_35:
    v33 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 896);
LABEL_36:
    ExRaiseAccessViolation();
  }
  v50[3] = (const WCHAR *)v54;
  v22 = v34;
  v23 = v41;
  if ( v54 )
  {
    v39 = (WCHAR *)*((_QWORD *)&v54[0] + 1);
  }
  v24 = *((_QWORD *)a1 + 57);
  if ( (*(_BYTE *)(v24 + 808) & 0x30) == 0x10 )
  {
    PrimaryToken[0] = PsReferencePrimaryToken(*(PEPROCESS *)v24);
    PackageSize = 256LL;
    AppIdSize = 130LL;
    v25 = RtlQueryPackageIdentity(PrimaryToken[0], PackageFullName, &PackageSize, AppId, &AppIdSize, 0LL);
    v28 = (unsigned int)v25;
    v36 = v25;
    if ( (Microsoft_Windows_Win32kEnableBits & 0x100) != 0 )
    {
      v31 = AppId;
      if ( v25 < 0 )
      {
        v31 = (WCHAR *)&word_14026C588;
      }
      v32 = PackageFullName;
      if ( v25 < 0 )
      {
        v32 = (WCHAR *)&word_14026C588;
      }
      McTemplateK0qqqqzzzzqx_EtwWriteTransfer(
        (__int64)v32,
        (__int64)v31,
        (unsigned int)v25,
        v9,
        v5,
        v34,
        v17,
        Buffer,
        v12,
        v32,
        v31,
        v33,
        (char)v41);
      v28 = v36;
    }
    if ( (unsigned int)dword_1402AC000 > 5
      && (qword_1402AC010 & 0x40000) != 0
      && (qword_1402AC018 & 0x40000) == qword_1402AC018 )
    {
      v51 = 0x1000000LL;
      v36 = 2;
      v38 = 1;
      v37 = v33;
      v47 = v12;
      v48 = Buffer;
      v29 = AppId;
      if ( (int)v28 < 0 )
      {
        v29 = (WCHAR *)&word_14026C588;
      }
      v49 = v29;
      v30 = PackageFullName;
      if ( (int)v28 < 0 )
      {
        v30 = (WCHAR *)&word_14026C588;
      }
      v50[0] = v30;
      LODWORD(Address) = v17;
      v35 = v34;
      v33 = v5;
      v34 = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v26,
        byte_140284FD7,
        v28,
        v27,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v35,
        (__int64)&Address,
        v50,
        &v49,
        (const WCHAR **)&v39,
        &v48,
        &v47,
        (__int64)&v37,
        (__int64)&v41,
        (__int64)&v38,
        (__int64)&v36,
        (__int64)&v51);
    }
    PsDereferencePrimaryToken(PrimaryToken[0]);
  }
  else
  {
    if ( (Microsoft_Windows_Win32kEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqqqzzzqx_EtwWriteTransfer(v34, v33, (__int64)v41, v9, v5, v34, v17, Buffer, v12, v39, v33, (char)v41);
    }
    if ( (unsigned int)dword_1402AC000 > 5
      && (qword_1402AC010 & 0x40000) != 0
      && (qword_1402AC018 & 0x40000) == qword_1402AC018 )
    {
      PrimaryToken[0] = (PACCESS_TOKEN)0x1000000;
      v36 = 1;
      v50[0] = v41;
      v38 = v33;
      v49 = v12;
      v48 = Buffer;
      v47 = v39;
      v37 = v17;
      LODWORD(Address) = v34;
      v35 = v5;
      v33 = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v22,
        byte_140284F00,
        (__int64)v23,
        v24,
        (__int64)&v33,
        (__int64)&v35,
        (__int64)&Address,
        (__int64)&v37,
        &v47,
        &v48,
        &v49,
        (__int64)&v38,
        (__int64)v50,
        (__int64)&v36,
        (__int64)PrimaryToken);
    }
  }
  if ( Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( v12 )
  {
    if ( Buffer != v12 )
    {
      RtlFreeUnicodeString(&v53);
    }
  }
}

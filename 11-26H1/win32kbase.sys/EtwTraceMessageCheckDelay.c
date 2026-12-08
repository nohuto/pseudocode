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
  int v8; // r15d
  __int64 v9; // rcx
  const wchar_t *Buffer; // r12
  const wchar_t *v11; // r13
  WCHAR *v12; // rax
  __int64 v13; // rcx
  __int64 (__fastcall *TopLevelWindow)(__int64); // rax
  __int64 v15; // rcx
  unsigned int v16; // esi
  PEPROCESS ThreadProcess; // rax
  unsigned int *v18; // rdi
  unsigned __int64 ULong64FromUser; // rax
  ULONG64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  NTSTATUS v24; // eax
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // r8
  WCHAR *v28; // rax
  WCHAR *v29; // rax
  WCHAR *v30; // rdx
  WCHAR *v31; // rcx
  unsigned int v32; // [rsp+90h] [rbp-2B8h] BYREF
  unsigned int v33; // [rsp+94h] [rbp-2B4h] BYREF
  unsigned int v34; // [rsp+98h] [rbp-2B0h] BYREF
  unsigned int v35; // [rsp+9Ch] [rbp-2ACh] BYREF
  unsigned int v36; // [rsp+A0h] [rbp-2A8h] BYREF
  int v37; // [rsp+A4h] [rbp-2A4h] BYREF
  WCHAR *v38; // [rsp+A8h] [rbp-2A0h] BYREF
  volatile void *Address; // [rsp+B0h] [rbp-298h] BYREF
  const WCHAR *v40; // [rsp+B8h] [rbp-290h] BYREF
  PWCH v41; // [rsp+C0h] [rbp-288h]
  const wchar_t *v42; // [rsp+C8h] [rbp-280h]
  PACCESS_TOKEN PrimaryToken[2]; // [rsp+D0h] [rbp-278h] BYREF
  ULONG_PTR PackageSize; // [rsp+E0h] [rbp-268h] BYREF
  ULONG_PTR AppIdSize; // [rsp+E8h] [rbp-260h] BYREF
  const WCHAR *v46; // [rsp+F0h] [rbp-258h] BYREF
  const WCHAR *v47; // [rsp+F8h] [rbp-250h] BYREF
  const WCHAR *v48; // [rsp+100h] [rbp-248h] BYREF
  const WCHAR *v49[4]; // [rsp+108h] [rbp-240h] BYREF
  __int64 v50; // [rsp+128h] [rbp-220h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+130h] [rbp-218h] BYREF
  UNICODE_STRING v52; // [rsp+140h] [rbp-208h] BYREF
  _OWORD v53[3]; // [rsp+150h] [rbp-1F8h] BYREF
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
  v52 = 0LL;
  v53[0] = 0LL;
  v3 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v4 = *((_DWORD *)a1 + 326);
  if ( !v4 )
  {
    return;
  }
  v5 = v3 - v4;
  v36 = v3 - v4;
  if ( (unsigned int)(v3 - v4) < 0xC8 )
  {
    return;
  }
  ThreadInfoFlags = EtwpGetThreadInfoFlags(a1);
  v8 = ThreadInfoFlags;
  v37 = ThreadInfoFlags;
  LOBYTE(v9) = (ThreadInfoFlags & 3) == 0;
  if ( (unsigned __int8)v9 | ((ThreadInfoFlags & 0x28) == 0) )
  {
    return;
  }
  if ( (ThreadInfoFlags & 0x200) != 0 )
  {
    LOBYTE(v7) = v9 | ((ThreadInfoFlags & 0x28) == 0);
    if ( v5 < *(_DWORD *)(W32GetUserSessionState(v9, v7) + 70480) )
    {
      return;
    }
  }
  Buffer = 0LL;
  v42 = 0LL;
  v11 = 0LL;
  v41 = 0LL;
  v12 = (WCHAR *)ValidateHwndEx(*((_QWORD *)a1 + 164), 1LL, 0LL);
  v38 = v12;
  if ( v12 )
  {
    if ( (int)EtwpGetClassName((struct tagWND *const)v12, &UnicodeString) >= 0 )
    {
      Buffer = UnicodeString.Buffer;
    }
    v42 = Buffer;
    if ( (int)Is_GetTopLevelWindowSupported(v13) >= 0 )
    {
      TopLevelWindow = GetTopLevelWindow((__int64)v38);
      if ( TopLevelWindow )
      {
        if ( v38 == (WCHAR *)TopLevelWindow )
        {
          v11 = Buffer;
          v41 = (PWCH)Buffer;
        }
        else if ( (int)EtwpGetClassName((struct tagWND *const)TopLevelWindow, &v52) >= 0 )
        {
          v11 = v52.Buffer;
          v41 = v52.Buffer;
        }
      }
    }
  }
  v15 = *((_QWORD *)a1 + 58);
  if ( !v15 )
  {
    v33 = 0;
    goto LABEL_26;
  }
  v33 = v3 - *(_DWORD *)(v15 + 576);
  if ( !*(_DWORD *)(v15 + 56) )
  {
LABEL_26:
    v16 = 0;
    goto LABEL_27;
  }
  v16 = v3 - *(_DWORD *)(*(_QWORD *)(v15 + 40) + 48LL);
LABEL_27:
  v34 = v16;
  v32 = *((_DWORD *)a1 + 330);
  v35 = v32;
  v40 = (const WCHAR *)*((_QWORD *)a1 + 166);
  PackageSize = (ULONG_PTR)v40;
  v38 = 0LL;
  ThreadProcess = PsGetThreadProcess(*(PETHREAD *)a1);
  Address = (volatile void *)PsGetProcessPeb((__int64)ThreadProcess);
  v49[1] = (const WCHAR *)1;
  ProbeForRead(Address, 1uLL, 1u);
  v18 = (unsigned int *)*((_QWORD *)Address + 4);
  v49[2] = (const WCHAR *)1;
  ProbeForRead(v18, 1uLL, 1u);
  HIDWORD(PrimaryToken[0]) = 0;
  LODWORD(PrimaryToken[0]) = RtlReadULongFromUser(v18 + 24);
  LODWORD(Address) = HIWORD(LODWORD(PrimaryToken[0]));
  ULong64FromUser = RtlReadULong64FromUser(v18 + 26);
  PrimaryToken[1] = (PACCESS_TOKEN)ULong64FromUser;
  v53[0] = *(_OWORD *)PrimaryToken;
  if ( (ULong64FromUser & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v20 = ULong64FromUser + LOWORD(PrimaryToken[0]) + 2LL;
  if ( v20 <= ULong64FromUser || v20 >= MmUserProbeAddress )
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
    v32 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 896);
LABEL_36:
    ExRaiseAccessViolation();
  }
  v49[3] = (const WCHAR *)v53;
  v21 = v33;
  v22 = (__int64)v40;
  if ( v53 )
  {
    v38 = (WCHAR *)*((_QWORD *)&v53[0] + 1);
  }
  v23 = *((_QWORD *)a1 + 57);
  if ( (*(_BYTE *)(v23 + 808) & 0x30) == 0x10 )
  {
    PrimaryToken[0] = PsReferencePrimaryToken(*(PEPROCESS *)v23);
    PackageSize = 256LL;
    AppIdSize = 130LL;
    v24 = RtlQueryPackageIdentity(PrimaryToken[0], PackageFullName, &PackageSize, AppId, &AppIdSize, 0LL);
    v27 = (unsigned int)v24;
    v35 = v24;
    if ( (Microsoft_Windows_Win32kEnableBits & 0x100) != 0 )
    {
      v30 = AppId;
      if ( v24 < 0 )
      {
        v30 = (WCHAR *)&word_14026C588;
      }
      v31 = PackageFullName;
      if ( v24 < 0 )
      {
        v31 = (WCHAR *)&word_14026C588;
      }
      McTemplateK0qqqqzzzzqx_EtwWriteTransfer(
        (__int64)v31,
        (__int64)v30,
        (unsigned int)v24,
        v8,
        v5,
        v33,
        v16,
        Buffer,
        v11,
        v31,
        v30,
        v32,
        (char)v40);
      v27 = v35;
    }
    if ( (unsigned int)dword_1402AC000 > 5
      && (qword_1402AC010 & 0x40000) != 0
      && (qword_1402AC018 & 0x40000) == qword_1402AC018 )
    {
      v50 = 0x1000000LL;
      v35 = 2;
      v37 = 1;
      v36 = v32;
      v46 = v11;
      v47 = Buffer;
      v28 = AppId;
      if ( (int)v27 < 0 )
      {
        v28 = (WCHAR *)&word_14026C588;
      }
      v48 = v28;
      v29 = PackageFullName;
      if ( (int)v27 < 0 )
      {
        v29 = (WCHAR *)&word_14026C588;
      }
      v49[0] = v29;
      LODWORD(Address) = v16;
      v34 = v33;
      v32 = v5;
      v33 = v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v25,
        byte_140284FD7,
        v27,
        v26,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v34,
        (__int64)&Address,
        v49,
        &v48,
        (const WCHAR **)&v38,
        &v47,
        &v46,
        (__int64)&v36,
        (__int64)&v40,
        (__int64)&v37,
        (__int64)&v35,
        (__int64)&v50);
    }
    PsDereferencePrimaryToken(PrimaryToken[0]);
  }
  else
  {
    if ( (Microsoft_Windows_Win32kEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqqqzzzqx_EtwWriteTransfer(v33, v32, (__int64)v40, v8, v5, v33, v16, Buffer, v11, v38, v32, (char)v40);
    }
    if ( (unsigned int)dword_1402AC000 > 5
      && (qword_1402AC010 & 0x40000) != 0
      && (qword_1402AC018 & 0x40000) == qword_1402AC018 )
    {
      PrimaryToken[0] = (PACCESS_TOKEN)0x1000000;
      v35 = 1;
      v49[0] = v40;
      v37 = v32;
      v48 = v11;
      v47 = Buffer;
      v46 = v38;
      v36 = v16;
      LODWORD(Address) = v33;
      v34 = v5;
      v32 = v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v21,
        byte_140284F00,
        v22,
        v23,
        (__int64)&v32,
        (__int64)&v34,
        (__int64)&Address,
        (__int64)&v36,
        &v46,
        &v47,
        &v48,
        (__int64)&v37,
        (__int64)v49,
        (__int64)&v35,
        (__int64)PrimaryToken);
    }
  }
  if ( Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( v11 )
  {
    if ( Buffer != v11 )
    {
      RtlFreeUnicodeString(&v52);
    }
  }
}

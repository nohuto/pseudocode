/*
 * XREFs of DpiFdoValidateKmdAndPnpVersionMatch
 * Callers:
 *     DpiFdoInitializeFdo
 * Callees:
 *     ??$Write@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@5555@Z
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 *     ?DxgkpGetFileVersion@@YAJPEAU_UNICODE_STRING@@PEAT_LARGE_INTEGER@@PEAJ@Z
 *     ?RtlUnicodeStringCchCopyStringN@@YAJPEAU_UNICODE_STRING@@PEBG_K@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     DpiGetDriverFullPath
 *     DxgkLogInternalTriageEvent
 *     IsKnownMismatchedVersionedDriver
 */

__int64 __fastcall DpiFdoValidateKmdAndPnpVersionMatch(__int64 a1)
{
  __int64 v1; // r8
  char v3; // r12
  unsigned int v4; // r13d
  NTSTATUS DriverFullPath; // eax
  int FileVersion; // eax
  _WORD *v7; // r8
  __int64 v8; // r9
  _WORD *v9; // rax
  unsigned __int16 v10; // dx
  __int64 v11; // r8
  __int64 *v12; // rax
  unsigned __int16 **v13; // r10
  int v14; // r9d
  unsigned int i; // r8d
  unsigned int v16; // ebx
  NTSTATUS v17; // r15d
  unsigned int v18; // r15d
  unsigned int v19; // edi
  int v20; // eax
  NTSTATUS v21; // eax
  __int64 QuadPart; // rbx
  __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  int v27; // r11d
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  union _LARGE_INTEGER v32; // [rsp+68h] [rbp-98h] BYREF
  __int128 v33; // [rsp+70h] [rbp-90h] BYREF
  int v34; // [rsp+80h] [rbp-80h] BYREF
  int v35; // [rsp+84h] [rbp-7Ch] BYREF
  int v36; // [rsp+88h] [rbp-78h] BYREF
  int v37; // [rsp+8Ch] [rbp-74h] BYREF
  UNICODE_STRING String; // [rsp+90h] [rbp-70h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v40; // [rsp+A8h] [rbp-58h] BYREF
  PVOID P[2]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *v42; // [rsp+C0h] [rbp-40h] BYREF
  int v43; // [rsp+C8h] [rbp-38h]
  __int128 v44; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v45; // [rsp+E0h] [rbp-20h] BYREF
  int v46; // [rsp+E8h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 24);
  *(_OWORD *)P = 0LL;
  v3 = 0;
  v4 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 64) + 40LL) + 28LL);
  if ( v4 < 0x6000
    || *(_DWORD *)(a1 + 1124) == 1297040209 && v4 < 0x8000
    || *(_BYTE *)(a1 + 2717)
    || *(_BYTE *)(a1 + 2716)
    || dword_14016B510 == 5
    || *(_BYTE *)(a1 + 481)
    || *(_BYTE *)(a1 + 2718)
    || *(_BYTE *)(a1 + 1158) )
  {
    goto LABEL_56;
  }
  v32.QuadPart = 0LL;
  DriverFullPath = DpiGetDriverFullPath(v1, (UNICODE_STRING *)P);
  if ( DriverFullPath < 0 )
  {
    WdLogSingleEntry1(2LL, DriverFullPath);
    WdLogGlobalForLineNumber = 9134;
    goto LABEL_56;
  }
  FileVersion = DxgkpGetFileVersion((struct _UNICODE_STRING *)P, &v32, 0LL);
  if ( FileVersion < 0 )
  {
    WdLogSingleEntry1(2LL, FileVersion);
    WdLogGlobalForLineNumber = 9145;
    goto LABEL_56;
  }
  v7 = *(_WORD **)(a1 + 4976);
  if ( !v7 )
  {
    WdLogSingleEntry1(2LL, -1073741823LL);
    WdLogGlobalForLineNumber = 9154;
    goto LABEL_56;
  }
  v33 = 0LL;
  v8 = 0x7FFFLL;
  v9 = v7;
  while ( *v9 )
  {
    ++v9;
    if ( !--v8 )
    {
      v10 = v33;
      goto LABEL_21;
    }
  }
  *((_QWORD *)&v33 + 1) = v7;
  v10 = 2 * (0x7FFF - v8);
  LOWORD(v33) = v10;
  WORD1(v33) = v10 + 2;
LABEL_21:
  v11 = 0x7FFFLL;
  v45 = *(_QWORD *)L"00000";
  v46 = *(_DWORD *)L"0";
  v12 = &v45;
  String = 0LL;
  while ( *(_WORD *)v12 )
  {
    v12 = (__int64 *)((char *)v12 + 2);
    if ( !--v11 )
    {
      goto LABEL_26;
    }
  }
  String.Buffer = (wchar_t *)&v45;
  String.Length = 2 * (0x7FFF - v11);
  String.MaximumLength = String.Length + 2;
LABEL_26:
  v13 = &v42;
  v42 = 0LL;
  v44 = 0LL;
  v43 = 0;
  v14 = 0;
  for ( i = 0; ; ++i )
  {
    if ( i >= v10 >> 1 )
    {
      WdLogSingleEntry1(2LL, -1073741275LL);
      WdLogGlobalForLineNumber = 9179;
      goto LABEL_56;
    }
    if ( *(_WORD *)(*((_QWORD *)&v33 + 1) + 2LL * i) == 46 )
    {
      *(_DWORD *)v13 = i;
      v13 = (unsigned __int16 **)((char *)v13 + 4);
      ++v14;
    }
    if ( v14 == 3 )
    {
      break;
    }
  }
  v16 = 0;
  v17 = 0;
  while ( v16 <= 3 )
  {
    if ( v16 )
    {
      v18 = *((_DWORD *)&v42 + v16 - 1) + 1;
      if ( v16 == 3 )
      {
        v19 = v10 >> 1;
        goto LABEL_37;
      }
    }
    else
    {
      v18 = 0;
    }
    v19 = *((_DWORD *)&v42 + v16);
LABEL_37:
    if ( v18 >= v19 || v19 > v10 >> 1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9187;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"startCharIndex < endCharIndex && endCharIndex <= (PnPDriverVersionString.Length / sizeof(WCHAR))",
        9187LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v20 = RtlUnicodeStringCchCopyStringN(&String, (wchar_t *)(*((_QWORD *)&v33 + 1) + 2LL * v18), v19 - v18);
    if ( v20 < 0 )
    {
      WdLogSingleEntry1(2LL, v20);
      WdLogGlobalForLineNumber = 9196;
      goto LABEL_56;
    }
    v21 = RtlUnicodeStringToInteger(&String, 0, (PULONG)&v44 + v16);
    v17 = v21;
    if ( v21 < 0 )
    {
      WdLogSingleEntry1(2LL, v21);
      WdLogGlobalForLineNumber = 9207;
      goto LABEL_56;
    }
    v10 = v33;
    ++v16;
  }
  QuadPart = v32.QuadPart;
  HIDWORD(v31) = WORD2(v44) | ((_DWORD)v44 << 16);
  LODWORD(v31) = WORD6(v44) | (DWORD2(v44) << 16);
  v23 = v31;
  if ( v31 != v32.QuadPart && !IsKnownMismatchedVersionedDriver(*(_DWORD *)(a1 + 1124), (__int64)&v31, (__int64)&v32) )
  {
    if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400000000100LL) )
    {
      v34 = *(_DWORD *)(a1 + 1140);
      v35 = *(_DWORD *)(a1 + 1136);
      v36 = *(_DWORD *)(a1 + 1132);
      v37 = *(_DWORD *)(a1 + 1128);
      v42 = (unsigned __int16 *)&v33;
      LODWORD(v31) = v27;
      v39 = QuadPart;
      v40 = v23;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v24,
        byte_140148624,
        v25,
        v26,
        &v42,
        (__int64)&v40,
        (__int64)&v39,
        (__int64)&v31,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v35,
        (__int64)&v34);
    }
    WdLogSingleEntry5(2LL, a1, v23, QuadPart, v17, -1073741438LL);
    v28 = *(unsigned int *)(a1 + 1124);
    WdLogGlobalForLineNumber = 9240;
    DxgCreateLiveDumpWithWdLogs(0x193u, 2059LL, v28, v32.HighPart, (unsigned int)QuadPart, v4 >= 0xB000);
    LOBYTE(v29) = 1;
    if ( (unsigned __int8)WdIsDebuggerPresent(v29) )
    {
      DbgPrintEx(
        0x65u,
        0,
        "A mismatch between the PNP/INF version and the KMD file version on the graphics adapter has been detected. The a"
        "dapter will fail to start.");
      __debugbreak();
    }
    v3 = 1;
  }
LABEL_56:
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 0);
  }
  return v3 != 0 ? 0xC0000182 : 0;
}

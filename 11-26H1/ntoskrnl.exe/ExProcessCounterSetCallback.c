/*
 * XREFs of ExProcessCounterSetCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExGetExtensionTable
 *     ExGetNextProcess
 *     ExIsRestrictedCaller
 *     ExpCopyProcessInfo
 *     ExpPcwDisabledStatus
 *     ExpSysInfoShouldSkipProcess
 *     ExReleaseExtensionTable
 *     KeFlushProcessWriteBuffers
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetCurrentServerSilo
 *     PsIsProcessInSilo
 *     RtlGetInterruptTimePrecise
 *     RtlIntegerToUnicodeString
 *     RtlUnicodeStringPrintf
 */

__int64 __fastcall ExProcessCounterSetCallback(int a1, __int64 a2)
{
  PESILO CurrentServerSilo; // rsi
  __int64 v5; // r12
  char IsRestrictedCaller; // r15
  ULONGLONG InterruptTimePrecise; // rax
  __int64 *NextProcess; // rbx
  ULONGLONG v9; // r13
  int v10; // edi
  __int64 v11; // r8
  struct _KLOCK_ENTRIES *v12; // r9
  __int64 *v13; // r10
  bool v14; // sf
  __m128i *QuadPart; // rax
  unsigned __int16 v16; // cx
  const wchar_t *v17; // rdx
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // r8
  unsigned __int16 v20; // r9
  bool v21; // zf
  __int16 v22; // ax
  ULONG v23; // edi
  __m128i v25; // [rsp+30h] [rbp-D0h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING String; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v29; // [rsp+68h] [rbp-98h] BYREF
  int v30; // [rsp+70h] [rbp-90h]
  char v31[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v32; // [rsp+88h] [rbp-78h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  __int64 v34; // [rsp+B0h] [rbp-50h]
  int v35; // [rsp+C8h] [rbp-38h]
  ULONG v36; // [rsp+D0h] [rbp-30h]
  int v37; // [rsp+D8h] [rbp-28h]
  int v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+F0h] [rbp-10h]
  __int64 v40; // [rsp+F8h] [rbp-8h]
  int v41; // [rsp+100h] [rbp+0h]
  __int64 v42; // [rsp+108h] [rbp+8h]
  __int64 v43; // [rsp+110h] [rbp+10h]
  __int64 v44; // [rsp+120h] [rbp+20h]
  __int64 v45; // [rsp+130h] [rbp+30h]
  __int64 v46; // [rsp+138h] [rbp+38h]
  __int64 v47; // [rsp+140h] [rbp+40h]
  __int64 v48; // [rsp+148h] [rbp+48h]
  __int64 v49; // [rsp+150h] [rbp+50h]
  __int64 v50; // [rsp+158h] [rbp+58h]
  __int64 v51; // [rsp+160h] [rbp+60h]
  __int64 v52; // [rsp+168h] [rbp+68h]
  __int64 v53; // [rsp+170h] [rbp+70h]
  __int64 v54; // [rsp+178h] [rbp+78h]
  _BYTE v55[112]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v56[5]; // [rsp+1F0h] [rbp+F0h] BYREF
  int v57; // [rsp+218h] [rbp+118h]
  int v58; // [rsp+21Ch] [rbp+11Ch]
  __int64 v59; // [rsp+220h] [rbp+120h]
  __int64 v60; // [rsp+228h] [rbp+128h]
  __int64 v61; // [rsp+230h] [rbp+130h]
  __int64 v62; // [rsp+238h] [rbp+138h]
  __int64 v63; // [rsp+240h] [rbp+140h]
  int v64; // [rsp+248h] [rbp+148h]
  int v65; // [rsp+24Ch] [rbp+14Ch]
  __int64 v66; // [rsp+250h] [rbp+150h]
  ULONG Value; // [rsp+258h] [rbp+158h]
  int v68; // [rsp+25Ch] [rbp+15Ch]
  __int64 v69; // [rsp+260h] [rbp+160h]
  __int64 v70; // [rsp+268h] [rbp+168h]
  __int64 v71; // [rsp+270h] [rbp+170h]
  __int64 v72; // [rsp+278h] [rbp+178h]
  __int64 v73; // [rsp+280h] [rbp+180h]
  __int64 v74; // [rsp+288h] [rbp+188h]
  __int64 v75; // [rsp+290h] [rbp+190h]
  __int64 v76; // [rsp+298h] [rbp+198h]
  __int64 v77; // [rsp+2A0h] [rbp+1A0h]
  __int64 v78; // [rsp+2A8h] [rbp+1A8h]
  __int64 v79; // [rsp+2B0h] [rbp+1B0h]
  __int64 v80; // [rsp+2B8h] [rbp+1B8h]
  ULONGLONG v81; // [rsp+2C0h] [rbp+1C0h]
  char v82; // [rsp+2D0h] [rbp+1D0h] BYREF
  char v83; // [rsp+2F0h] [rbp+1F0h] BYREF

  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( (unsigned int)(a1 - 2) > 1 )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(a2 + 24);
  IsRestrictedCaller = ExIsRestrictedCaller(1, 0LL);
  KeFlushProcessWriteBuffers(1);
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  NextProcess = (__int64 *)PsIdleProcess;
  v9 = InterruptTimePrecise;
  v10 = 0;
  if ( !PsIdleProcess )
  {
    return (unsigned int)v10;
  }
  while ( 1 )
  {
    memset_0(v56, 0, 0xD8uLL);
    memset_0(v31, 0, 0x100uLL);
    memset_0(v55, 0, 0x68uLL);
    PerformanceCounter.QuadPart = 0LL;
    v25 = 0LL;
    String = 0LL;
    DestinationString = 0LL;
    if ( !ExpSysInfoShouldSkipProcess((__int64)NextProcess)
      && PsIsProcessInSilo((struct _KPROCESS *)NextProcess, (__int64)CurrentServerSilo) )
    {
      break;
    }
LABEL_29:
    if ( NextProcess == PsIdleProcess )
    {
      NextProcess = v13;
    }
    NextProcess = ExGetNextProcess(NextProcess, IsRestrictedCaller, v11, v12);
    if ( !NextProcess )
    {
      goto LABEL_32;
    }
  }
  v10 = ExpCopyProcessInfo((__int64)v31, (__int64)NextProcess, 0, (__int64)v55);
  if ( v10 < 0 )
  {
    goto LABEL_32;
  }
  v56[1] = v33;
  v56[2] = v34;
  v56[0] = v33 + v34;
  v56[3] = v39;
  v56[4] = v40;
  v57 = v41;
  v58 = v38;
  v59 = v42;
  v60 = v43;
  v61 = v47;
  v62 = v46;
  v63 = v48;
  v64 = *((_DWORD *)NextProcess + 224);
  v65 = v35;
  v66 = NextProcess[208];
  Value = v36;
  v68 = v37;
  v69 = v44;
  v70 = v45;
  v72 = v50;
  v73 = v49 + v50;
  v74 = v51;
  v76 = v53;
  v71 = v49;
  v75 = v52;
  v77 = v52 + v53;
  v78 = v54;
  v79 = v32;
  v80 = 10000000LL;
  v81 = v9;
  PerformanceCounter.QuadPart = 0LL;
  if ( NextProcess == PsIdleProcess )
  {
    v17 = L"Idle";
    v16 = 8;
    v25.m128i_i64[1] = (__int64)L"Idle";
    v25.m128i_i64[0] = 655368LL;
    v58 = 0;
    goto LABEL_13;
  }
  if ( NextProcess == (__int64 *)PsInitialSystemProcess )
  {
    v17 = L"System";
    v16 = 12;
    v25.m128i_i64[0] = 917516LL;
    goto LABEL_36;
  }
  if ( NextProcess == (__int64 *)PsSecureSystemProcess )
  {
    v25.m128i_i64[0] = 1835034LL;
    v16 = 26;
    v25.m128i_i64[1] = (__int64)L"Secure System";
    v17 = L"Secure System";
    v60 = qword_140E2DB68 << 12;
    v79 = qword_140E2DB68 << 12;
    goto LABEL_13;
  }
  if ( (*((_DWORD *)NextProcess + 383) & 0x40000000) != 0 )
  {
    v17 = L"Memory Compression";
    v16 = 36;
    v25.m128i_i64[0] = 2490404LL;
LABEL_36:
    v25.m128i_i64[1] = (__int64)v17;
    goto LABEL_13;
  }
  v14 = (int)PsGetAllocatedFullProcessImageNameEx((__int64)NextProcess, &PerformanceCounter) < 0;
  QuadPart = (__m128i *)PerformanceCounter.QuadPart;
  if ( v14 )
  {
    QuadPart = (__m128i *)NextProcess[106];
  }
  v16 = _mm_cvtsi128_si32(*QuadPart);
  v17 = (const wchar_t *)_mm_srli_si128(*QuadPart, 8).m128i_u64[0];
  v25 = *QuadPart;
LABEL_13:
  v18 = v16 >> 1;
  if ( v18 >= 4u
    && v17[v18 - 4] == 46
    && (v17[v18 - 3] | 0x20) == 0x65
    && (v17[v18 - 2] | 0x20) == 0x78
    && (v17[v18 - 1] | 0x20) == 0x65 )
  {
    v18 -= 4;
  }
  v19 = v18;
  v20 = v18;
  if ( v18 )
  {
    do
    {
      if ( v17[v19 - 1] == 92 )
      {
        break;
      }
      v21 = v19-- == 1;
      v20 = v19;
    }
    while ( !v21 );
  }
  *(_DWORD *)&String.Length = 1310720;
  v25.m128i_i16[0] = 2 * (v18 - v20);
  v25.m128i_i16[1] = v25.m128i_i16[0];
  v25.m128i_i64[1] = (__int64)&v17[v19];
  String.Buffer = (wchar_t *)&v82;
  RtlIntegerToUnicodeString(Value, 0xAu, &String);
  v22 = v25.m128i_i16[0];
  *(_DWORD *)&DestinationString.Length = 0x800000;
  if ( (unsigned __int16)(126 - String.Length) < (unsigned int)v25.m128i_i16[0] )
  {
    v22 = 126 - String.Length;
  }
  v25.m128i_i16[0] = v22;
  DestinationString.Buffer = (wchar_t *)&v83;
  RtlUnicodeStringPrintf(&DestinationString, L"%wZ:%wZ", &v25, &String);
  v23 = Value;
  v29 = v56;
  v30 = 216;
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
  {
    v10 = guard_dispatch_icall_no_overrides(v5, &DestinationString, v23, 1LL, &v29);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
  }
  else
  {
    v10 = ExpPcwDisabledStatus();
  }
  v13 = 0LL;
  if ( PerformanceCounter.QuadPart )
  {
    ExFreePoolWithTag((PVOID)PerformanceCounter.QuadPart, 0);
    v13 = 0LL;
  }
  if ( v10 >= 0 )
  {
    goto LABEL_29;
  }
LABEL_32:
  if ( NextProcess )
  {
    if ( NextProcess != PsIdleProcess )
    {
      ObfDereferenceObjectWithTag(NextProcess, 'nEsP');
    }
  }
  return (unsigned int)v10;
}

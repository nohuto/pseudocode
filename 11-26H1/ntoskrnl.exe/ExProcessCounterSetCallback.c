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
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r8
  struct _KLOCK_ENTRIES *v14; // r9
  __int64 *v15; // r10
  bool v16; // sf
  __m128i *QuadPart; // rax
  unsigned __int16 v18; // cx
  const wchar_t *v19; // rdx
  unsigned __int16 v20; // cx
  unsigned __int16 v21; // r8
  unsigned __int16 v22; // r9
  bool v23; // zf
  __int16 v24; // ax
  ULONG v25; // edi
  __m128i v27; // [rsp+30h] [rbp-D0h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING String; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v31; // [rsp+68h] [rbp-98h] BYREF
  int v32; // [rsp+70h] [rbp-90h]
  char v33[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v34; // [rsp+88h] [rbp-78h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  __int64 v36; // [rsp+B0h] [rbp-50h]
  int v37; // [rsp+C8h] [rbp-38h]
  ULONG v38; // [rsp+D0h] [rbp-30h]
  int v39; // [rsp+D8h] [rbp-28h]
  int v40; // [rsp+E0h] [rbp-20h]
  __int64 v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  int v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  __int64 v45; // [rsp+110h] [rbp+10h]
  __int64 v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+130h] [rbp+30h]
  __int64 v48; // [rsp+138h] [rbp+38h]
  __int64 v49; // [rsp+140h] [rbp+40h]
  __int64 v50; // [rsp+148h] [rbp+48h]
  __int64 v51; // [rsp+150h] [rbp+50h]
  __int64 v52; // [rsp+158h] [rbp+58h]
  __int64 v53; // [rsp+160h] [rbp+60h]
  __int64 v54; // [rsp+168h] [rbp+68h]
  __int64 v55; // [rsp+170h] [rbp+70h]
  __int64 v56; // [rsp+178h] [rbp+78h]
  _BYTE v57[112]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v58[5]; // [rsp+1F0h] [rbp+F0h] BYREF
  int v59; // [rsp+218h] [rbp+118h]
  int v60; // [rsp+21Ch] [rbp+11Ch]
  __int64 v61; // [rsp+220h] [rbp+120h]
  __int64 v62; // [rsp+228h] [rbp+128h]
  __int64 v63; // [rsp+230h] [rbp+130h]
  __int64 v64; // [rsp+238h] [rbp+138h]
  __int64 v65; // [rsp+240h] [rbp+140h]
  int v66; // [rsp+248h] [rbp+148h]
  int v67; // [rsp+24Ch] [rbp+14Ch]
  __int64 v68; // [rsp+250h] [rbp+150h]
  ULONG Value; // [rsp+258h] [rbp+158h]
  int v70; // [rsp+25Ch] [rbp+15Ch]
  __int64 v71; // [rsp+260h] [rbp+160h]
  __int64 v72; // [rsp+268h] [rbp+168h]
  __int64 v73; // [rsp+270h] [rbp+170h]
  __int64 v74; // [rsp+278h] [rbp+178h]
  __int64 v75; // [rsp+280h] [rbp+180h]
  __int64 v76; // [rsp+288h] [rbp+188h]
  __int64 v77; // [rsp+290h] [rbp+190h]
  __int64 v78; // [rsp+298h] [rbp+198h]
  __int64 v79; // [rsp+2A0h] [rbp+1A0h]
  __int64 v80; // [rsp+2A8h] [rbp+1A8h]
  __int64 v81; // [rsp+2B0h] [rbp+1B0h]
  __int64 v82; // [rsp+2B8h] [rbp+1B8h]
  ULONGLONG v83; // [rsp+2C0h] [rbp+1C0h]
  char v84; // [rsp+2D0h] [rbp+1D0h] BYREF
  char v85; // [rsp+2F0h] [rbp+1F0h] BYREF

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
    memset_0(v58, 0, 0xD8uLL);
    memset_0(v33, 0, 0x100uLL);
    memset_0(v57, 0, 0x68uLL);
    PerformanceCounter.QuadPart = 0LL;
    v27 = 0LL;
    String = 0LL;
    DestinationString = 0LL;
    if ( !ExpSysInfoShouldSkipProcess((__int64)NextProcess, v11, v12)
      && PsIsProcessInSilo((struct _KPROCESS *)NextProcess, (__int64)CurrentServerSilo) )
    {
      break;
    }
LABEL_29:
    if ( NextProcess == PsIdleProcess )
    {
      NextProcess = v15;
    }
    NextProcess = ExGetNextProcess(NextProcess, IsRestrictedCaller, v13, v14);
    if ( !NextProcess )
    {
      goto LABEL_32;
    }
  }
  v10 = ExpCopyProcessInfo((__int64)v33, (__int64)NextProcess, 0, (__int64)v57);
  if ( v10 < 0 )
  {
    goto LABEL_32;
  }
  v58[1] = v35;
  v58[2] = v36;
  v58[0] = v35 + v36;
  v58[3] = v41;
  v58[4] = v42;
  v59 = v43;
  v60 = v40;
  v61 = v44;
  v62 = v45;
  v63 = v49;
  v64 = v48;
  v65 = v50;
  v66 = *((_DWORD *)NextProcess + 224);
  v67 = v37;
  v68 = NextProcess[208];
  Value = v38;
  v70 = v39;
  v71 = v46;
  v72 = v47;
  v74 = v52;
  v75 = v51 + v52;
  v76 = v53;
  v78 = v55;
  v73 = v51;
  v77 = v54;
  v79 = v54 + v55;
  v80 = v56;
  v81 = v34;
  v82 = 10000000LL;
  v83 = v9;
  PerformanceCounter.QuadPart = 0LL;
  if ( NextProcess == PsIdleProcess )
  {
    v19 = L"Idle";
    v18 = 8;
    v27.m128i_i64[1] = (__int64)L"Idle";
    v27.m128i_i64[0] = 655368LL;
    v60 = 0;
    goto LABEL_13;
  }
  if ( NextProcess == (__int64 *)PsInitialSystemProcess )
  {
    v19 = L"System";
    v18 = 12;
    v27.m128i_i64[0] = 917516LL;
    goto LABEL_36;
  }
  if ( NextProcess == (__int64 *)PsSecureSystemProcess )
  {
    v27.m128i_i64[0] = 1835034LL;
    v18 = 26;
    v27.m128i_i64[1] = (__int64)L"Secure System";
    v19 = L"Secure System";
    v62 = qword_140E2DB68 << 12;
    v81 = qword_140E2DB68 << 12;
    goto LABEL_13;
  }
  if ( (*((_DWORD *)NextProcess + 383) & 0x40000000) != 0 )
  {
    v19 = L"Memory Compression";
    v18 = 36;
    v27.m128i_i64[0] = 2490404LL;
LABEL_36:
    v27.m128i_i64[1] = (__int64)v19;
    goto LABEL_13;
  }
  v16 = (int)PsGetAllocatedFullProcessImageNameEx((__int64)NextProcess, &PerformanceCounter) < 0;
  QuadPart = (__m128i *)PerformanceCounter.QuadPart;
  if ( v16 )
  {
    QuadPart = (__m128i *)NextProcess[106];
  }
  v18 = _mm_cvtsi128_si32(*QuadPart);
  v19 = (const wchar_t *)_mm_srli_si128(*QuadPart, 8).m128i_u64[0];
  v27 = *QuadPart;
LABEL_13:
  v20 = v18 >> 1;
  if ( v20 >= 4u
    && v19[v20 - 4] == 46
    && (v19[v20 - 3] | 0x20) == 0x65
    && (v19[v20 - 2] | 0x20) == 0x78
    && (v19[v20 - 1] | 0x20) == 0x65 )
  {
    v20 -= 4;
  }
  v21 = v20;
  v22 = v20;
  if ( v20 )
  {
    do
    {
      if ( v19[v21 - 1] == 92 )
      {
        break;
      }
      v23 = v21-- == 1;
      v22 = v21;
    }
    while ( !v23 );
  }
  *(_DWORD *)&String.Length = 1310720;
  v27.m128i_i16[0] = 2 * (v20 - v22);
  v27.m128i_i16[1] = v27.m128i_i16[0];
  v27.m128i_i64[1] = (__int64)&v19[v21];
  String.Buffer = (wchar_t *)&v84;
  RtlIntegerToUnicodeString(Value, 0xAu, &String);
  v24 = v27.m128i_i16[0];
  *(_DWORD *)&DestinationString.Length = 0x800000;
  if ( (unsigned __int16)(126 - String.Length) < (unsigned int)v27.m128i_i16[0] )
  {
    v24 = 126 - String.Length;
  }
  v27.m128i_i16[0] = v24;
  DestinationString.Buffer = (wchar_t *)&v85;
  RtlUnicodeStringPrintf(&DestinationString, L"%wZ:%wZ", &v27, &String);
  v25 = Value;
  v31 = v58;
  v32 = 216;
  if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
  {
    v10 = guard_dispatch_icall_no_overrides(v5, &DestinationString, v25, 1LL, &v31);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
  }
  else
  {
    v10 = ExpPcwDisabledStatus();
  }
  v15 = 0LL;
  if ( PerformanceCounter.QuadPart )
  {
    ExFreePoolWithTag((PVOID)PerformanceCounter.QuadPart, 0);
    v15 = 0LL;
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

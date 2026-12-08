/*
 * XREFs of PopSleepstudyInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     KiInitializeTimer2
 *     PopSleepstudySendSessionChangeWnf
 *     RtlGetInterruptTimePrecise
 *     SleepstudyHelperCreateBlockerData
 *     SleepstudyHelperCreateLibraryEx
 *     wcslen
 */

char __fastcall PopSleepstudyInitialize(int a1)
{
  __int64 v1; // rbx
  int Library; // eax
  size_t v3; // rax
  size_t v4; // rax
  size_t v5; // rax
  size_t v6; // rax
  size_t v7; // rax
  LARGE_INTEGER PerformanceCounter[2]; // [rsp+30h] [rbp-D0h] BYREF
  GUID v10; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v12; // [rsp+54h] [rbp-ACh]
  const wchar_t *v13; // [rsp+58h] [rbp-A8h]
  void *v14; // [rsp+60h] [rbp-A0h]
  NTSTATUS (__fastcall *v15)(unsigned int *, UNICODE_STRING *); // [rsp+68h] [rbp-98h]
  __int64 v16; // [rsp+70h] [rbp-90h]
  const wchar_t *v17; // [rsp+78h] [rbp-88h]
  void *v18; // [rsp+80h] [rbp-80h]
  NTSTATUS (__fastcall *v19)(_QWORD *, UNICODE_STRING *); // [rsp+88h] [rbp-78h]
  __int64 v20; // [rsp+90h] [rbp-70h]
  const wchar_t *v21; // [rsp+98h] [rbp-68h]
  void *v22; // [rsp+A0h] [rbp-60h]
  NTSTATUS (__fastcall *v23)(unsigned int *, UNICODE_STRING *); // [rsp+A8h] [rbp-58h]
  __int64 v24; // [rsp+B0h] [rbp-50h]
  const wchar_t *v25; // [rsp+B8h] [rbp-48h]
  void *v26; // [rsp+C0h] [rbp-40h]
  NTSTATUS (__fastcall *v27)(_QWORD *, UNICODE_STRING *); // [rsp+C8h] [rbp-38h]
  __int64 v28; // [rsp+D0h] [rbp-30h]
  const wchar_t *v29; // [rsp+D8h] [rbp-28h]
  void *v30; // [rsp+E0h] [rbp-20h]
  NTSTATUS (__fastcall *v31)(unsigned int *, UNICODE_STRING *); // [rsp+E8h] [rbp-18h]

  v1 = 15LL * (unsigned int)dword_140F10068;
  if ( a1 )
  {
    PopSleepstudySendSessionChangeWnf(
      PopSleepstudySessionContext[v1 + 27],
      PopSleepstudySessionContext[v1 + 26],
      PopSleepstudySessionContext[v1 + 30]);
    *(LONGLONG *)((char *)&PerformanceCounter[0].QuadPart + 4) = 1145918291LL;
    PerformanceCounter[0].LowPart = 1;
    Library = SleepstudyHelperCreateLibraryEx(PerformanceCounter, &PopSleepstudyMetadataLibraryHandle);
    if ( Library < 0 )
    {
      PopSleepstudyMetadataLibraryHandle = 0LL;
    }
    else
    {
      v12 = 0;
      v13 = L"Settings.IdleWakeSkipPolicy";
      v3 = 2 * wcslen(L"Settings.IdleWakeSkipPolicy");
      v15 = PopSleepstudyUlongFormatter;
      v16 = 0LL;
      v17 = L"Info.TotalWcmEngagedTime";
      if ( v3 >= 0xFFFE )
      {
        LOWORD(v3) = -4;
      }
      v11[0] = v3;
      v11[1] = v3 + 2;
      v14 = &unk_140F10900;
      v4 = 2 * wcslen(L"Info.TotalWcmEngagedTime");
      v19 = PopSleepstudyUlong64Formatter;
      if ( v4 >= 0xFFFE )
      {
        LOWORD(v4) = -4;
      }
      LOWORD(v16) = v4;
      WORD1(v16) = v4 + 2;
      v20 = 0LL;
      v18 = &unk_140F10908;
      v21 = L"Info.TotalWcmEngagedCount";
      v5 = 2 * wcslen(L"Info.TotalWcmEngagedCount");
      v23 = PopSleepstudyUlongFormatter;
      if ( v5 >= 0xFFFE )
      {
        LOWORD(v5) = -4;
      }
      LOWORD(v20) = v5;
      WORD1(v20) = v5 + 2;
      v24 = 0LL;
      v22 = &unk_140F10910;
      v25 = L"Info.TotalNqmEngagedTime";
      v6 = 2 * wcslen(L"Info.TotalNqmEngagedTime");
      v27 = PopSleepstudyUlong64Formatter;
      if ( v6 >= 0xFFFE )
      {
        LOWORD(v6) = -4;
      }
      LOWORD(v24) = v6;
      WORD1(v24) = v6 + 2;
      v28 = 0LL;
      v26 = &unk_140F10918;
      v29 = L"Info.TotalNqmEngagedCount";
      v7 = 2 * wcslen(L"Info.TotalNqmEngagedCount");
      v31 = PopSleepstudyUlongFormatter;
      v10 = GUID_SPR_SESSION_METADATA_CONTAINER;
      if ( v7 >= 0xFFFE )
      {
        LOWORD(v7) = -4;
      }
      LOWORD(v28) = v7;
      WORD1(v28) = v7 + 2;
      v30 = &unk_140F10920;
      LOBYTE(Library) = SleepstudyHelperCreateBlockerData(
                          PopSleepstudyMetadataLibraryHandle,
                          (__int128 *)&v10,
                          5u,
                          (__int64)v11,
                          PerformanceCounter);
    }
  }
  else
  {
    qword_140F0FF98 = 0LL;
    PopSleepstudySessionLock = 0LL;
    qword_140F0FFA8 = (__int64)PopSleepstudySessionContext;
    PopSleepstudySessionContext[0] = (__int64)PopSleepstudySessionContext;
    BYTE3(PopSleepstudySessionContext[v1 + 30]) = 0;
    LODWORD(PopSleepstudySessionContext[v1 + 30]) &= 0xFF000000;
    LODWORD(PopSleepstudySessionContext[v1 + 26]) = 0;
    PopSleepstudySessionContext[v1 + 28] = RtlGetInterruptTimePrecise(PerformanceCounter);
    stru_140F10048.Parameter = 0LL;
    stru_140F10048.WorkerRoutine = (void (__fastcall *)(void *))PopSleepstudyScenarioStopWorker;
    stru_140F10048.List.Flink = 0LL;
    word_140F0FFC2 = 0;
    LOBYTE(Library) = KiInitializeTimer2(
                        (unsigned __int64)&unk_140F0FFC0,
                        (__int64)PopSleepstudyScenarioStopTimerCallback,
                        0LL,
                        8);
  }
  return Library;
}

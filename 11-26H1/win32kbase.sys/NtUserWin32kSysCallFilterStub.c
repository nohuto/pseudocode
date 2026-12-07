/*
 * XREFs of NtUserWin32kSysCallFilterStub
 * Callers:
 *     <none>
 * Callees:
 *     ??$GenerateNonTerminatingUserModeWerReport@$02@@YAXKPEAXAEAY02_K@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U3@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$03@@2@Z
 *     ?_ShouldCaptureWerReport@@YAHK@Z
 *     ?GetProcessAppContainerSid@@YAPEAGXZ
 *     ?GetProcessCommandLine@@YAPEAGXZ
 *     _tlgKeywordOn
 *     EtwSyscallFilterMessage
 *     GreDeleteFastMutex
 */

void __fastcall NtUserWin32kSysCallFilterStub(__int64 a1, __int64 a2)
{
  unsigned int v2; // r14d
  const char *v3; // r12
  char *ProcessAppContainerSid; // rsi
  char *ProcessCommandLine; // rdi
  unsigned int Win32KFilterSet; // eax
  __int64 v7; // r15
  const wchar_t *v8; // r13
  char v9; // r9
  const WCHAR *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 CurrentProcess; // rax
  const char *ProcessImageFileName; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  const WCHAR *v21; // [rsp+50h] [rbp-30h] BYREF
  const char *v22; // [rsp+58h] [rbp-28h] BYREF
  __int64 v23; // [rsp+60h] [rbp-20h] BYREF
  __int128 v24; // [rsp+68h] [rbp-18h] BYREF
  __int64 v25; // [rsp+78h] [rbp-8h]
  int v26; // [rsp+C0h] [rbp+40h] BYREF
  const WCHAR *v27; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v28; // [rsp+D8h] [rbp+58h] BYREF

  v2 = a2;
  v3 = (const char *)a1;
  ProcessAppContainerSid = GetProcessAppContainerSid(a1, a2);
  ProcessCommandLine = GetProcessCommandLine();
  Win32KFilterSet = PsGetWin32KFilterSet();
  v7 = Win32KFilterSet;
  v8 = &word_14026C588;
  v9 = Win32KFilterSet;
  v10 = &word_14026C588;
  if ( ProcessAppContainerSid )
  {
    v10 = (const WCHAR *)ProcessAppContainerSid;
  }
  v27 = v10;
  if ( ProcessCommandLine )
  {
    v8 = (const wchar_t *)ProcessCommandLine;
  }
  if ( !v3 )
  {
    v3 = (const char *)&unk_14026B2E8;
  }
  EtwSyscallFilterMessage(v3, v10, v8, v9);
  CurrentProcess = PsGetCurrentProcess(v12, v11);
  ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
  DbgPrintEx(0x70u, 4u, "NtUserWin32kSysCallFilterStub: SyscallName='%s', Process='%s'\n", v3, ProcessImageFileName);
  if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() )
  {
    if ( !*(_DWORD *)(W32GetUserSessionState(v16, v15) + 16LL * (unsigned int)v7 + 72060)
      && (unsigned int)_ShouldCaptureWerReport(v2, v17) )
    {
      *(_QWORD *)&v24 = 41LL;
      *((_QWORD *)&v24 + 1) = v2;
      v25 = v7;
      GenerateNonTerminatingUserModeWerReport<3>(v18, v2, &v24);
    }
    if ( (unsigned int)dword_1402ABF90 > 5 && tlgKeywordOn((__int64)&dword_1402ABF90, 0x800000000000LL) )
    {
      v28 = 0x1000000LL;
      v26 = v7;
      v21 = v8;
      v22 = v3;
      v23 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v19,
        byte_14028510C,
        v20,
        (__int64)&v23,
        (void **)&v22,
        &v27,
        &v21,
        (__int64)&v26,
        (__int64)&v28);
    }
  }
  if ( ProcessAppContainerSid )
  {
    GreDeleteFastMutex(ProcessAppContainerSid);
  }
  if ( ProcessCommandLine )
  {
    GreDeleteFastMutex(ProcessCommandLine);
  }
}

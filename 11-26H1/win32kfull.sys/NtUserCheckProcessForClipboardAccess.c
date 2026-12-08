/*
 * XREFs of NtUserCheckProcessForClipboardAccess
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?InForegroundQueue@@YAHPEBUtagTHREADINFO@@H@Z
 *     _tlgKeywordOn
 *     RtlWriteULongToUser
 *     UserSetLastError
 */

NTSTATUS NtUserCheckProcessForClipboardAccess(ULONG ProcessId, PULONG GrantedAccess)
{
  NTSTATUS v4; // esi
  __int64 v5; // r14
  __int64 v6; // r9
  unsigned __int64 ProcessInfo; // r15
  __int64 v8; // rcx
  __int64 i; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rcx
  ULONG64 v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  _BYTE v19[24]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v20; // [rsp+58h] [rbp-60h]
  int v21; // [rsp+C0h] [rbp+8h] BYREF
  const wchar_t *v22; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v23; // [rsp+D8h] [rbp+20h] BYREF

  v4 = 0;
  LODWORD(v5) = 0;
  EnterLeaveCritShared::EnterLeaveCritShared((__int64 *)&v22, 1LL);
  CLockProcessByPid::CLockProcessByPid((__int64)v19, ProcessId, 1024, v6, 1);
  if ( v20 && (ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v19)) != 0 )
  {
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v19);
    for ( i = *(_QWORD *)(ProcessInfo + 344); i; i = *(_QWORD *)(i + 696) )
    {
      LODWORD(v5) = InForegroundQueue((const struct tagPROCESSINFO **)i, 1u);
      if ( (_DWORD)v5 )
      {
        break;
      }
    }
    if ( !(_DWORD)v5 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      v11 = CurrentProcessWin32Process + 308;
      if ( !CurrentProcessWin32Process )
      {
        v11 = 4LL;
      }
      if ( !*(_DWORD *)v11 )
      {
        v12 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        v13 = *(_DWORD *)(ProcessInfo + 1060);
        if ( v13 <= (unsigned int)v12 )
        {
          v5 = (unsigned int)v12 - v13 <= 0x1F4;
        }
        if ( (unsigned int)dword_1403B0A88 > 5 && tlgKeywordOn((__int64)&dword_1403B0A88, 0x400000000000LL) )
        {
          v22 = (const wchar_t *)(ProcessInfo + 968);
          v21 = v5;
          v23 = 1LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
            v14,
            byte_14037B02A,
            v15,
            (__int64)&v23,
            (__int64)&v21,
            &v22);
        }
      }
    }
    v4 = STATUS_WAIT_1;
    RtlWriteULongToUser(GrantedAccess, v5);
  }
  else
  {
    UserSetLastError(87);
    CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v19);
  }
  UserSessionSwitchLeaveCrit(v17, v16);
  return v4;
}

/*
 * XREFs of ?TraceLoggingShowWindowDPIAwarenessEvent@@YAXQEAUtagWND@@@Z
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ProcessDpiAwarenessFromKernelDpiAwarenessContext
 *     SetLastNtError
 */

void __fastcall TraceLoggingShowWindowDPIAwarenessEvent(struct tagWND *const a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 i; // rdx
  __int64 v8; // rax
  __int64 *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // [rsp+78h] [rbp+10h] BYREF
  const char *ProcessImageFileName; // [rsp+80h] [rbp+18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 21040) + 2236LL) & 0x20) == 0 )
  {
    v5 = ProcessDpiAwarenessFromKernelDpiAwarenessContext(*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL));
    if ( (v5 & 0xF) == 2 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      for ( i = *(_QWORD *)(CurrentProcessWin32Process + 344); i; i = *(_QWORD *)(i + 696) )
      {
        if ( (**(_DWORD **)(i + 512) & 0x20000000) != 0 )
        {
          v5 = 128;
          break;
        }
      }
    }
    if ( (unsigned int)dword_1403B0AF8 > 5
      && (qword_1403B0B08 & 0x400000000000LL) != 0
      && (qword_1403B0B10 & 0x400000000000LL) == qword_1403B0B10 )
    {
      v13 = v5;
      v8 = PsGetCurrentProcessWin32Process();
      v9 = (__int64 *)v8;
      if ( v8 )
      {
        v9 = (__int64 *)(((unsigned __int128)-(__int128)*(unsigned __int64 *)v8 >> 64) & v8);
      }
      ProcessImageFileName = (const char *)PsGetProcessImageFileName(*v9);
      v15 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v10,
        byte_14037D47B,
        v11,
        v12,
        (__int64)&v15,
        &ProcessImageFileName,
        (__int64)&v13);
    }
  }
}

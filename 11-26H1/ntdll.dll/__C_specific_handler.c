/*
 * XREFs of __C_specific_handler
 * Callers:
 *     __GSHandlerCheck_SEH
 * Callees:
 *     __except_validate_context_record
 *     __NLG_Return2
 *     _NLG_Notify
 *     RtlUnwindEx
 */

EXCEPTION_DISPOSITION __cdecl _C_specific_handler(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  DWORD64 ImageBase; // r15
  DWORD *HandlerData; // rbx
  unsigned __int64 v10; // rbp
  DWORD ScopeIndex; // edi
  int v12; // eax
  DWORD v14; // r9d
  unsigned __int64 v15; // rsi
  __int64 v16; // rcx
  DWORD i; // r8d
  __int64 v18; // rax
  __int128 v19; // [rsp+30h] [rbp-58h] BYREF

  v19 = 0LL;
  _except_validate_context_record((__int64)ContextRecord);
  ImageBase = DispatcherContext->ImageBase;
  HandlerData = (DWORD *)DispatcherContext->HandlerData;
  v10 = DispatcherContext->ControlPc - ImageBase;
  ScopeIndex = DispatcherContext->ScopeIndex;
  if ( (ExceptionRecord->ExceptionFlags & 0x66) != 0 )
  {
    v14 = *HandlerData;
    if ( ScopeIndex < *HandlerData )
    {
      v15 = DispatcherContext->TargetIp - ImageBase;
      do
      {
        v16 = 2LL * ScopeIndex;
        if ( v10 >= HandlerData[4 * ScopeIndex + 1] && v10 < HandlerData[4 * ScopeIndex + 2] )
        {
          if ( (ExceptionRecord->ExceptionFlags & 0x20) != 0 )
          {
            for ( i = 0; i < v14; ++i )
            {
              if ( v15 >= HandlerData[4 * i + 1]
                && v15 < HandlerData[4 * i + 2]
                && HandlerData[4 * i + 4] == HandlerData[4 * ScopeIndex + 4]
                && HandlerData[4 * i + 3] == HandlerData[4 * ScopeIndex + 3] )
              {
                break;
              }
            }
            if ( i != *HandlerData )
            {
              return 1;
            }
          }
          v18 = HandlerData[4 * ScopeIndex + 4];
          if ( (_DWORD)v18 )
          {
            if ( v15 == v18 )
            {
              return 1;
            }
          }
          else
          {
            DispatcherContext->ScopeIndex = ScopeIndex + 1;
            LOBYTE(v16) = 1;
            ((void (__fastcall *)(__int64, void *))(ImageBase + HandlerData[4 * ScopeIndex + 3]))(v16, EstablisherFrame);
          }
        }
        v14 = *HandlerData;
        ++ScopeIndex;
      }
      while ( ScopeIndex < *HandlerData );
    }
  }
  else
  {
    *(_QWORD *)&v19 = ExceptionRecord;
    *((_QWORD *)&v19 + 1) = ContextRecord;
    while ( ScopeIndex < *HandlerData )
    {
      if ( v10 >= HandlerData[4 * ScopeIndex + 1]
        && v10 < HandlerData[4 * ScopeIndex + 2]
        && HandlerData[4 * ScopeIndex + 4] )
      {
        if ( HandlerData[4 * ScopeIndex + 3] == 1 )
        {
          goto LABEL_9;
        }
        v12 = ((__int64 (__fastcall *)(__int128 *, void *))(ImageBase + HandlerData[4 * ScopeIndex + 3]))(
                &v19,
                EstablisherFrame);
        if ( v12 < 0 )
        {
          return 0;
        }
        if ( v12 > 0 )
        {
LABEL_9:
          NLG_Notify(ImageBase + HandlerData[4 * ScopeIndex + 4], (__int64)EstablisherFrame, 1LL);
          RtlUnwindEx(
            EstablisherFrame,
            (PVOID)(ImageBase + HandlerData[4 * ScopeIndex + 4]),
            ExceptionRecord,
            (PVOID)ExceptionRecord->ExceptionCode,
            DispatcherContext->ContextRecord,
            DispatcherContext->HistoryTable);
          _NLG_Return2();
        }
      }
      ++ScopeIndex;
    }
  }
  return 1;
}

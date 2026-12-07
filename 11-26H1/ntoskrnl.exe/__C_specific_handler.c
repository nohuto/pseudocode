/*
 * XREFs of __C_specific_handler
 * Callers:
 *     __GSHandlerCheck_SEH
 * Callees:
 *     __NLG_Return2
 *     _NLG_Notify
 *     KeCheckStackAndTargetAddress
 *     RtlUnwindEx
 */

EXCEPTION_DISPOSITION __cdecl _C_specific_handler(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  unsigned __int64 Rsp; // rdx
  unsigned __int64 Rip; // rcx
  __int64 v10; // r15
  unsigned __int64 v11; // rbp
  unsigned int *v12; // rbx
  unsigned int v13; // edi
  __int64 v14; // rax
  int v15; // eax
  unsigned int v17; // r9d
  unsigned __int64 v18; // rsi
  __int64 v19; // rcx
  unsigned int i; // r8d
  __int64 v21; // rax
  __int128 v22; // [rsp+30h] [rbp-58h] BYREF

  Rsp = ContextRecord->Rsp;
  Rip = ContextRecord->Rip;
  v22 = 0LL;
  KeCheckStackAndTargetAddress(Rip, Rsp);
  v10 = *((_QWORD *)DispatcherContext + 1);
  v11 = *(_QWORD *)DispatcherContext - v10;
  v12 = (unsigned int *)*((_QWORD *)DispatcherContext + 7);
  v13 = *((_DWORD *)DispatcherContext + 18);
  if ( (ExceptionRecord->ExceptionFlags & 0x66) != 0 )
  {
    v17 = *v12;
    if ( v13 < *v12 )
    {
      v18 = *((_QWORD *)DispatcherContext + 4) - v10;
      do
      {
        v19 = 2LL * v13;
        if ( v11 >= v12[4 * v13 + 1] && v11 < v12[4 * v13 + 2] )
        {
          if ( (ExceptionRecord->ExceptionFlags & 0x20) != 0 )
          {
            for ( i = 0; i < v17; ++i )
            {
              if ( v18 >= v12[4 * i + 1]
                && v18 < v12[4 * i + 2]
                && v12[4 * i + 4] == v12[4 * v13 + 4]
                && v12[4 * i + 3] == v12[4 * v13 + 3] )
              {
                break;
              }
            }
            if ( i != *v12 )
            {
              return 1;
            }
          }
          v21 = v12[4 * v13 + 4];
          if ( (_DWORD)v21 )
          {
            if ( v18 == v21 )
            {
              return 1;
            }
          }
          else
          {
            *((_DWORD *)DispatcherContext + 18) = v13 + 1;
            LOBYTE(v19) = 1;
            ((void (__fastcall *)(__int64, void *))(v10 + v12[4 * v13 + 3]))(v19, EstablisherFrame);
          }
        }
        v17 = *v12;
        ++v13;
      }
      while ( v13 < *v12 );
    }
  }
  else
  {
    *(_QWORD *)&v22 = ExceptionRecord;
    *((_QWORD *)&v22 + 1) = ContextRecord;
    while ( v13 < *v12 )
    {
      if ( v11 >= v12[4 * v13 + 1] && v11 < v12[4 * v13 + 2] && v12[4 * v13 + 4] )
      {
        v14 = v12[4 * v13 + 3];
        if ( (_DWORD)v14 == 1 )
        {
          goto LABEL_9;
        }
        v15 = ((__int64 (__fastcall *)(__int128 *, void *))(v10 + v14))(&v22, EstablisherFrame);
        if ( v15 < 0 )
        {
          return 0;
        }
        if ( v15 > 0 )
        {
LABEL_9:
          NLG_Notify(v10 + v12[4 * v13 + 4], (__int64)EstablisherFrame, 1LL);
          RtlUnwindEx(
            EstablisherFrame,
            (PVOID)(v10 + v12[4 * v13 + 4]),
            ExceptionRecord,
            (PVOID)ExceptionRecord->ExceptionCode,
            *((PCONTEXT *)DispatcherContext + 5),
            *((PUNWIND_HISTORY_TABLE *)DispatcherContext + 8));
          _NLG_Return2();
        }
      }
      ++v13;
    }
  }
  return 1;
}

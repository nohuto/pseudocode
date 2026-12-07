/*
 * XREFs of EtwpLogger
 * Callers:
 *     <none>
 * Callees:
 *     EtwpAddLogHeaderToLogFile
 *     EtwpFinalizeLogFileHeader
 *     EtwpFlushActiveBuffers
 *     EtwpFreeLoggerContext
 *     EtwpSendSessionNotification
 *     EtwpStopLoggerInstance
 *     NtClose
 *     NtSetInformationThread
 *     NtWaitForSingleObject
 *     RtlExitUserThread
 *     ZwSetEvent
 */

void __fastcall __noreturn EtwpLogger(char *BaseAddress)
{
  LARGE_INTEGER *v2; // r8
  NTSTATUS v3; // eax
  BOOL v4; // edi
  int active; // eax
  int v6; // esi
  int v7; // eax
  int v8; // eax
  void *v9; // rcx
  signed int v10; // edi
  void *v11; // rcx
  void *v12; // rdi
  NTSTATUS v13; // eax
  bool v14; // zf
  int ThreadInformation; // [rsp+40h] [rbp+8h] BYREF

  ThreadInformation = 0;
  *((_QWORD *)BaseAddress + 3) = NtCurrentTeb()->ClientId.UniqueThread;
  *((_DWORD *)BaseAddress + 10) = 0;
  ThreadInformation = 2;
  NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadBasePriority, &ThreadInformation, 4u);
  while ( *((_DWORD *)BaseAddress + 78) )
  {
    v2 = 0LL;
    if ( *((_QWORD *)BaseAddress + 41) )
    {
      v2 = (LARGE_INTEGER *)(BaseAddress + 328);
    }
    v3 = NtWaitForSingleObject(*((HANDLE *)BaseAddress + 14), 0, v2);
    v4 = v3 == STATUS_TIMEOUT || !v3 && (BaseAddress[316] & 2) != 0;
    active = EtwpFlushActiveBuffers((__int64)BaseAddress, v4);
    v6 = active;
    if ( (BaseAddress[316] & 1) != 0 && active >= 0 && !v4 )
    {
      v6 = EtwpFlushActiveBuffers((__int64)BaseAddress, 1);
    }
    v7 = *((_DWORD *)BaseAddress + 79);
    if ( (v7 & 4) != 0 || (v7 & 1) != 0 )
    {
      EtwpFinalizeLogFileHeader((__int64)BaseAddress, 0);
      v12 = (void *)*((_QWORD *)BaseAddress + 16);
      *((_QWORD *)BaseAddress + 16) = 0LL;
      v13 = EtwpAddLogHeaderToLogFile((__int64)BaseAddress, 0LL, 0, 0);
      *((_DWORD *)BaseAddress + 10) = v13;
      v6 = v13;
      if ( v13 < 0 )
      {
        v14 = (BaseAddress[316] & 4) == 0;
        *((_QWORD *)BaseAddress + 16) = v12;
        if ( !v14 )
        {
          v6 = 0;
        }
      }
      else
      {
        NtClose(v12);
        if ( (BaseAddress[316] & 1) != 0 )
        {
          EtwpSendSessionNotification((__int64)BaseAddress, 1, 0);
        }
      }
      *((_DWORD *)BaseAddress + 79) &= ~1u;
      v7 = *((_DWORD *)BaseAddress + 79);
    }
    if ( (v7 & 0x10) != 0 )
    {
      v14 = *((_QWORD *)BaseAddress + 16) == 0LL;
      *((_DWORD *)BaseAddress + 79) = v7 & 0xFFFFFFEF;
      if ( !v14 )
      {
        EtwpFinalizeLogFileHeader((__int64)BaseAddress, 1);
      }
    }
    v8 = *((_DWORD *)BaseAddress + 79);
    if ( (v8 & 6) != 0 )
    {
      v9 = (void *)*((_QWORD *)BaseAddress + 15);
      *((_DWORD *)BaseAddress + 79) = v8 & 0xFFFFFFF9;
      ZwSetEvent(v9, 0LL);
    }
    if ( v6 < 0 )
    {
      EtwpStopLoggerInstance((__int64)BaseAddress);
    }
  }
  EtwpFlushActiveBuffers((__int64)BaseAddress, 1);
  v10 = EtwpFinalizeLogFileHeader((__int64)BaseAddress, 0);
  NtClose(*((HANDLE *)BaseAddress + 16));
  *((_QWORD *)BaseAddress + 16) = 0LL;
  if ( v10 > 0 )
  {
    v10 = (unsigned __int16)v10 | 0xC0070000;
  }
  v11 = (void *)*((_QWORD *)BaseAddress + 15);
  *((_DWORD *)BaseAddress + 10) = v10;
  ZwSetEvent(v11, 0LL);
  EtwpFreeLoggerContext((unsigned int *)BaseAddress);
  RtlExitUserThread(0);
  __debugbreak();
}

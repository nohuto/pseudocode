/*
 * XREFs of SmpDereferenceKnownSubSys
 * Callers:
 *     SmpDeleteSubSys
 *     SmpExecPgm
 *     SmpFinalizeClientContext
 *     SmpHandleConnectionRequest
 *     SmpLoadSubSystem
 *     SmpSetCoreProcessIds
 *     SmpStartCsr
 *     SmpTerminateCSR
 *     SmpWaitForSubSysStartup
 *     wmain
 * Callees:
 *     SmpDisposeSubSysSynch
 *     SmpTerminate
 */

char __fastcall SmpDereferenceKnownSubSys(volatile signed __int32 *BaseAddress)
{
  signed __int32 v2; // eax
  HANDLE *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  __int64 v6; // rcx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 Parameters[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( BaseAddress )
  {
    v2 = _InterlockedExchangeAdd(BaseAddress, 0xFFFFFFFF);
    if ( v2 == 1 )
    {
      if ( (BaseAddress[2] & 4) != 0
        && *((_DWORD *)BaseAddress + 6) == 2
        && *((_DWORD *)BaseAddress + 16) == *(_DWORD *)SmpCoreProcessIds )
      {
        DestinationString = 0LL;
        RtlInitUnicodeString(&DestinationString, L"Core Windows subsystem terminated");
        Parameters[1] = -1073741823LL;
        Parameters[0] = (unsigned __int64)&DestinationString;
        SmpTerminate(Parameters, 1u, 2u);
        __debugbreak();
      }
      v3 = (HANDLE *)*((_QWORD *)BaseAddress + 2);
      if ( v3 )
      {
        SmpDisposeSubSysSynch(v3);
      }
      v4 = (void *)*((_QWORD *)BaseAddress + 5);
      if ( v4 )
      {
        NtClose(v4);
      }
      if ( (BaseAddress[2] & 8) != 0 )
      {
        v6 = SmpOverflowSubSysList;
        if ( *(__int64 **)(SmpOverflowSubSysList + 8) != &SmpOverflowSubSysList )
        {
          __fastfail(3u);
        }
        LOBYTE(v2) = (_BYTE)BaseAddress + 72;
        *((_QWORD *)BaseAddress + 10) = &SmpOverflowSubSysList;
        *((_QWORD *)BaseAddress + 9) = v6;
        *(_QWORD *)(v6 + 8) = BaseAddress + 18;
        SmpOverflowSubSysList = (__int64)(BaseAddress + 18);
      }
      else
      {
        v5 = (void *)*((_QWORD *)BaseAddress + 4);
        if ( v5 )
        {
          NtClose(v5);
        }
        LOBYTE(v2) = RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, (PVOID)BaseAddress);
      }
    }
  }
  return v2;
}

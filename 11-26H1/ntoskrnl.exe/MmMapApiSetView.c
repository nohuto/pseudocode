/*
 * XREFs of MmMapApiSetView
 * Callers:
 *     PspAllocateProcess
 *     PspSetupUserProcessAddressSpace
 * Callees:
 *     MiModeCopyExceptionFilterEx
 *     MiWow64SetApiSetMap
 *     MmMapViewOfSection
 *     PsGetProcessServerSilo
 *     PsGetServerSiloGlobals
 *     PsIsHostSilo
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall MmMapApiSetView(unsigned __int64 a1)
{
  _EJOB *ProcessServerSilo; // rbx
  struct _LIST_ENTRY *Blink; // rcx
  __int64 result; // rax
  unsigned int v5; // ebx
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF
  __int64 v7; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int64 v8; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(a1);
  if ( PsIsHostSilo(ProcessServerSilo) )
  {
    Blink = stru_140E2D510.Timer.TimerListEntry.Blink;
  }
  else
  {
    Blink = (struct _LIST_ENTRY *)*((_QWORD *)PsGetServerSiloGlobals((__int64)ProcessServerSilo) + 125);
  }
  result = MmMapViewOfSection((__int64)Blink, a1, (unsigned __int64 *)&v6, 0LL, 0LL, &v8, &v7, 1, 0x400000, 2);
  v5 = result;
  if ( (int)result >= 0 )
  {
    RtlWriteULong64ToUser((_QWORD *)(*(_QWORD *)(a1 + 736) + 104LL), v6);
    MiWow64SetApiSetMap(a1, v6);
    return v5;
  }
  return result;
}

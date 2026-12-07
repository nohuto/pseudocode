/*
 * XREFs of PspMapSiloSharedDataView
 * Callers:
 *     PspAllocateProcess
 *     PspSetupUserProcessAddressSpace
 * Callees:
 *     MmMapViewOfSection
 *     PsGetProcessServerSilo
 *     PsIsHostSilo
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall PspMapSiloSharedDataView(__int64 a1)
{
  _EJOB *ProcessServerSilo; // rdi
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v6; // [rsp+78h] [rbp+10h] BYREF
  __int64 v7; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int64 v8; // [rsp+88h] [rbp+20h] BYREF

  ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(a1);
  if ( PsIsHostSilo(ProcessServerSilo) )
  {
    return 0LL;
  }
  v6 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  result = MmMapViewOfSection(
             (__int64)ProcessServerSilo->ServerSiloGlobals->UserSharedSection,
             a1,
             (unsigned __int64 *)&v6,
             0LL,
             0LL,
             &v8,
             &v7,
             1,
             0x400000,
             2);
  if ( (int)result >= 0 )
  {
    RtlWriteULong64ToUser((_QWORD *)(*(_QWORD *)(a1 + 736) + 144LL), v6);
    v4 = 0LL;
    v5 = *(__int64 **)(a1 + 784);
    if ( v5 )
    {
      v4 = *v5;
    }
    if ( v4 )
    {
      RtlWriteULongToUser((_DWORD *)(v4 + 80), v6);
    }
    return 0LL;
  }
  return result;
}

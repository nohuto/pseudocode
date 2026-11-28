/*
 * XREFs of NtfsFillIrpBuffer @ 0x14001BCFC
 * Callers:
 *     NtfsFixDataError @ 0x140013CE4 (NtfsFixDataError.c)
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsPrepareSimpleBuffers @ 0x14003C080 (NtfsPrepareSimpleBuffers.c)
 *     NtfsIssueBypassIo @ 0x14015A850 (NtfsIssueBypassIo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBufferNoRaise @ 0x14001CCB0 (NtfsMapUserBufferNoRaise.c)
 *     NtfsFillMdl @ 0x1400326BC (NtfsFillMdl.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1400360B4 (NtfsUserDataAccessExceptionFilter.c)
 *     HviFillMemory @ 0x140059B80 (HviFillMemory.c)
 *     RtlSetVolatileMemory @ 0x14005A240 (RtlSetVolatileMemory.c)
 *     RtlSetUserMemory @ 0x1400BD25C (RtlSetUserMemory.c)
 */

void *__fastcall NtfsFillIrpBuffer(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, unsigned __int8 a5)
{
  __int64 v5; // rsi
  size_t v6; // r14
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  char v13; // al
  void *v14; // rcx

  v5 = a4;
  v6 = a3;
  v9 = NtfsMapUserBufferNoRaise(a2, 16LL);
  v11 = v9;
  if ( !v9 )
    return (void *)NtfsFillMdl(a1, *(_QWORD *)(a2 + 8), (unsigned int)v6, (unsigned int)v5, a5);
  if ( (*(_DWORD *)(a1 + 12) & 0x10000000) != 0 )
  {
    LOBYTE(v10) = a5;
    return (void *)HviFillMemory(v9 + v5, (unsigned int)v6, v10);
  }
  else
  {
    if ( *(_QWORD *)(a2 + 8) )
      v13 = 0;
    else
      v13 = *(_BYTE *)(a2 + 64);
    v14 = (void *)(v11 + v5);
    if ( v13 )
      return (void *)RtlSetUserMemory(v14);
    else
      return RtlSetVolatileMemory(v14, a5, v6);
  }
}

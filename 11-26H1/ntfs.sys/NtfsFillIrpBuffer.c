/*
 * XREFs of NtfsFillIrpBuffer
 * Callers:
 *     NtfsCommonRead
 *     NtfsFixDataError
 *     NtfsIssueBypassIo
 *     NtfsPrepareSimpleBuffers
 * Callees:
 *     HviFillMemory
 *     NtfsFillMdl
 *     NtfsMapUserBufferNoRaise
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 *     RtlSetUserMemory
 *     RtlSetVolatileMemory
 */

void __fastcall NtfsFillIrpBuffer(__int64 a1, _IRP *a2, unsigned int a3, unsigned int a4, unsigned __int8 a5)
{
  __int64 v5; // rsi
  SIZE_T v6; // r14
  char *v9; // rax
  char *v10; // rdx
  KPROCESSOR_MODE RequestorMode; // al
  char *v12; // rcx

  v5 = a4;
  v6 = a3;
  v9 = (char *)NtfsMapUserBufferNoRaise(a2, 16);
  v10 = v9;
  if ( v9 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 0x10000000) != 0 )
    {
      HviFillMemory((__int64)&v9[v5], v6, a5);
    }
    else
    {
      if ( a2->MdlAddress )
      {
        RequestorMode = 0;
      }
      else
      {
        RequestorMode = a2->RequestorMode;
      }
      v12 = &v10[v5];
      if ( RequestorMode )
      {
        RtlSetUserMemory(v12, a5, v6);
      }
      else
      {
        RtlSetVolatileMemory(v12, a5, v6);
      }
    }
  }
  else
  {
    NtfsFillMdl(a1, a2->MdlAddress, v6, v5, a5);
  }
}

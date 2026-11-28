/*
 * XREFs of NtfsCaptureStackBackTrace @ 0x14004FFCC
 * Callers:
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 */

NTSTATUS __fastcall NtfsCaptureStackBackTrace(__int64 a1, __int64 a2, _QWORD *a3)
{
  NTSTATUS result; // eax
  _DWORD v5[2]; // [rsp+30h] [rbp-18h] BYREF
  _QWORD *v6; // [rsp+38h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v5[0] = 0;
  v6 = a3;
  v5[1] = 20;
  result = KeExpandKernelStackAndCalloutEx(NtfsCaptureStackBackTraceCallout, v5, 0x6000uLL, 0, 0LL);
  if ( result < 0 )
  {
    *a3 = retaddr;
    return (unsigned int)memset(a3 + 1, 0, 0x98uLL);
  }
  return result;
}

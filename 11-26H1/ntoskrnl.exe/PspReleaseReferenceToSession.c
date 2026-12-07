/*
 * XREFs of PspReleaseReferenceToSession
 * Callers:
 *     PspProcessDelete
 *     PsSessionObjectDelete
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     ExFreePoolWithTag
 *     PspFreeSessionId
 *     PspUnlinkSessionId
 */

void __fastcall PspReleaseReferenceToSession(__int64 P)
{
  unsigned int v2; // edi
  _QWORD v3[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v4; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(P + 12), 0xFFFFFFFF) == 1 )
  {
    PspUnlinkSessionId(P);
    v2 = *(_DWORD *)(P + 8);
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x400000) != 0 )
    {
      v6 = 0;
      v3[0] = &v4;
      v5 = v2;
      v4 = P;
      v3[1] = 12LL;
      EtwTraceKernelEvent((__int64)v3, 1u, 0x20400000u, 590, 0x501802u);
    }
    PspFreeSessionId(v2);
    ExFreePoolWithTag((PVOID)P, 0);
  }
}

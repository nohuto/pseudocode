/*
 * XREFs of PpmEventIdleStateChange
 * Callers:
 *     PoIdle
 *     PpmTracePerfIdleRundown
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall PpmEventIdleStateChange(int a1, int a2)
{
  _DWORD v2[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 GroupSetMember; // [rsp+38h] [rbp-30h]
  _QWORD v4[2]; // [rsp+40h] [rbp-28h] BYREF

  GroupSetMember = 0LL;
  if ( (xmmword_140FC1C10 & 0x8000) != 0 )
  {
    v2[0] = a1;
    v2[1] = a2;
    v4[1] = 16LL;
    GroupSetMember = KeGetCurrentPrcb()->GroupSetMember;
    v4[0] = v2;
    EtwTraceKernelEvent((__int64)v4, 1u, 0x80008000, 4661, 0x602u);
  }
}

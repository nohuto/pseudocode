/*
 * XREFs of NtfsInitializeSecurityFile @ 0x140175B48
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsInitializeSecurity @ 0x140175310 (NtfsInitializeSecurity.c)
 *     NtfsDeleteFcb @ 0x14017F4B0 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 */

_QWORD *__fastcall NtfsInitializeSecurityFile(__int64 a1, __int64 a2)
{
  __int64 Fcb; // rdi
  _QWORD *result; // rax
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0x9000000000009LL;
  Fcb = NtfsCreateFcb(a1, a2, *(_QWORD *)(a2 + 6248), 9, 66, 0LL);
  v6 = Fcb;
  NtfsInitializeSecurity(a1, a2, Fcb);
  result = (_QWORD *)(Fcb + 64);
  if ( (_QWORD *)*result == result )
    return (_QWORD *)NtfsDeleteFcb(a1, &v6, 0LL);
  return result;
}

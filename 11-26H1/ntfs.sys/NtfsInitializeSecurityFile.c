/*
 * XREFs of NtfsInitializeSecurityFile
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     NtfsCreateFcb
 *     NtfsDeleteFcb
 *     NtfsInitializeSecurity
 */

void __fastcall NtfsInitializeSecurityFile(_DWORD *a1, __int64 a2)
{
  __int64 Fcb; // rdi
  int v5; // [rsp+20h] [rbp-18h]
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0x9000000000009LL;
  v5 = 66;
  Fcb = NtfsCreateFcb((__int64)a1, a2, *(_QWORD *)(a2 + 6248), 0x9000000000009LL, v5, 0LL);
  v6 = Fcb;
  NtfsInitializeSecurity(a1, a2, Fcb);
  if ( *(_QWORD *)(Fcb + 64) == Fcb + 64 )
  {
    NtfsDeleteFcb((__int64)a1, &v6, 0LL);
  }
}

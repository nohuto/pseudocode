/*
 * XREFs of NtfsInitializeReparsePointIndex @ 0x14017599C
 * Callers:
 *     NtfsInitializeReparseFile @ 0x140175A34 (NtfsInitializeReparseFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtOfsCreateIndex @ 0x140175628 (NtOfsCreateIndex.c)
 */

void __fastcall NtfsInitializeReparsePointIndex(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r9
  int v7; // [rsp+20h] [rbp-48h]
  int v8; // [rsp+38h] [rbp-30h]
  UNICODE_STRING v9; // [rsp+50h] [rbp-18h] BYREF

  *(_QWORD *)&v9.Length = 393220LL;
  v9.Buffer = (PWCH)L"$R";
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  NtOfsCreateIndex(a1, a2, &v9, v6, v7, 0x13u, (__int64)NtOfsCollateUlongs, v8, (__int64 *)(a3 + 152));
  NtfsReleaseFcbEx(a1, a2, 0);
}

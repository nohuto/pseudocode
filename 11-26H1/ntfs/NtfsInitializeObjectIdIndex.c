/*
 * XREFs of NtfsInitializeObjectIdIndex @ 0x140175CF0
 * Callers:
 *     NtfsInitializeObjectIdFile @ 0x140175BDC (NtfsInitializeObjectIdFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtOfsCreateIndex @ 0x140175628 (NtOfsCreateIndex.c)
 *     NtfsGetObjectIdInternal @ 0x140189810 (NtfsGetObjectIdInternal.c)
 */

void __fastcall NtfsInitializeObjectIdIndex(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r9
  int v7; // [rsp+20h] [rbp-88h]
  int v8; // [rsp+38h] [rbp-70h]
  UNICODE_STRING v9[5]; // [rsp+50h] [rbp-58h] BYREF

  *(_QWORD *)&v9[0].Length = 393220LL;
  v9[0].Buffer = (PWCH)L"$O";
  memset(&v9[1], 0, 0x40uLL);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( (int)NtOfsCreateIndex(a1, a2, v9, v6, v7, 0x13u, (__int64)NtOfsCollateUlongs, v8, (__int64 *)(a3 + 160)) >= 0
    && (int)NtfsGetObjectIdInternal(a1) >= 0 )
  {
    *(UNICODE_STRING *)(a3 + 4944) = v9[1];
    SetFlagInterlocked((unsigned int *)(a3 + 4), 0x20000u);
  }
  NtfsReleaseFcbEx(a1, a2, 0);
}

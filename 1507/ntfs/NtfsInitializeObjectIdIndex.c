/*
 * XREFs of NtfsInitializeObjectIdIndex @ 0x1C0106F78
 * Callers:
 *     NtfsInitializeObjectIdFile @ 0x1C0106DC8 (NtfsInitializeObjectIdFile.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetObjectIdInternal @ 0x1C00F1ACC (NtfsGetObjectIdInternal.c)
 *     NtOfsCreateIndex @ 0x1C0107868 (NtOfsCreateIndex.c)
 */

void __fastcall NtfsInitializeObjectIdIndex(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // [rsp+20h] [rbp-88h]
  int v7; // [rsp+38h] [rbp-70h]
  int v8; // [rsp+50h] [rbp-58h] BYREF
  const wchar_t *v9; // [rsp+58h] [rbp-50h]
  _OWORD v10[4]; // [rsp+60h] [rbp-48h] BYREF

  v8 = 393220;
  v9 = L"$O";
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( (int)NtOfsCreateIndex(a1, a2, (int)&v8, v6, 19, (__int64)NtOfsCollateUlongs, v7, a3 + 160) >= 0
    && (int)NtfsGetObjectIdInternal(a1, *(_QWORD *)(*(_QWORD *)(a3 + 184) + 168LL), 0, v10) >= 0 )
  {
    *(_OWORD *)(a3 + 4888) = v10[0];
    *(_DWORD *)(a3 + 4) |= 0x20000u;
  }
  NtfsReleaseFcb(a1, a2);
}

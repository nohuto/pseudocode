/*
 * XREFs of NtfsDoesDirHaveCaseDifferingNames @ 0x1400D2F2C
 * Callers:
 *     NtfsSetCaseSensitiveInfo @ 0x14027CF24 (NtfsSetCaseSensitiveInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 *     NtfsFileIsEqual @ 0x1401FAD30 (NtfsFileIsEqual.c)
 */

char __fastcall NtfsDoesDirHaveCaseDifferingNames(__int64 a1, __int64 a2)
{
  char v4; // r15
  __int64 v5; // r13
  char v6; // di
  bool v7; // r14
  int NextIndexEntry2; // eax
  int v9; // eax
  int v10; // eax
  __int64 v12[46]; // [rsp+50h] [rbp-368h] BYREF
  __int64 v13[46]; // [rsp+1C0h] [rbp-1F8h] BYREF
  int v14[17]; // [rsp+330h] [rbp-88h] BYREF

  memset(v13, 0, sizeof(v13));
  memset(v12, 0, sizeof(v12));
  memset(v14, 0, sizeof(v14));
  v4 = 0;
  v5 = *(_QWORD *)(a2 + 192);
  v6 = 1;
  *(_DWORD *)(a1 + 4) |= 0x2000000u;
  LOBYTE(v14[16]) = 1;
  HIWORD(v14[16]) = 42;
  v13[12] = (__int64)&v13[14];
  LOWORD(v13[41]) = 3;
  v12[12] = (__int64)&v12[14];
  LOWORD(v12[41]) = 3;
  FindFirstIndexEntry(a1, a2, (int)v14, (__int64)v13);
  FindFirstIndexEntry(a1, a2, (int)v14, (__int64)v12);
  v7 = (int)FindNextIndexEntry2(a1, a2, 1, 0LL) >= 0;
  while ( v7 )
  {
    NextIndexEntry2 = FindNextIndexEntry2(a1, a2, 5, 0LL);
    v7 = NextIndexEntry2 >= 0;
    if ( NextIndexEntry2 >= 0 )
    {
      v9 = 1;
      if ( v4 )
        v9 = 5;
      v10 = FindNextIndexEntry2(a1, a2, v9, 0LL);
      v7 = v10 >= 0;
      v4 = 1;
      if ( v10 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000E5, 0xF1E92u);
        NtfsRaiseStatusInternal(a1, 3221225701LL, 0LL, *(_QWORD *)(a2 + 184), 990866LL);
      }
      if ( (unsigned __int8)NtfsFileIsEqual(*(PCWCH *)(v5 + 784)) )
        goto LABEL_13;
    }
  }
  v6 = 0;
LABEL_13:
  NtfsCleanupIndexContext(a1, v12);
  NtfsCleanupIndexContext(a1, v13);
  return v6;
}

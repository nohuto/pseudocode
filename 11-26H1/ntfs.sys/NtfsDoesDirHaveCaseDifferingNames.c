/*
 * XREFs of NtfsDoesDirHaveCaseDifferingNames
 * Callers:
 *     NtfsSetCaseSensitiveInfo
 * Callees:
 *     __security_check_cookie
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     memset
 *     NtfsCleanupIndexContext
 *     NtfsFileIsEqual
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsDoesDirHaveCaseDifferingNames(__int64 a1, __int64 a2)
{
  char v4; // r15
  __int64 v5; // r13
  char v6; // di
  bool v7; // r14
  int NextIndexEntry2; // eax
  char v9; // al
  int v10; // eax
  __int64 v12[46]; // [rsp+50h] [rbp-368h] BYREF
  __int64 v13[46]; // [rsp+1C0h] [rbp-1F8h] BYREF
  int v14[20]; // [rsp+330h] [rbp-88h] BYREF

  memset(v13, 0, sizeof(v13));
  memset(v12, 0, sizeof(v12));
  memset(v14, 0, 0x44uLL);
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
  FindFirstIndexEntry(a1, a2, (__int64)v14, (__int64)v13);
  FindFirstIndexEntry(a1, a2, (__int64)v14, (__int64)v12);
  v7 = (int)FindNextIndexEntry2((_QWORD *)a1, a2, (__int64)v14, (__int64)v12, 1, 0LL) >= 0;
  while ( v7 )
  {
    NextIndexEntry2 = FindNextIndexEntry2((_QWORD *)a1, a2, (__int64)v14, (__int64)v12, 5, 0LL);
    v7 = NextIndexEntry2 >= 0;
    if ( NextIndexEntry2 >= 0 )
    {
      v9 = 1;
      if ( v4 )
      {
        v9 = 5;
      }
      v10 = FindNextIndexEntry2((_QWORD *)a1, a2, (__int64)v14, (__int64)v13, v9, 0LL);
      v7 = v10 >= 0;
      v4 = 1;
      if ( v10 < 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000E5, 0xF1E92u);
        }
        NtfsRaiseStatusInternal(a1, -1073741595, 0, *(_QWORD *)(a2 + 184), 990866LL);
      }
      if ( NtfsFileIsEqual(*(PCWCH *)(v5 + 784), *(_QWORD *)(v13[38] + 24) + 16LL, *(_QWORD *)(v12[38] + 24), 1u) )
      {
        goto LABEL_13;
      }
    }
  }
  v6 = 0;
LABEL_13:
  NtfsCleanupIndexContext(a1, (__int64)v12);
  NtfsCleanupIndexContext(a1, (__int64)v13);
  return v6;
}

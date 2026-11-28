/*
 * XREFs of NtfsInitializeUsnJournal @ 0x1C0108054
 * Callers:
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsCreateUsnJournal @ 0x1C0179024 (NtfsCreateUsnJournal.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00FBF4C (NtfsAddPagingIoToFcb.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 */

void __fastcall NtfsInitializeUsnJournal(__int64 a1, __int64 a2, int a3, int a4, __int64 *a5)
{
  char v9; // r15
  bool v10; // si
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx

  v9 = 0;
  v10 = 0;
  v11 = *(_QWORD *)(a2 + 40);
  if ( v11 )
  {
    v14 = *(_QWORD *)(v11 + 168);
    NtfsAcquireExclusiveScbEx(a1, v11);
  }
  else
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 96));
    v9 = 1;
    v12 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(a2 + 96), 0, 0, 1, 0, a3, 0);
    v14 = v12;
    if ( v12 )
      v10 = *(_QWORD *)(v12 + 104) != 0LL;
  }
  if ( v14 )
  {
    if ( !*(_QWORD *)(v14 + 104) )
      NtfsAddPagingIoToFcb(a1, v14, 0);
    *(_QWORD *)(a2 + 1952) = *(_QWORD *)(v14 + 8);
    if ( !a3 )
      *(_DWORD *)(a2 + 4) |= 0x200000u;
    NtfsSetupUsnJournal(a1, a2, v14, a3, a4, a5);
  }
  if ( v10 )
    NtfsReleasePagingResourcePriv(v13, v14);
  if ( v9 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL));
}

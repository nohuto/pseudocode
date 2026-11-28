/*
 * XREFs of NtfsInitializeUsnJournal @ 0x140264FAC
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsCreateUsnJournal @ 0x1402805BC (NtfsCreateUsnJournal.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsAddPagingIoToFcb @ 0x14013A060 (NtfsAddPagingIoToFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 */

void __fastcall NtfsInitializeUsnJournal(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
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
    v14 = *(_QWORD *)(v11 + 184);
    NtfsAcquireExclusiveScbEx(a1, v11, 0);
  }
  else
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 96), 0);
    v9 = 1;
    v12 = NtfsInitializeFileInDirectory(
            a1,
            *(_QWORD *)(a2 + 96),
            0LL,
            (const void **)&NtfsUsnJrnlName,
            0,
            0,
            1,
            0,
            a3,
            0);
    v14 = v12;
    if ( v12 )
      v10 = *(_QWORD *)(v12 + 112) != 0LL;
  }
  if ( v14 )
  {
    if ( !*(_QWORD *)(v14 + 112) )
      NtfsAddPagingIoToFcb(a1, v14, 0);
    *(_QWORD *)(a2 + 1944) = *(_QWORD *)(v14 + 8);
    if ( !a3 )
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x200000u);
    NtfsSetupUsnJournal(a1, a4, a5);
  }
  if ( v10 )
    NtfsReleasePagingResourcePriv(v13, v14);
  if ( v9 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL), 0);
}

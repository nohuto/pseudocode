/*
 * XREFs of NtfsInitializeUsnJournal
 * Callers:
 *     NtfsCreateUsnJournal
 *     NtfsMountVolume
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddPagingIoToFcb
 *     NtfsInitializeFileInDirectory
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsSetupUsnJournal
 *     SetFlagInterlocked
 */

void __fastcall NtfsInitializeUsnJournal(_QWORD *a1, __int64 a2, int a3, int a4, __int64 *a5)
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
    v12 = NtfsInitializeFileInDirectory((__int64)a1, *(_QWORD *)(a2 + 96), 0LL, &NtfsUsnJrnlName, 0, 0, 1, 0, a3, 0);
    v14 = v12;
    if ( v12 )
    {
      v10 = *(_QWORD *)(v12 + 112) != 0LL;
    }
  }
  if ( v14 )
  {
    if ( !*(_QWORD *)(v14 + 112) )
    {
      NtfsAddPagingIoToFcb((__int64)a1, v14, 0);
    }
    *(_QWORD *)(a2 + 1944) = *(_QWORD *)(v14 + 8);
    if ( !a3 )
    {
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x200000u);
    }
    NtfsSetupUsnJournal(a1, a2, v14, a3, a4, a5);
  }
  if ( v10 )
  {
    NtfsReleasePagingResourcePriv(v13, v14);
  }
  if ( v9 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL), 0);
  }
}

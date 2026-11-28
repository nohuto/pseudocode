/*
 * XREFs of NtfsDeallocateRecordsComplete @ 0x1401FA180
 * Callers:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsCleanupFailedTransaction @ 0x140288E2C (NtfsCleanupFailedTransaction.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 */

void __fastcall NtfsDeallocateRecordsComplete(__int64 a1)
{
  _QWORD **v2; // rbx
  _QWORD *v3; // rsi
  _QWORD *v4; // r14
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rax
  unsigned int v8; // ecx
  __int64 v9; // rcx
  _QWORD *v10; // rax

  v2 = (_QWORD **)(a1 + 168);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == v2 )
      break;
    v4 = v3 - 2;
    NtfsAcquireExclusiveScbEx(a1, v3[2], 4u);
    v5 = *(v3 - 2);
    if ( *(_QWORD **)(*v4 + 8LL) != v4 )
      goto LABEL_12;
    v6 = (_QWORD *)*(v3 - 1);
    if ( (_QWORD *)*v6 != v4 )
      goto LABEL_12;
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    v7 = v4[4];
    v8 = *(_DWORD *)(v7 + 636);
    if ( *(_DWORD *)(v7 + 632) > v8 )
      *(_DWORD *)(v7 + 632) = v8;
    *(_DWORD *)(v4[4] + 636LL) = -1;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v4[4] + 184LL), 0);
    v9 = *v3;
    if ( *(_QWORD **)(*v3 + 8LL) != v3 || (v10 = (_QWORD *)v3[1], (_QWORD *)*v10 != v3) )
LABEL_12:
      __fastfail(3u);
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    if ( *((_DWORD *)v4 + 10) == 32 )
      ExFreeToLookasideListEx(&NtfsDeallocatedRecordsLookasideList, v3 - 2);
    else
      ExFreePoolWithTag(v3 - 2, 0);
  }
}

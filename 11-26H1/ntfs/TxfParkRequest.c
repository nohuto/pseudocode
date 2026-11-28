/*
 * XREFs of TxfParkRequest @ 0x1400B8D78
 * Callers:
 *     TxfCheckPathComponent @ 0x1401385FC (TxfCheckPathComponent.c)
 *     TxfReferenceTransactionForIsolation @ 0x14018C708 (TxfReferenceTransactionForIsolation.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     NtfsCommonVolumeOpen @ 0x1401A4890 (NtfsCommonVolumeOpen.c)
 *     TxfFilterDirectoryQuery @ 0x14021DDC0 (TxfFilterDirectoryQuery.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 */

void __fastcall __noreturn TxfParkRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  _DWORD *v6; // rdi
  _QWORD *v7; // rax
  __int64 v8; // rcx

  v4 = *(_QWORD *)(a1 + 144) + 440LL;
  if ( !*(_QWORD *)v4 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 144) + 448LL) = *(_QWORD *)(a1 + 144) + 440LL;
    *(_QWORD *)v4 = v4;
  }
  v6 = ExAllocateFromLookasideListEx(&TxfFcbCleanupLookasideList);
  memset(v6, 0, 0x48uLL);
  *v6 = 4720408;
  v7 = v6 + 14;
  v6[4] = 5;
  v8 = *(_QWORD *)v4;
  if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 )
    __fastfail(3u);
  *v7 = v8;
  *((_QWORD *)v6 + 8) = v4;
  *(_QWORD *)(v8 + 8) = v7;
  *(_QWORD *)v4 = v7;
  v6[4] |= 0x4000u;
  *((_QWORD *)v6 + 5) = a2;
  if ( a3 )
  {
    ++*(_DWORD *)(a3 + 4);
    *((_QWORD *)v6 + 3) = a3;
    *((_BYTE *)v6 + 48) = 1;
  }
  ExRaiseStatus(-1073741608);
}

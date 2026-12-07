/*
 * XREFs of NtfsFreeIoContext
 * Callers:
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsFsdWrite
 *     NtfsReadFromPlex
 *     NtfsReadRawEncrypted
 *     NtfsWriteBytes
 *     NtfsWriteOplockPrePostIrp
 *     NtfsZeroRangeInStream
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeIoContext(__int64 a1)
{
  _DWORD *v1; // rbx
  _DWORD *v3; // rax
  _DWORD *v4; // rcx
  __int64 v5; // rbp
  _QWORD *v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  void *v10; // rcx

  v1 = (_DWORD *)(a1 + 12);
  if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
  {
    v3 = *(_DWORD **)(a1 + 208);
    v4 = (_DWORD *)(a1 + 12);
    if ( (*v3 & 0x1000) != 0 )
    {
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 11784LL) + 32LL));
      v4 = (_DWORD *)(a1 + 12);
    }
    v5 = *(_QWORD *)(a1 + 208);
    v6 = *(_QWORD **)(v5 + 32);
    if ( v6 )
    {
      v9 = *v6;
      v1 = v4;
      if ( *v6 )
      {
        if ( (*(_BYTE *)(v9 + 10) & 1) != 0 )
        {
          *(_QWORD *)(v9 + 32) = v6[1];
          MmUnmapLockedPages(*(PVOID *)(*v6 + 24LL), (PMDL)*v6);
        }
        IoFreeMdl((PMDL)*v6);
        *v6 = 0LL;
        v1 = (_DWORD *)(a1 + 12);
      }
      v10 = (void *)v6[1];
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0);
        v6[1] = 0LL;
      }
      ExFreeToLookasideListEx(&NtfsAlignedMdlContextLookasideList, v6);
      *(_QWORD *)(v5 + 32) = 0LL;
    }
    if ( (*v1 & 0x10) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 208);
      v8 = *(unsigned int *)(v7 - 8);
      if ( (unsigned int)v8 >= NtfsNumberProcessors )
      {
        v8 = (unsigned int)v8 % NtfsNumberProcessors;
      }
      ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIoContextLookasideList + 96 * v8), (PVOID)(v7 - 8));
    }
    *v1 &= 0x7FFFFFEFu;
    *(_QWORD *)(a1 + 208) = 0LL;
  }
}

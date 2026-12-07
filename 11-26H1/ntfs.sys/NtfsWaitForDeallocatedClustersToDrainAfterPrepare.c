/*
 * XREFs of NtfsWaitForDeallocatedClustersToDrainAfterPrepare
 * Callers:
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 * Callees:
 *     McTemplateU0pp_EtwWriteTransfer
 *     NtfsAcquireResourceExclusive
 *     NtfsReleaseVcb
 */

void __fastcall NtfsWaitForDeallocatedClustersToDrainAfterPrepare(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  _ERESOURCE *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  _ERESOURCE *v13; // rcx

  if ( *(_QWORD *)(a2 + 48) && !KeReadStateEvent((PRKEVENT)(a2 + 24)) )
  {
    v7 = *(_QWORD *)(a1 + 104);
    NtfsAcquireResourceExclusive(v6, *(_QWORD *)(v7 + 72), 1u);
    if ( KeReadStateEvent((PRKEVENT)(a2 + 24)) )
    {
      v12 = *(_QWORD *)(v7 + 72);
      if ( *(_WORD *)v12 == 1794 )
      {
        v13 = (_ERESOURCE *)(*(_QWORD *)(v12 + 104) + 64LL);
      }
      else
      {
        v13 = *(_ERESOURCE **)(v12 + 8);
      }
      ExReleaseResourceLite(v13);
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 48) + 56LL) |= 8u;
      v8 = *(_QWORD *)(v7 + 1584);
      if ( !v8 || v8 > *(_QWORD *)(a2 + 16) )
      {
        *(_QWORD *)(v7 + 1584) = *(_QWORD *)(a2 + 16);
      }
      v9 = *(_QWORD *)(v7 + 72);
      if ( *(_WORD *)v9 == 1794 )
      {
        v10 = (_ERESOURCE *)(*(_QWORD *)(v9 + 104) + 64LL);
      }
      else
      {
        v10 = *(_ERESOURCE **)(v9 + 8);
      }
      ExReleaseResourceLite(v10);
      if ( *a3 )
      {
        NtfsReleaseVcb(a1, v7);
        *a3 = 0;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
      {
        McTemplateU0pp_EtwWriteTransfer(v11, &delnotify_c2801, *(_QWORD *)(a1 + 104), *(_QWORD *)(a2 + 48));
      }
      KeWaitForSingleObject((PVOID)(a2 + 24), Executive, 0, 0, 0LL);
    }
  }
}

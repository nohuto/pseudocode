/*
 * XREFs of LfsSetDefragLsn
 * Callers:
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 * Callees:
 *     LfsReleaseLch
 */

void __fastcall LfsSetDefragLsn(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  if ( !a1 || *(_WORD *)a1 != 2049 )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 && (*(_DWORD *)(v2 + 428) & 0x400) == 0 )
  {
    if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v2 + 200) + 8LL)
      || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v2 + 208) + 20LL) )
    {
      ExRaiseStatus(STATUS_ACCESS_DENIED);
    }
    if ( (*(_DWORD *)(v2 + 428) & 4) == 0 )
    {
      v3 = *(_QWORD *)(v2 + 304);
      if ( !v3 || v3 > **(_QWORD **)(v2 + 200) )
      {
        *(_QWORD *)(v2 + 304) = **(_QWORD **)(v2 + 200);
      }
    }
  }
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  }
}

/*
 * XREFs of LfsSetDefragLsn @ 0x14003082C
 * Callers:
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 * Callees:
 *     LfsReleaseLch @ 0x140020150 (LfsReleaseLch.c)
 */

void __fastcall LfsSetDefragLsn(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 && (*(_DWORD *)(v2 + 428) & 0x400) == 0 )
  {
    if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v2 + 200) + 8LL)
      || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v2 + 208) + 20LL) )
    {
      ExRaiseStatus(-1073741790);
    }
    if ( (*(_DWORD *)(v2 + 428) & 4) == 0 )
    {
      v3 = *(_QWORD *)(v2 + 304);
      if ( !v3 || v3 > **(_QWORD **)(v2 + 200) )
        *(_QWORD *)(v2 + 304) = **(_QWORD **)(v2 + 200);
    }
  }
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}

/*
 * XREFs of RawCleanupVcb
 * Callers:
 *     RawCheckForDeleteVolume
 *     RawInitiateDeleteVolume
 *     RawMountVolume
 * Callees:
 *     ExFreeCacheAwareRundownProtection
 *     ExFreePoolWithTag
 *     FsRtlTeardownPerStreamContexts
 */

void __fastcall RawCleanupVcb(PFSRTL_ADVANCED_FCB_HEADER AdvancedHeader)
{
  void *Oplock; // rcx
  PFSRTL_ADVANCED_FCB_HEADER v3; // rdi
  _EX_RUNDOWN_REF_CACHE_AWARE *ReservedContext; // rcx

  Oplock = AdvancedHeader[1].Oplock;
  if ( Oplock )
  {
    ExFreePoolWithTag(Oplock, 0);
    AdvancedHeader[1].Oplock = 0LL;
    v3 = AdvancedHeader + 1;
  }
  else
  {
    v3 = AdvancedHeader + 1;
    if ( (*(_DWORD *)&AdvancedHeader[1].NodeTypeCode & 8) != 0 )
    {
      ExFreePoolWithTag(AdvancedHeader[1].FileContextSupportPointer, 0);
      AdvancedHeader[1].FileContextSupportPointer = 0LL;
    }
  }
  if ( (*(_DWORD *)&v3->NodeTypeCode & 0x10) != 0 )
  {
    FsRtlTeardownPerStreamContexts(AdvancedHeader);
  }
  ReservedContext = (_EX_RUNDOWN_REF_CACHE_AWARE *)AdvancedHeader[1].ReservedContext;
  if ( ReservedContext )
  {
    ExFreeCacheAwareRundownProtection(ReservedContext);
  }
  AdvancedHeader[1].ReservedContext = 0LL;
}

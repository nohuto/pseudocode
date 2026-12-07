/*
 * XREFs of PsAcquireSiloHardReference
 * Callers:
 *     IopAllocRealFileObject
 *     IopParseDevice
 * Callees:
 *     ObfReferenceObjectWithTag
 */

NTSTATUS PsAcquireSiloHardReference(PESILO Silo)
{
  signed __int64 SiloHardReferenceCount; // rax
  signed __int64 v2; // rtt

  if ( !Silo )
  {
    return 0;
  }
  if ( (Silo->JobFlags & 0x40000000) == 0 )
  {
    NT_ASSERT("PspJobIsSilo(Silo)");
  }
  _m_prefetchw(&Silo->SiloHardReferenceCount);
  SiloHardReferenceCount = Silo->SiloHardReferenceCount;
  while ( (unsigned __int64)(SiloHardReferenceCount + 1) > 1 )
  {
    v2 = SiloHardReferenceCount;
    SiloHardReferenceCount = _InterlockedCompareExchange64(
                               &Silo->SiloHardReferenceCount,
                               SiloHardReferenceCount + 1,
                               SiloHardReferenceCount);
    if ( v2 == SiloHardReferenceCount )
    {
      ObfReferenceObjectWithTag(Silo, 'HliS');
      return 0;
    }
  }
  if ( SiloHardReferenceCount )
  {
    __fastfail(0xEu);
  }
  return STATUS_PROCESS_IS_TERMINATING;
}

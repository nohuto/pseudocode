/*
 * XREFs of MiGetSharedProtos
 * Callers:
 *     MiAddMappedPtes
 *     MiCompleteRestrictedImageFault
 *     MiComputeImagePteIndex
 *     MiFaultGetFileExtents
 *     MiGetImageProtoProtection
 *     MiGetImageSubsectionBounds
 *     MiGetProtoPteAddress
 *     MiIdentifyProtoPage
 *     MiMakePerSessionProtoPte
 *     MiPfAllocateMdls
 *     MiPfPrepareSequentialReadList
 *     MiResolveMappedFileFaultInitialize
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetSharedProtosAtDpc
 */

__int64 __fastcall MiGetSharedProtos(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v7; // rdx
  __int64 SharedProtosAtDpc; // rdi

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  SharedProtosAtDpc = MiGetSharedProtosAtDpc(a1, a2, a3);
  if ( KiIrqlFlags )
  {
    LOBYTE(v7) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
  }
  __writecr8(CurrentIrql);
  return SharedProtosAtDpc;
}

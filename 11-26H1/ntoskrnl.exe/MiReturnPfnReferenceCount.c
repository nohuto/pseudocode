/*
 * XREFs of MiReturnPfnReferenceCount
 * Callers:
 *     MiDeleteImageCreationMdls
 *     MiInitializeNewImageSectionProtos
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiReturnPfnReferenceCountAtDpc
 */

__int64 __fastcall MiReturnPfnReferenceCount(__int64 a1)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v3; // rdx
  unsigned int v4; // edi

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v4 = MiReturnPfnReferenceCountAtDpc(a1);
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
  }
  __writecr8(CurrentIrql);
  return v4;
}

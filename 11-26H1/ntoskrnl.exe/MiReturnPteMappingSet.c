/*
 * XREFs of MiReturnPteMappingSet
 * Callers:
 *     MiCopyFilePage
 *     MiCopyMemoryPagefileData
 *     MiCopyPage
 *     MiFillPageWithImageExtentContents
 *     MiSlowRotateCopy
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiReleasePtes
 */

struct _KPRCB *__fastcall MiReturnPteMappingSet(__int64 a1)
{
  struct _KPRCB *result; // rax
  unsigned __int64 v2; // rbx

  if ( *(_BYTE *)(a1 + 8) == 17 )
  {
    return (struct _KPRCB *)MiReleasePtes((__int64)&qword_140E369E8, *(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 4));
  }
  result = KeGetCurrentPrcb();
  *(_QWORD *)result->MmInternal = 0LL;
  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( KiIrqlFlags )
  {
    result = (struct _KPRCB *)KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v2);
  }
  __writecr8(v2);
  return result;
}

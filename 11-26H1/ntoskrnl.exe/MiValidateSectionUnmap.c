/*
 * XREFs of MiValidateSectionUnmap
 * Callers:
 *     MiValidateSectionCreate
 * Callees:
 *     ExFreePoolWithTag
 *     MiDereferencePerSessionProtos
 *     MiFlushEntireTbDueToAttributeChange
 *     MiRemoveFromSystemSpace
 *     PsRevertToUserPagePriorityThread
 */

__int64 __fastcall MiValidateSectionUnmap(__int64 a1, void *a2)
{
  __int64 result; // rax

  if ( a2 != *(void **)(a1 + 64) && a2 )
  {
    ExFreePoolWithTag(a2, 0);
  }
  MiRemoveFromSystemSpace(*(_QWORD *)(a1 + 64));
  if ( (*(_DWORD *)(a1 + 36) & 2) != 0 )
  {
    MiDereferencePerSessionProtos(*(__int64 **)(a1 + 8), 0xFFFFFFFF);
    *(_DWORD *)(a1 + 36) &= ~2u;
  }
  result = *(unsigned int *)(a1 + 40);
  if ( (result & 1) != 0 )
  {
    if ( (MiFlags & 0x80000) != 0 )
    {
      MiFlushEntireTbDueToAttributeChange();
    }
    return PsRevertToUserPagePriorityThread((__int64)KeGetCurrentThread(), *(_DWORD *)(a1 + 52));
  }
  return result;
}

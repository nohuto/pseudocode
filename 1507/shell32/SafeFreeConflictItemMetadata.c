/*
 * XREFs of SafeFreeConflictItemMetadata @ 0x1803B60F8
 * Callers:
 *     ?GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT_MAPPING_DATA@@PEAI12PEAPEAK22@Z @ 0x1803B0820 (-GetConflictFilterMapping@CConflictInterrupt@@UEAAJW4CONFLICT_FILTER@@PEAPEAUINDIVIDUAL_CONFLICT.c)
 *     ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z @ 0x1803B1E50 (-RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellI.c)
 *     sub_18044E548 @ 0x18044E548 (sub_18044E548.c)
 *     ?_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z @ 0x1804559A4 (-_ProcessRequestItem@CConflictDialogData@@AEAAXK@Z.c)
 * Callees:
 *     <none>
 */

void *__fastcall SafeFreeConflictItemMetadata(LPVOID *a1)
{
  CoTaskMemFree(a1[2]);
  CoTaskMemFree(a1[3]);
  return memset_0(a1, 0, 0x28uLL);
}

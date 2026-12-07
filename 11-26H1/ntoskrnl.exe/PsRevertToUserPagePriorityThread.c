/*
 * XREFs of PsRevertToUserPagePriorityThread
 * Callers:
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     MiRelocateCleanup
 *     MiRelocateValidateFixups
 *     MiValidateSectionMap
 *     MiValidateSectionUnmap
 * Callees:
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall PsRevertToUserPagePriorityThread(__int64 a1, int a2)
{
  int v2; // r8d
  unsigned int v3; // r8d
  __int64 result; // rax

  --*(_WORD *)(a1 + 486);
  v2 = *(_DWORD *)(a1 + 1448);
  if ( a2 == -1 )
  {
    v3 = v2 & 0xFFFFF0FF;
  }
  else
  {
    result = v2 & 0xFFFFF1FF;
    v3 = result | (a2 << 9);
  }
  *(_DWORD *)(a1 + 1448) = v3;
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF )
  {
    result = a1 + 152;
    if ( *(_QWORD *)result != result )
    {
      return KiCheckForKernelApcDelivery();
    }
  }
  return result;
}

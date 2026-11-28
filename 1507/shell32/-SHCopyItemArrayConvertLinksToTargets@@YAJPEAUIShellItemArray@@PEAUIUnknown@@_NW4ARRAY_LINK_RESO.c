/*
 * XREFs of ?SHCopyItemArrayConvertLinksToTargets@@YAJPEAUIShellItemArray@@PEAUIUnknown@@_NW4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x18057EBF4
 * Callers:
 *     ?_OnOpenWith@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023D700 (-_OnOpenWith@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x1802CE9A4 (-InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1802078DC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?_IsThereAnyLink@@YA_NPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@@Z @ 0x18057EDD0 (-_IsThereAnyLink@@YA_NPEAUIShellItemArray@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@@Z.c)
 *     ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x18057EE78 (-_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAP.c)
 */

__int64 __fastcall SHCopyItemArrayConvertLinksToTargets(
        struct IShellItemArray *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        struct IShellItemArray **a5)
{
  struct IShellItemArray **v5; // rbx
  int EstimatedCount; // esi
  unsigned int v11; // [rsp+50h] [rbp+18h] BYREF

  v5 = a5;
  v11 = 0;
  *a5 = 0LL;
  if ( a1 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a1, &v11);
    if ( EstimatedCount >= 0 && v11 )
    {
      if ( (unsigned __int8)_IsThereAnyLink(a1, a4) )
      {
        return (unsigned int)_ResolveItemArray(a1, a2, a4, v5);
      }
      else
      {
        *v5 = a1;
        ((void (__fastcall *)(struct IShellItemArray *))a1->lpVtbl->AddRef)(a1);
      }
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)EstimatedCount;
}

/*
 * XREFs of ?Destroy@?$CDPA_Base@UIPropertyStoreCache@@V?$CTContainer_PolicyRelease@UIPropertyStoreCache@@@@@@QEAAHXZ @ 0x18027D358
 * Callers:
 *     ??1CImmersiveLauncherSearchManager@@MEAA@XZ @ 0x18027D294 (--1CImmersiveLauncherSearchManager@@MEAA@XZ.c)
 *     ?SubmitSearch@CImmersiveLauncherSearchManager@@UEAAJPEBG0PEAUITextWithLinguisticAlternatives@@@Z @ 0x18027D530 (-SubmitSearch@CImmersiveLauncherSearchManager@@UEAAJPEBG0PEAUITextWithLinguisticAlternatives@@@Z.c)
 *     ??1CImmersiveLauncherSearchTaskBase@@UEAA@XZ @ 0x18027F35C (--1CImmersiveLauncherSearchTaskBase@@UEAA@XZ.c)
 * Callees:
 *     DPA_Destroy @ 0x180536FC0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180537020 (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA_Base<IPropertyStoreCache,CTContainer_PolicyRelease<IPropertyStoreCache>>::Destroy(
        struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(
      v3,
      (PFNDAENUMCALLBACK)CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}

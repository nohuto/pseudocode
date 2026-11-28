/*
 * XREFs of ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800B334C
 * Callers:
 *     ??1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ @ 0x1800B32F4 (--1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1AreAllItemsAvailable@FileExplorerTelemetry@@QEAA@XZ @ 0x1800B3320 (--1AreAllItemsAvailable@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1AddStateRepoVerbs_CloudFiles@FileExplorerTelemetry@@QEAA@XZ @ 0x1802363D0 (--1AddStateRepoVerbs_CloudFiles@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1ProperTreeHostNavigate@FileExplorerTelemetry@@QEAA@XZ @ 0x18023648C (--1ProperTreeHostNavigate@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1DragDrop@FileExplorerTelemetry@@QEAA@XZ @ 0x1802F3A84 (--1DragDrop@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAA@XZ @ 0x180427BCC (--1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAA@XZ.c)
 *     ??1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ @ 0x180427BF8 (--1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ.c)
 *     ??1RenavigateTask@FileExplorerTelemetry@@QEAA@XZ @ 0x18053F6E4 (--1RenavigateTask@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1ClearQuickAccess@FileExplorerTelemetry@@QEAA@XZ @ 0x1805AD63C (--1ClearQuickAccess@FileExplorerTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18006FFA8 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Para_ea_18006FFA8.c)
 */

__int64 __fastcall wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 280));
  return wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 8);
}

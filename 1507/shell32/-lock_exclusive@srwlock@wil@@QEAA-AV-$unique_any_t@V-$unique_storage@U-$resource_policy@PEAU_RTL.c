/*
 * XREFs of ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800B30F0
 * Callers:
 *     ?AddEnvironmentChangedHandler@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAXPEAUIEnvironmentChangedEventHandler@23@@Z @ 0x180025C10 (-AddEnvironmentChangedHandler@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAXPEAUIEnvi.c)
 *     ?RemoveEnvironmentChangedHandler@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAXPEAUIEnvironmentChangedEventHandler@23@@Z @ 0x180025C60 (-RemoveEnvironmentChangedHandler@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAXPEAUIE.c)
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180042A98 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     ?zInternalStop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180042C28 (-zInternalStop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x18004C474 (-EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ?EnsureInitialized@TileDataLayerLookup@@UEAAJXZ @ 0x18004D530 (-EnsureInitialized@TileDataLayerLookup@@UEAAJXZ.c)
 *     ?GetAppImpl@TileDataLayerLookup@@AEAAJPEBGPEAU_GUID@@PEAPEAUITileInfo@@@Z @ 0x18004D7A4 (-GetAppImpl@TileDataLayerLookup@@AEAAJPEBGPEAU_GUID@@PEAPEAUITileInfo@@@Z.c)
 *     ?EnsureProvider@TileDataLayerLookup@@AEAAJXZ @ 0x18004D97C (-EnsureProvider@TileDataLayerLookup@@AEAAJXZ.c)
 *     ?_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ @ 0x18004E3EC (-_EnsureCachedValues@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x1800B2FF0 (-GetVisualElementEnumerator@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElement.c)
 *     ?close_reset@?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@SAXPEAUregistry_watcher_state@23@@Z @ 0x1800BDA24 (-close_reset@-$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1-delete_r.c)
 *     ?StopListening@TileDataLayerListener@@UEAAJXZ @ 0x180153370 (-StopListening@TileDataLayerListener@@UEAAJXZ.c)
 *     sub_1801536A4 @ 0x1801536A4 (sub_1801536A4.c)
 *     ?GetVisualElementEventDispatcher@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualElementEventDispatcher@@@Z @ 0x1801539A0 (-GetVisualElementEventDispatcher@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUIVisualEl.c)
 *     ?GetTileManager@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUITileManager@@@Z @ 0x180153AA0 (-GetTileManager@TileDataLayerProvider@OneCoreDataHelpers@@UEAAJPEAPEAUITileManager@@@Z.c)
 *     ??_GCSyncRootManagerCache@@QEAAPEAXI@Z @ 0x1803CCD3C (--_GCSyncRootManagerCache@@QEAAPEAXI@Z.c)
 *     ?Initialize@CActivatedEventArgsBase@@UEAAJPEAUHSTRING__@@W4ApplicationExecutionState@Activation@ApplicationModel@Windows@@PEAUISplashScreen@456@@Z @ 0x180578560 (-Initialize@CActivatedEventArgsBase@@UEAAJPEAUHSTRING__@@W4ApplicationExecutionState@Activation@.c)
 *     ?put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x180578A10 (-put_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUIActivationViewSwitcher@.c)
 *     ?put_IsForegroundActivation@CActivatedEventArgsBase@@UEAAJE@Z @ 0x180578A70 (-put_IsForegroundActivation@CActivatedEventArgsBase@@UEAAJE@Z.c)
 *     ?put_Properties@CActivatedEventArgsWithViewIdBase@@UEAAJUMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@Z @ 0x180578AB0 (-put_Properties@CActivatedEventArgsWithViewIdBase@@UEAAJUMultiviewActivationProperties@Activatio.c)
 *     ?put_UserContext@CActivatedEventArgsBase@@UEAAJ_K@Z @ 0x180578B00 (-put_UserContext@CActivatedEventArgsBase@@UEAAJ_K@Z.c)
 *     sub_1805AE668 @ 0x1805AE668 (sub_1805AE668.c)
 *     ?ClearApp@TileDataLayerLookup@@UEAAJPEBG@Z @ 0x1805B67E0 (-ClearApp@TileDataLayerLookup@@UEAAJPEBG@Z.c)
 *     ?OnServiceFailureOccured@TileDataLayerLookup@@UEAAJXZ @ 0x1805B6910 (-OnServiceFailureOccured@TileDataLayerLookup@@UEAAJXZ.c)
 *     ?SetApp@TileDataLayerLookup@@UEAAJPEBGU_GUID@@@Z @ 0x1805B6AF0 (-SetApp@TileDataLayerLookup@@UEAAJPEBGU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall wil::srwlock::lock_exclusive(RTL_SRWLOCK *a1, RTL_SRWLOCK **a2)
{
  AcquireSRWLockExclusive(a1);
  *a2 = a1;
  return a2;
}

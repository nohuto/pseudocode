/*
 * XREFs of ??1?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x1801BCF04
 * Callers:
 *     _ShellPositionerManager::DoWorkForEachMonitor__lambda_1da4ba3b7380b1b315beaa2e6067a527____::_1_::dtor$9 @ 0x180162B9A (_ShellPositionerManager--DoWorkForEachMonitor__lambda_1da4ba3b7380b1b315beaa2e6067a527____--_1_-.c)
 *     _ShellPositionerManager::DoWorkForEachMonitor__lambda_1da4ba3b7380b1b315beaa2e6067a527____::_1_::dtor$8 @ 0x180162BA6 (_ShellPositionerManager--DoWorkForEachMonitor__lambda_1da4ba3b7380b1b315beaa2e6067a_ea_180162BA6.c)
 *     _ShellPositionerManager::DoWorkForEachMonitor__lambda_1da4ba3b7380b1b315beaa2e6067a527____::_1_::dtor$7 @ 0x180162BB2 (_ShellPositionerManager--DoWorkForEachMonitor__lambda_1da4ba3b7380b1b315beaa2e6067a_ea_180162BB2.c)
 *     _CDesktopPositioner::CDesktopPositioner_::_1_::dtor$13 @ 0x180163589 (_CDesktopPositioner--CDesktopPositioner_--_1_--dtor$13.c)
 *     _CDesktopPositioner::CDesktopPositioner_::_1_::dtor$12 @ 0x180163595 (_CDesktopPositioner--CDesktopPositioner_--_1_--dtor$12.c)
 *     _CDesktopPositioner::CDesktopPositioner_::_1_::dtor$11 @ 0x1801635A1 (_CDesktopPositioner--CDesktopPositioner_--_1_--dtor$11.c)
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$11 @ 0x180164706 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$11.c)
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$10 @ 0x180164712 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$10.c)
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$13 @ 0x180164759 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$13.c)
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$12 @ 0x180164765 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$12.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$12 @ 0x1801649A4 (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$12.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$11 @ 0x1801649B0 (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$11.c)
 *     _WindowSizeConverter::WindowSizeConverter_::_1_::dtor$7 @ 0x180166568 (_WindowSizeConverter--WindowSizeConverter_--_1_--dtor$7.c)
 *     _WindowSizeConverter::WindowSizeConverter_::_1_::dtor$6 @ 0x180166574 (_WindowSizeConverter--WindowSizeConverter_--_1_--dtor$6.c)
 *     _WindowSizeConverter::WindowSizeConverter_::_1_::dtor$5 @ 0x180166580 (_WindowSizeConverter--WindowSizeConverter_--_1_--dtor$5.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$13 @ 0x180167073 (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$13.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$12 @ 0x18016707F (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$12.c)
 *     _BroadcastDVRComponent::BroadcastDVRComponent_::_1_::dtor$11 @ 0x18016708B (_BroadcastDVRComponent--BroadcastDVRComponent_--_1_--dtor$11.c)
 *     _ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor$3 @ 0x1805015EB (_ComponentUIPlugin--UnregisterViewlessHost_--_1_--dtor$3.c)
 *     _ComponentUIPlugin::UnregisterViewlessHost_::_1_::dtor$2 @ 0x1805015F7 (_ComponentUIPlugin--UnregisterViewlessHost_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>>::~_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>>(
        void **a1)
{
  operator delete(*a1);
}

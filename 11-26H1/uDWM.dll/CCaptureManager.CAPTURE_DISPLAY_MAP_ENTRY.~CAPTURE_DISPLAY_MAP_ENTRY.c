/*
 * XREFs of ??1CAPTURE_DISPLAY_MAP_ENTRY@CCaptureManager@@QEAA@XZ
 * Callers:
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_DISPLAY_MAP_ENTRY@CCaptureManager@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_DISPLAY_MAP_ENTRY@CCaptureManager@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_DISPLAY_MAP_ENTRY@CCaptureManager@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBT_LARGE_INTEGER@@UCAPTURE_DISPLAY_MAP_ENTRY@CCaptureManager@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ
 *     ??1CAPTURE_FILTERED_DISPLAY_MAP_ENTRY@CCaptureManager@@QEAA@XZ
 *     ?_AddDisplayCaptureEntry@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAVCCaptureControllerProxy@@AEBUDWM_CAPTURE_TOKEN@@@Z
 *     _CCaptureManager::_AddDisplayCaptureEntry_::_1_::dtor$2
 * Callees:
 *     ??1?$vector@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CCaptureManager::CAPTURE_DISPLAY_MAP_ENTRY::~CAPTURE_DISPLAY_MAP_ENTRY(CBaseObject **this)
{
  std::vector<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim>>::~vector<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim>>((__int64)(this + 3));
  Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(this + 1);
}

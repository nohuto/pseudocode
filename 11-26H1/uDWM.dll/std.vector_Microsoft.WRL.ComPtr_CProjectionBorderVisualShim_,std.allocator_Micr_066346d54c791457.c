/*
 * XREFs of ??1?$vector@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CAPTURE_DISPLAY_MAP_ENTRY@CCaptureManager@@QEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@0@@Z
 */

void __fastcall std::vector<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim>>::~vector<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim>>(
        __int64 a1)
{
  CBaseObject **v2; // rcx

  v2 = *(CBaseObject ***)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim>>>(
      v2,
      *(CBaseObject ***)(a1 + 8));
    std::_Deallocate<16>(
      *(void **)a1,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}

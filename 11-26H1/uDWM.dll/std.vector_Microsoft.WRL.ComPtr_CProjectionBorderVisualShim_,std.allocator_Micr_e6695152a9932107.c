/*
 * XREFs of ?_Change_array@?$vector@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@std@@@std@@AEAAXQEAV?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@_K1@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@?$vector@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@QEAV234@AEBV234@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@VCProjectionBorderVisualShim@@@WRL@Microsoft@@@0@@Z
 */

__int64 __fastcall std::vector<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim>>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CBaseObject **v6; // rcx
  __int64 result; // rax

  v6 = *(CBaseObject ***)a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<CProjectionBorderVisualShim>>>(
      v6,
      *(CBaseObject ***)(a1 + 8));
    std::_Deallocate<16>(
      *(void **)a1,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 8 * a3;
  result = a2 + 8 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}

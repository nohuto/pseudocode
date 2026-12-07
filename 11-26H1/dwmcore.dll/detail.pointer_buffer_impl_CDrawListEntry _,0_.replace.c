/*
 * XREFs of ?replace@?$pointer_buffer_impl@PEAVCDrawListEntry@@$0A@@detail@@AEAAPEADPEAU?$aligned_storage_for@PEAVCDrawListEntry@@@2@@Z
 * Callers:
 *     ?ensure_extra_capacity@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEAAX_K@Z
 *     ?ensure_extra_capacity@?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@QEAAX_K@Z
 *     ?Render@CDrawListEntryBuilder@@QEAAJPEAVCDrawingContext@@@Z
 *     ?reserve_region@?$vector_facade@PEBXV?$pointer_buffer_impl@PEBX$0A@@detail@@@detail@@IEAAPEAPEBX_K0@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 * Callees:
 *     ?first@?$pointer_buffer_impl@PEAVCBlurredBackdropCache@@$0A@@detail@@QEBAPEAPEAVCBlurredBackdropCache@@XZ
 *     ModuleFailFastForHRESULT
 */

unsigned __int64 __fastcall detail::pointer_buffer_impl<CDrawListEntry *,0>::replace(__int64 *a1, __int64 a2)
{
  unsigned __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*(_DWORD *)a1 & 3) != 0 )
  {
    if ( (*(_DWORD *)a1 & 3) == 1LL )
    {
      result = detail::pointer_buffer_impl<CBlurredBackdropCache *,0>::first(a1) - 16;
      *a1 = a2 | 1;
      return result;
    }
    if ( (unsigned __int64)(*(_DWORD *)a1 & 3) - 2 >= 2 )
    {
      ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
    }
  }
  *a1 = a2 | 1;
  return 0LL;
}

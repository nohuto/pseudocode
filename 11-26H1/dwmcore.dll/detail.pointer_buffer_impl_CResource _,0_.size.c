/*
 * XREFs of ?size@?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@AEBA_KXZ
 * Callers:
 *     ?ensure_extra_capacity@?$pointer_buffer_impl@PEAVCGdiSpriteBitmap@@$0A@@detail@@QEAAX_K@Z
 *     ?ensure_extra_capacity@?$pointer_buffer_impl@PEAVCResource@@$0A@@detail@@QEAAX_K@Z
 * Callees:
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall detail::pointer_buffer_impl<CResource *,0>::size(_QWORD *a1)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*a1 & 3) == 0 )
  {
    return 1LL;
  }
  if ( (*a1 & 3LL) == 1 )
  {
    return *(_QWORD *)((*a1 & 0xFFFFFFFFFFFFFFFCuLL) - 16);
  }
  if ( (*a1 & 3uLL) - 2 > 1 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  return 0LL;
}

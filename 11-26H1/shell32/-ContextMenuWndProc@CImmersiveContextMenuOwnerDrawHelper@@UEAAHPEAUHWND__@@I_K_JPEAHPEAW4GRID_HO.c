/*
 * XREFs of ?ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UEAAHPEAUHWND__@@I_K_JPEAHPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1805911D0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1800AC308 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 */

__int64 __fastcall CImmersiveContextMenuOwnerDrawHelper::ContextMenuWndProc(
        CImmersiveContextMenuOwnerDrawHelper *this,
        HWND a2,
        int a3,
        HWND a4,
        __int64 a5,
        int *a6,
        enum GRID_HOW_SELECTED_FLAGS *a7)
{
  __int64 result; // rax
  bool v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0;
  LOBYTE(result) = CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, a3, a4, a5, &v8, a7);
  if ( a6 )
    *a6 = v8;
  return (unsigned __int8)result;
}

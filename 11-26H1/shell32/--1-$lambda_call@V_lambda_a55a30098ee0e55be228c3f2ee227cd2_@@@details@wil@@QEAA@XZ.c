/*
 * XREFs of ??1?$lambda_call@V_lambda_a55a30098ee0e55be228c3f2ee227cd2_@@@details@wil@@QEAA@XZ @ 0x180229038
 * Callers:
 *     _FileExplorerContextMenu::ShowOwnerDrawAppliedHMenu_::_1_::dtor$1 @ 0x1805D0A94 (_FileExplorerContextMenu--ShowOwnerDrawAppliedHMenu_--_1_--dtor$1.c)
 * Callees:
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1800ABFB8 (-RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::lambda_call<_lambda_a55a30098ee0e55be228c3f2ee227cd2_>::~lambda_call<_lambda_a55a30098ee0e55be228c3f2ee227cd2_>(
        __int64 a1,
        __int64 a2,
        HWND a3)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    if ( **(_BYTE **)a1 )
      ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(**(HMENU **)(a1 + 8), **(HMENU **)(a1 + 16), a3);
    return SetPreferredAppMode(**(unsigned int **)(a1 + 24));
  }
  return result;
}

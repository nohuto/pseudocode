/*
 * XREFs of ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x1800FD278
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800A6630 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 *     ?UIActivateVF@CDUIViewFrame@@UEAAJIW4VIEWREASONTOACTIVATE@@@Z @ 0x1800FD230 (-UIActivateVF@CDUIViewFrame@@UEAAJIW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ?_RedrawFrame@CDUIViewFrame@@AEAAXXZ @ 0x1800FD3AC (-_RedrawFrame@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z @ 0x1800FD46C (-_FixUpKeyboardFocus@CDUIViewFrame@@AEAAXW4VIEWREASONTOACTIVATE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUIViewFrame::_PerformPendingActivate(__int64 a1, unsigned int a2)
{
  int v2; // edi
  unsigned int v5; // esi
  HWND Focus; // rbp
  unsigned int v7; // edi
  BOOL v8; // eax
  __int64 v9; // rcx

  v2 = 0;
  if ( *(_DWORD *)(a1 + 208) )
  {
    v5 = *(_DWORD *)(a1 + 204);
    Focus = GetFocus();
    v7 = 1;
    v8 = IsChild(*(HWND *)(a1 + 96), Focus) && !IsChild(*(HWND *)(a1 + 144), Focus);
    if ( (v5 != 2 || !v8) && *(_QWORD *)(a1 + 152) )
      v7 = v5;
    v9 = *(_QWORD *)(a1 + 136);
    *(_DWORD *)(a1 + 208) = 0;
    if ( v9 )
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 56LL))(v9, v7);
    else
      v2 = -2147467259;
    if ( *(_QWORD *)(a1 + 152) )
      SetWindowPos(*(HWND *)(a1 + 144), 0LL, 0, 0, 0, 0, 0x43u);
    if ( v5 == 2 && v2 >= 0 )
    {
      CDUIViewFrame::_FixUpKeyboardFocus(a1, a2);
      CDUIViewFrame::_RedrawFrame((CDUIViewFrame *)a1);
    }
  }
  return (unsigned int)v2;
}

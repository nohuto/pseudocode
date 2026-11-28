/*
 * XREFs of ?PrepareForContextMenu@CDefView@@UEAAXW4CONTEXT_MENU_PRESENTER_FLAGS@@PEBUtagPOINT@@@Z @ 0x180341510
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$test_watcher@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@IEAA@AEAV?$com_ptr_t@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1800DDF10 (--0-$test_watcher@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@IEAA@AE.c)
 *     ?start@?$tip_test@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ @ 0x1800DDF84 (-start@-$tip_test@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA-AU.c)
 *     ?Release@?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@AEAAKXZ @ 0x1800E1C84 (-Release@-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@AEAAKXZ.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800E2D14 (--1-$test_watcher@V-$merged_data@U_tip_ContextMenuCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CDefView::PrepareForContextMenu(__int64 a1, int a2, POINT *a3)
{
  __int64 v6; // rax
  volatile signed __int32 *v7; // rcx
  bool v8; // zf
  DWORD WindowRect; // eax
  int v10; // edi
  __int64 v11; // rcx
  LPVOID pv; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v14[16]; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v15[56]; // [rsp+48h] [rbp-11h] BYREF
  __int64 v16; // [rsp+80h] [rbp+27h]
  tagRECT Rect; // [rsp+88h] [rbp+2Fh] BYREF

  pv = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::start(
    (__int64 *)&pv,
    (__int64)v14);
  tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>(
    (__int64)v15,
    (__int64 *)&pv);
  if ( pv )
    tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>::Release((volatile signed __int32 *)pv);
  v6 = v16;
  v7 = *(volatile signed __int32 **)(a1 + 1120);
  *(_QWORD *)(a1 + 1120) = v16;
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 304));
  if ( v7 )
    tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>::Release(v7);
  tip2::test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>::~test_watcher<tip2::details::merged_data<_tip_ContextMenuCreationTest,_tip_ContextMenuCreationTest>>((__int64)v15);
  v8 = (*(_BYTE *)(a1 + 432) & 0xC0) == 0;
  *(_WORD *)(a1 + 681) = *(_WORD *)((char *)&pv + 5);
  LOBYTE(WindowRect) = HIBYTE(pv);
  *(_BYTE *)(a1 + 683) = HIBYTE(pv);
  *(_DWORD *)(a1 + 676) = a2;
  *(_BYTE *)(a1 + 680) = 1;
  Rect = 0LL;
  if ( v8 )
  {
    WindowRect = SHRestricted(REST_NOVIEWCONTEXTMENU);
    if ( !WindowRect && ((*(_DWORD *)(a1 + 432) & 0x10000000) == 0 || (WindowRect = SHRestricted(REST_NODESKTOP)) == 0) )
    {
      v10 = a2 & 0xE;
      if ( !v10
        || (WindowRect = GetWindowRect(*(HWND *)(a1 + 272), &Rect)) != 0 && (WindowRect = PtInRect(&Rect, *a3)) != 0 )
      {
        v11 = *(_QWORD *)(a1 + 840);
        if ( v11 && v10 )
        {
          *(_DWORD *)(a1 + 432) |= 0x100u;
          LOBYTE(WindowRect) = (*(__int64 (__fastcall **)(__int64, _QWORD, POINT *, __int64, __int64))(*(_QWORD *)v11 + 112LL))(
                                 v11,
                                 0LL,
                                 a3,
                                 2LL,
                                 a1 + 320);
        }
        *(_DWORD *)(a1 + 432) |= 0x80u;
      }
    }
  }
  return WindowRect;
}

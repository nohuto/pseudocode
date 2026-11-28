/*
 * XREFs of ?PrepareContextMenuInvokeVerbsForContext@FileExplorerContextMenu@@YAXPEAUIContextMenu@@W4LOCATION_CONTEXT_FLAGS@@@Z @ 0x1803412E0
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800E2D68 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F9A7C (--1-$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801FA060 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@d.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAA_NXZ @ 0x1801FAB80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAA_NXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@AEAY07$$CBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@AEAAPEAPEBGQEAPEBGAEAY07$$CBG@Z @ 0x18033123C (--$_Emplace_reallocate@AEAY07$$CBG@-$vector@PEBGV-$allocator@PEBG@std@@@std@@AEAAPEAPEBGQEAPEBGA.c)
 *     ??$emplace_back@PEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAAEAPEBG$$QEAPEBG@Z @ 0x180331444 (--$emplace_back@PEBG@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAAAEAPEBG$$QEAPEBG@Z.c)
 *     ?reserve@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAX_K@Z @ 0x18034DE30 (-reserve@-$vector@PEBGV-$allocator@PEBG@std@@@std@@QEAAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FileExplorerContextMenu::PrepareContextMenuInvokeVerbsForContext(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int16 a2)
{
  __int64 (__fastcall **v4)(_QWORD, GUID *, __int64 *); // rax
  int v5; // eax
  unsigned int v6; // ebx
  wchar_t **v7; // rdi
  wchar_t **v8; // rdi
  GUID **v9; // rdi
  wchar_t **v10; // rdi
  wchar_t *v12; // [rsp+20h] [rbp-30h] BYREF
  __int128 v13; // [rsp+28h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs>::GetImpl'::`2'::impl);
  v4 = *a1;
  v15 = 0LL;
  v5 = (*v4)(a1, &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81, &v15);
  if ( v5 >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    if ( (a2 & 1) != 0 )
    {
      v6 = 19;
      std::vector<unsigned short const *>::reserve(&v13);
      v7 = &FileExplorerContextMenu::c_VerbsForDesktopBackground;
      do
      {
        v12 = *v7;
        std::vector<unsigned short const *>::emplace_back<unsigned short const *>(&v13, (__int64 *)&v12);
        v7 += 2;
      }
      while ( v7 != &FileExplorerContextMenu::c_VerbsForSpotlight );
    }
    else if ( (a2 & 6) != 0 )
    {
      v6 = 18;
      std::vector<unsigned short const *>::reserve(&v13);
      v8 = &FileExplorerContextMenu::c_VerbsForDirectoryBackground;
      do
      {
        v12 = *v8;
        std::vector<unsigned short const *>::emplace_back<unsigned short const *>(&v13, (__int64 *)&v12);
        v8 += 2;
      }
      while ( v8 != &FileExplorerContextMenu::c_VerbsForFileSystemItemSelection );
    }
    else if ( (a2 & 0x3F8) != 0 )
    {
      v6 = 59;
      std::vector<unsigned short const *>::reserve(&v13);
      v9 = (GUID **)&FileExplorerContextMenu::c_VerbsForFileSystemItemSelection;
      do
      {
        v12 = (wchar_t *)*v9;
        std::vector<unsigned short const *>::emplace_back<unsigned short const *>(&v13, (__int64 *)&v12);
        v9 += 2;
      }
      while ( v9 != &`CProximityParams::QueryInterface'::`2'::qit );
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62059635>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_62059635>::GetImpl'::`2'::impl) )
      {
        if ( *((_QWORD *)&v13 + 1) == v14 )
        {
          std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const (&)[8]>(
            &v13,
            *((_BYTE **)&v13 + 1),
            (__int64)L"preview");
        }
        else
        {
          **((_QWORD **)&v13 + 1) = L"preview";
          *((_QWORD *)&v13 + 1) += 8LL;
        }
        v6 = 60;
      }
    }
    else
    {
      v6 = 0;
      if ( (a2 & 0x400) != 0 )
      {
        v6 = 7;
        std::vector<unsigned short const *>::reserve(&v13);
        v10 = &FileExplorerContextMenu::c_VerbsForSpotlight;
        do
        {
          v12 = *v10;
          std::vector<unsigned short const *>::emplace_back<unsigned short const *>(&v13, (__int64 *)&v12);
          v10 += 2;
        }
        while ( v10 != &FileExplorerContextMenu::c_VerbsForDirectoryBackground );
      }
    }
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, v13, v6);
    if ( (_QWORD)v13 )
      std::_Deallocate<16>((_QWORD *)v13, (const struct std::nothrow_t *)((v14 - v13) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x168,
      (int)"shell\\inc\\CuratedMenuHelpers.h",
      (const char *)(unsigned int)v5);
  }
  return wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&v15);
}

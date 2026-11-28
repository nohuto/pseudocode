/*
 * XREFs of ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1803C1404
 * Callers:
 *     ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x1803BF1A0 (-OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800CBA28 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1803C0BAC (-_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ @ 0x1803C10FC (-_InitItems@CConflictResolutionDlg@@AEAAJXZ.c)
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1803C1B18 (-_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConflictResolutionDlg::_InitMainUI(CConflictResolutionDlg *this)
{
  int inited; // edi
  __int64 v3; // rax
  __int64 v4; // rcx
  int v5; // ecx
  int v6; // ecx
  int v7; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-18h] BYREF

  inited = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 50) + 24LL))(
             *((_QWORD *)this + 50),
             (char *)this + 352);
  if ( inited >= 0 )
  {
    inited = CConflictResolutionDlg::_InitItems((CItemTile **)this);
    if ( inited >= 0 )
    {
      v3 = *((_QWORD *)this + 49);
      if ( (*(_BYTE *)(v3 + 8) & 1) != 0 )
      {
        if ( *(_DWORD *)(v3 + 24) )
        {
          hMem = 0LL;
          if ( (int)SHFormatResMessageArgAlloc(g_hinst, 0x428Fu, (WCHAR *)&hMem) >= 0 )
          {
            DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 38), (const unsigned __int16 *)hMem);
            LocalFree(hMem);
          }
        }
      }
      else
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 38), 0);
      }
      if ( (*(_BYTE *)(*((_QWORD *)this + 49) + 8LL) & 2) == 0 )
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 39), 0);
      v4 = *((_QWORD *)this + 49);
      if ( (*(_BYTE *)(v4 + 8) & 0x20) != 0 )
        *((_BYTE *)this + 357) = 1;
      if ( *(char *)(v4 + 8) < 0 )
        *((_BYTE *)this + 358) = 1;
      v5 = *(_DWORD *)(v4 + 12) - 1;
      if ( v5 && (v6 = v5 - 1) != 0 )
      {
        if ( v6 != 1 )
        {
          inited = -2147024809;
          goto LABEL_21;
        }
        v7 = CConflictResolutionDlg::_InitSyncConflictUI(this);
      }
      else
      {
        v7 = CConflictResolutionDlg::_InitFileConflictUI(this);
      }
      inited = v7;
    }
  }
LABEL_21:
  DirectUI::CCBase::SetNotifyHandler(
    *((DirectUI::CCBase **)this + 42),
    (int (*)(unsigned int, unsigned __int64, __int64, __int64 *, void *))CConflictResolutionDlg::s_HelpNotifyHandler,
    this);
  DirectUI::CCBase::SetNotifyHandler(
    *((DirectUI::CCBase **)this + 41),
    (int (*)(unsigned int, unsigned __int64, __int64, __int64 *, void *))CConflictResolutionDlg::s_ResolveNotifyHandler,
    this);
  DirectUI::HWNDElement::SetParentSizeControl(*((DirectUI::HWNDElement **)this + 35), 1);
  DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)this + 35), 1);
  DirectUI::Element::SetAccessible(*((DirectUI::Element **)this + 35), 1);
  DirectUI::Element::SetAccRole(*((DirectUI::Element **)this + 35), 16);
  DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 35), 1);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 40) + 168LL))(*((_QWORD *)this + 40));
  return (unsigned int)inited;
}

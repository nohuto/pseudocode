/*
 * XREFs of ?Cleanup@CAutoComplete@@IEAAXXZ
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 * Callees:
 *     ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z
 *     ?_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z
 *     ?Release@CAutoComplete@@UEAAKXZ
 *     ?StopSearch@CACJobManager@@QEAAXXZ
 *     __security_check_cookie
 *     RemoveWindowSubclass
 */

void __fastcall CAutoComplete::Cleanup(CAutoComplete *this)
{
  HWND v1; // rsi
  char v3; // bp
  int wParam; // edi
  HWND v5; // rcx
  CACJobManager *v6; // rcx
  tagMSG Msg; // [rsp+30h] [rbp-68h] BYREF

  v1 = (HWND)*((_QWORD *)this + 141);
  *((_QWORD *)this + 141) = 0LL;
  *((_QWORD *)this + 192) = 0LL;
  RemoveWindowSubclass(v1, CAutoComplete::s_EditWndProc, 0LL);
  v3 = 0;
  memset(&Msg, 0, sizeof(Msg));
  wParam = 0;
  while ( PeekMessageW(&Msg, v1, *((_DWORD *)this + 348), *((_DWORD *)this + 348), 1u) )
  {
    if ( Msg.message == *((_DWORD *)this + 348) )
    {
      if ( Msg.wParam )
      {
        operator delete((void *)Msg.wParam, (const struct std::nothrow_t *)8);
      }
      CAutoComplete::_FreeDPAPtrs((struct _DPA *)Msg.lParam);
    }
    else if ( Msg.message == 18 )
    {
      wParam = Msg.wParam;
      v3 = 1;
    }
  }
  CAutoComplete::_CleanUpTabletTip(this, v1);
  if ( v3 )
  {
    PostQuitMessage(wParam);
  }
  v5 = (HWND)*((_QWORD *)this + 160);
  if ( v5 )
  {
    DestroyWindow(v5);
  }
  v6 = (CACJobManager *)*((_QWORD *)this + 9);
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    CACJobManager::StopSearch(v6);
    SafeRelease<CACJobManager>((CACJobManager **)this + 9);
  }
  CAutoComplete::Release(this);
}

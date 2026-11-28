/*
 * XREFs of ?CreateControlWindow@?$CComControl@VCShellFolderViewOC@@V?$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@@ATL@@UEAAPEAUHWND__@@PEAU3@AEAUtagRECT@@@Z @ 0x1804E8150
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlModuleRegisterWndClassInfoW@ATL@@YAGPEAU_ATL_MODULE@1@PEAU_ATL_WNDCLASSINFOW@@PEAP6A_JPEAUHWND__@@I_K_J@Z@Z @ 0x1804E7A58 (-AtlModuleRegisterWndClassInfoW@ATL@@YAGPEAU_ATL_MODULE@1@PEAU_ATL_WNDCLASSINFOW@@PEAP6A_JPEAUHW.c)
 *     ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@PEAU3@AEAUtagRECT@@PEBGKKIGPEAX@Z @ 0x1804E7FD8 (-Create@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@P.c)
 */

HWND __fastcall ATL::CComControl<CShellFolderViewOC,ATL::CWindowImpl<CShellFolderViewOC,ATL::CWindow,ATL::CWinTraits<1442840576,0>>>::CreateControlWindow(
        struct ATL::_ATL_MODULE *a1,
        HWND a2,
        int *a3)
{
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-28h]
  unsigned __int16 v11; // [rsp+38h] [rbp-20h]

  if ( !qword_1807210D0 )
    qword_1807210D0 = 0LL;
  v6 = (__int64)a1 + 168;
  if ( !a1 )
    v6 = 232LL;
  v11 = ATL::AtlModuleRegisterWndClassInfoW(
          a1,
          (struct _ATL_WNDCLASSINFOW *)&`ATL::CWindowImpl<CShellFolderViewOC,ATL::CWindow,ATL::CWinTraits<1442840576,0>>::GetWndClassInfo'::`2'::wc,
          (__int64 (**)(HWND, unsigned int, unsigned __int64, __int64))v6);
  v8 = (__int64)a1 + 112;
  if ( !a1 )
    v8 = 176LL;
  return ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::Create(
           v8,
           a2,
           a3,
           v7,
           0x56000000u,
           0,
           v10,
           v11);
}

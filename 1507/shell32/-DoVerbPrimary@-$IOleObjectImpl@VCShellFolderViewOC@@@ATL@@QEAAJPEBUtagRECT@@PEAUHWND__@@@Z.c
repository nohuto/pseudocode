/*
 * XREFs of ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804A976C
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804A95B0 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUH.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804A971C (-DoVerbInPlaceActivate@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@.c)
 *     ?DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804A983C (-DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1804AA404 (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbPrimary(
        __int64 a1,
        const struct tagRECT *a2,
        struct tagRECT *a3)
{
  __int64 v3; // rbx
  struct IDispatch *v5; // rcx
  unsigned int v6; // eax
  unsigned int v7; // ebx
  VARIANTARG pvarg; // [rsp+20h] [rbp-38h] BYREF

  v3 = a1 - 264;
  if ( !a1 )
    v3 = 0LL;
  v5 = *(struct IDispatch **)(v3 + 112);
  memset(&pvarg, 0, sizeof(pvarg));
  if ( v5 && (int)ATL::CComDispatchDriver::GetProperty(v5, -709, &pvarg) >= 0 && pvarg.vt == 11 && !pvarg.iVal )
    v6 = ATL::CComControlBase::DoVerbProperties((ATL::CComControlBase *)(v3 + 64), a2, (HWND)a3);
  else
    v6 = ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbInPlaceActivate(v3 + 264, (__int64)a2, a3);
  v7 = v6;
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
  return v7;
}

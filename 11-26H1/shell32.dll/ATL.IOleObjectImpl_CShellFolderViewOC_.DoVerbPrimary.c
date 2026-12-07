/*
 * XREFs of ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z
 * Callees:
 *     ?Clear@CComVariant@ATL@@QEAAJXZ
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z
 *     ?DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbPrimary(
        __int64 a1,
        const struct tagRECT *a2,
        struct tagRECT *a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned int v7; // eax
  unsigned int v8; // ebx
  struct tagVARIANT v10; // [rsp+20h] [rbp-38h] BYREF

  v4 = a1;
  memset(&v10, 0, sizeof(v10));
  v10.vt = 0;
  v5 = a1 - 200;
  if ( !a1 )
  {
    v5 = 64LL;
  }
  v6 = a1 - 152;
  if ( !a1 )
  {
    v6 = 112LL;
  }
  if ( *(_QWORD *)v6
    && (int)ATL::CComDispatchDriver::GetProperty(*(struct IDispatch **)v6, 4294966587LL, &v10) >= 0
    && v10.vt == 11
    && !v10.iVal )
  {
    v7 = ATL::CComControlBase::DoVerbProperties((ATL::CComControlBase *)v5, a2, (HWND)a3);
  }
  else
  {
    if ( !v4 )
    {
      v4 = 264LL;
    }
    v7 = ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbInPlaceActivate(v4, (__int64)a2, a3);
  }
  v8 = v7;
  ATL::CComVariant::Clear(&v10);
  return v8;
}

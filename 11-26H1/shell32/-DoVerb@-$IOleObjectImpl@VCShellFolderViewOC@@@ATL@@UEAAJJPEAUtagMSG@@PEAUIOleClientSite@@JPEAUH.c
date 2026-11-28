/*
 * XREFs of ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804E82A0
 * Callers:
 *     <none>
 * Callees:
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804E8404 (-DoVerbInPlaceActivate@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@.c)
 *     ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804E8454 (-DoVerbPrimary@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z.c)
 *     ?DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804E8528 (-DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z.c)
 *     ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z @ 0x1804E9D3C (-InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerb(
        __int64 a1,
        const struct tagRECT *a2,
        const struct tagRECT *a3,
        __int64 a4,
        int a5,
        HWND a6)
{
  __int64 v6; // rdi
  int v7; // ecx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx

  v6 = a1;
  switch ( (_DWORD)a2 )
  {
    case 0xFFFFFFF9:
      v15 = a1 - 200;
      if ( !v6 )
        v15 = 64LL;
      v8 = ATL::CComControlBase::DoVerbProperties((ATL::CComControlBase *)v15, a2, a6);
      goto LABEL_39;
    case 0xFFFFFFFA:
      return 0;
    case 0xFFFFFFFB:
      if ( !a1 )
        v6 = 264LL;
      v8 = ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbInPlaceActivate(v6);
      goto LABEL_39;
    case 0xFFFFFFFC:
      v13 = a1 - 96;
      v7 = 0;
      if ( !v6 )
        v13 = 168LL;
      if ( (*(_BYTE *)v13 & 8) == 0 )
      {
        v14 = v6 - 200;
        if ( !v6 )
          v14 = 64LL;
        v7 = ATL::CComControlBase::InPlaceActivate((ATL::CComControlBase *)v14, -4, (const struct tagRECT *)0xA8);
        if ( v7 >= 0 )
          return 0;
      }
      return (unsigned int)v7;
    case 0xFFFFFFFD:
      v11 = a1 + 16;
      if ( !v6 )
        v11 = 280LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 48LL))(v11);
      v12 = v6 - 80;
      if ( !v6 )
        v12 = 184LL;
      if ( *(_QWORD *)v12 )
        ShowWindow(*(HWND *)v12, 0);
      return 0;
    case 0xFFFFFFFE:
      return 0;
    case 0xFFFFFFFF:
      v9 = a1 - 200;
      if ( !v6 )
        v9 = 64LL;
      v10 = ATL::CComControlBase::InPlaceActivate((ATL::CComControlBase *)v9, -1, a3);
      v7 = 0;
      if ( v10 < 0 )
        v7 = v10;
      break;
    default:
      v7 = -2147467263;
      if ( !(_DWORD)a2 )
      {
        if ( !v6 )
          v6 = 264LL;
        v8 = ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbPrimary(v6, a2, a6);
LABEL_39:
        v7 = v8;
      }
      break;
  }
  return (unsigned int)v7;
}

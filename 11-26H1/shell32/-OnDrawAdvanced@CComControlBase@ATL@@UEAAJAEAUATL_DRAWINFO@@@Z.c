/*
 * XREFs of ?OnDrawAdvanced@CComControlBase@ATL@@UEAAJAEAUATL_DRAWINFO@@@Z @ 0x1804EA920
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetZoomInfo@CComControlBase@ATL@@QEAAXAEAUATL_DRAWINFO@@@Z @ 0x1804E96D0 (-GetZoomInfo@CComControlBase@ATL@@QEAAXAEAUATL_DRAWINFO@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::CComControlBase::OnDrawAdvanced(ATL::CComControlBase *this, struct ATL_DRAWINFO *a2)
{
  int v4; // esi
  unsigned __int16 *v5; // rax
  const DEVMODEW *v6; // r9
  const WCHAR *v7; // r8
  const WCHAR *v8; // rdx
  const WCHAR *v9; // rcx
  HDC DCW; // rdi
  bool v11; // zf
  HDC v12; // rcx
  int v13; // edi
  unsigned int v14; // ebp
  tagPOINT pt[2]; // [rsp+20h] [rbp-48h] BYREF

  v4 = 0;
  if ( *((_QWORD *)a2 + 3) )
    goto LABEL_12;
  v5 = (unsigned __int16 *)*((_QWORD *)a2 + 2);
  if ( v5 )
  {
    if ( v5[5] )
      v6 = (const DEVMODEW *)((char *)v5 + v5[5]);
    else
      v6 = 0LL;
    v7 = (unsigned __int16 *)((char *)v5 + v5[4]);
    v8 = (unsigned __int16 *)((char *)v5 + v5[3]);
    v9 = (unsigned __int16 *)((char *)v5 + v5[2]);
  }
  else
  {
    DCW = (HDC)*((_QWORD *)a2 + 4);
    if ( DCW && GetDeviceCaps(DCW, 2) != 5 )
      goto LABEL_11;
    v6 = 0LL;
    v9 = L"DISPLAY";
    v7 = 0LL;
    v8 = 0LL;
  }
  DCW = CreateDCW(v9, v8, v7, v6);
LABEL_11:
  v11 = DCW == *((HDC *)a2 + 4);
  *((_QWORD *)a2 + 3) = DCW;
  LOBYTE(v4) = !v11;
LABEL_12:
  v12 = (HDC)*((_QWORD *)a2 + 4);
  *(_OWORD *)&pt[0].x = *(_OWORD *)*((_QWORD *)a2 + 5);
  if ( GetDeviceCaps(v12, 2) == 5 )
  {
    v13 = 1;
  }
  else
  {
    v13 = 0;
    LPtoDP(*((HDC *)a2 + 3), pt, 2);
    SaveDC(*((HDC *)a2 + 4));
    SetMapMode(*((HDC *)a2 + 4), 1);
    SetWindowOrgEx(*((HDC *)a2 + 4), 0, 0, 0LL);
    SetViewportOrgEx(*((HDC *)a2 + 4), 0, 0, 0LL);
    *((_DWORD *)a2 + 14) = 1;
  }
  *((_QWORD *)a2 + 5) = pt;
  ATL::CComControlBase::GetZoomInfo(this, a2);
  v14 = (*(__int64 (__fastcall **)(ATL::CComControlBase *, struct ATL_DRAWINFO *))(*(_QWORD *)this + 24LL))(this, a2);
  if ( v4 )
    DeleteDC(*((HDC *)a2 + 3));
  if ( !v13 )
    RestoreDC(*((HDC *)a2 + 4), -1);
  return v14;
}

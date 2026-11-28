/*
 * XREFs of ?_UpdateGrip@CAutoComplete@@IEAAXXZ @ 0x1800FF8F0
 * Callers:
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800FF288 (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800FF6E8 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800FFA04 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1801001A4 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800B1968 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CAutoComplete::_UpdateGrip(CAutoComplete *this)
{
  HWND v2; // rcx
  int v3; // eax
  HRGN v4; // rax
  HRGN v5; // rdi
  int v6; // [rsp+20h] [rbp-30h] BYREF
  int v7; // [rsp+24h] [rbp-2Ch] BYREF
  POINT pptl; // [rsp+28h] [rbp-28h] BYREF
  int v9; // [rsp+30h] [rbp-20h]
  int v10; // [rsp+34h] [rbp-1Ch]
  int v11; // [rsp+38h] [rbp-18h]
  int v12; // [rsp+3Ch] [rbp-14h]

  if ( *((_QWORD *)this + 162) )
  {
    v2 = (HWND)*((_QWORD *)this + 161);
    if ( v2 && IsWindowVisible(v2) )
    {
      SetWindowRgn(*((HWND *)this + 162), 0LL, 0);
    }
    else
    {
      SHLogicalToPhysicalDPIMetric(*((HWND *)this + 160), 2u, &v7);
      SHLogicalToPhysicalDPIMetric(*((HWND *)this + 160), 3u, &v6);
      if ( (*((_BYTE *)this + 1316) & 1) != 0 )
      {
        pptl.x = -2;
        pptl.y = -1;
        v9 = v7 + 1;
        v11 = v7 + 1;
        v3 = v6 + 2;
        v10 = -1;
      }
      else
      {
        pptl.y = -2;
        pptl.x = v7 + 1;
        v9 = v7 + 1;
        v3 = v6 + 1;
        v11 = -2;
        v10 = v6 + 1;
      }
      v12 = v3;
      v4 = CreatePolygonRgn(&pptl, 3, 2);
      v5 = v4;
      if ( v4 )
      {
        if ( !SetWindowRgn(*((HWND *)this + 162), v4, 1) )
          DeleteObject(v5);
      }
    }
    InvalidateRect(*((HWND *)this + 162), 0LL, 1);
  }
}

/*
 * XREFs of Template_qzq @ 0x180214C70
 * Callers:
 *     _lambda_31c92aae22949c0b73beea5eb56504ae_::operator() @ 0x18020A570 (_lambda_31c92aae22949c0b73beea5eb56504ae_--operator().c)
 *     _lambda_c70f2a0ee786d56f3c304c9fd2984cfa_::operator() @ 0x18020B5A4 (_lambda_c70f2a0ee786d56f3c304c9fd2984cfa_--operator().c)
 *     _lambda_dcbfb8164a74f1c36514ae152d06f7dd_::operator() @ 0x18020B92C (_lambda_dcbfb8164a74f1c36514ae152d06f7dd_--operator().c)
 *     ?UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z @ 0x180327EF0 (-UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@KPEAUIStream@@PEAPEAUITileRenderingData@@@Z @ 0x18032C140 (-CreateTileRenderingDataFromUnknown@CStaticTileDataFactory@@UEAAJPEAUIUnknown@@W4TILE_DUI_TEMPLA.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qzq(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, const wchar_t *a4, char a5)
{
  __int64 v5; // rax
  int v6; // ecx
  const wchar_t *v7; // rax
  _QWORD v9[3]; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+38h] [rbp-28h]
  int v11; // [rsp+3Ch] [rbp-24h]
  char *v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+48h] [rbp-18h]
  int v14; // [rsp+80h] [rbp+20h] BYREF

  v14 = a3;
  v9[1] = 4LL;
  v9[0] = &v14;
  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v10 = v6;
  v7 = L"NULL";
  if ( a4 )
    v7 = a4;
  v11 = 0;
  v9[2] = v7;
  v13 = 4LL;
  v12 = &a5;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 3u, (PEVENT_DATA_DESCRIPTOR)v9);
}

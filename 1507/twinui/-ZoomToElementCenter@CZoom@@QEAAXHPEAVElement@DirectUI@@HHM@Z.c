/*
 * XREFs of ?ZoomToElementCenter@CZoom@@QEAAXHPEAVElement@DirectUI@@HHM@Z @ 0x1802E149C
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?ZoomToFocusedTileOrViewportCenter@CZoom@@QEAAXMHI_N@Z @ 0x1802E16C8 (-ZoomToFocusedTileOrViewportCenter@CZoom@@QEAAXMHI_N@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetViewportSizeForZoom@CZoom@@QEAA?AUtagSIZE@@M@Z @ 0x1802DFB98 (-GetViewportSizeForZoom@CZoom@@QEAA-AUtagSIZE@@M@Z.c)
 *     ?ZoomCenteredAtPoint@CZoom@@QEAAJHMMM_N@Z @ 0x1802E1044 (-ZoomCenteredAtPoint@CZoom@@QEAAJHMMM_N@Z.c)
 *     ?_ZoomToBoundedTarget@CZoom@@AEAAJHMMHHM_N@Z @ 0x1802E1CCC (-_ZoomToBoundedTarget@CZoom@@AEAAJHMMHHM_N@Z.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x180547070 (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 */

void __fastcall CZoom::ZoomToElementCenter(CZoom *this, int a2, struct DirectUI::Element *a3, int a4, int a5, float a6)
{
  float v6; // xmm1_4
  const struct tagSIZE *Extent; // rsi
  float v12; // xmm6_4
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rdi
  int v16; // eax
  LONG cy; // eax
  __int64 v18; // rdx
  float v19; // xmm3_4
  int v20; // [rsp+28h] [rbp-48h]
  bool v21; // [rsp+38h] [rbp-38h]
  int v22; // [rsp+40h] [rbp-30h] BYREF
  int v23; // [rsp+44h] [rbp-2Ch]
  LONG v24; // [rsp+48h] [rbp-28h]
  _DWORD v25[2]; // [rsp+50h] [rbp-20h] BYREF
  struct DirectUI::Value *v26; // [rsp+58h] [rbp-18h] BYREF

  v26 = 0LL;
  Extent = DirectUI::Element::GetExtent(a3, &v26);
  if ( Extent )
  {
    v12 = a6;
    CZoom::GetViewportSizeForZoom(this, v6, a6);
    v13 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a3 + 280LL))(a3);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v13 + 80LL))(
           v13,
           CGridGroup::s_pClassInfo)
      && v12 == *((float *)this + 10)
      && Extent->cx > v24 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 64LL))(*((_QWORD *)this + 11));
      (*(void (__fastcall **)(__int64, int *, _QWORD))(*(_QWORD *)v14 + 272LL))(v14, &a5, 0LL);
      v15 = *((_QWORD *)this + 11);
      a5 = (int)(float)((float)(*((float *)this + 9) / v12) * (float)a5);
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v15 + 96LL))(v15) )
      {
        v25[0] = Extent->cx + a4 + a5 - v24 / 2;
        goto LABEL_10;
      }
      v16 = v24 / 2 - a5;
    }
    else
    {
      v16 = Extent->cx / 2;
    }
    v25[0] = a4 + v16;
LABEL_10:
    cy = Extent->cy;
    v22 = 0;
    v23 = 0;
    v18 = *((_QWORD *)this + 17);
    v25[1] = cy / 2;
    DUI_MapElementPoint(a3, v18, 0LL, v25, &v22);
    v19 = (float)v23;
    if ( (*((_BYTE *)this + 212) & 2) != 0 )
      CZoom::_ZoomToBoundedTarget(this, a2, (float)v22, v19, v22 - Extent->cx / 2, Extent->cx / 2 + v22, v12, v21);
    else
      CZoom::ZoomCenteredAtPoint(this, a2, (float)v22, v19, v12, v20);
  }
  CValuePtr::Release(&v26);
}

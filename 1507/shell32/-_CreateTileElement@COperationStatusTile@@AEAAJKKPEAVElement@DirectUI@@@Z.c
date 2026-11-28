/*
 * XREFs of ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x18033965C
 * Callers:
 *     ?_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@@Z @ 0x18033C5BC (-_Initialize@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@PEAVCAnimationCoordinator@CopyTi.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z @ 0x1803394DC (-_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z.c)
 *     ?_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z @ 0x180339580 (-_CreateRateChart@COperationStatusTile@@AEAAJKPEAVOperationTileElement@@@Z.c)
 *     ?s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1803452A0 (-s_CreateInstance@OperationTileElement@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAKPE.c)
 *     ?SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x1804304AC (-SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 */

__int64 __fastcall COperationStatusTile::_CreateTileElement(
        COperationStatusTile *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element *a4)
{
  unsigned int v5; // r12d
  unsigned int v6; // r13d
  int RateChart; // ebx
  int v9; // eax
  struct DirectUI::Element *v10; // r14
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rsi
  int DpiMetrics; // ebx
  float Width; // xmm6_4
  unsigned int v16; // edi
  __int64 Int; // rax
  struct DirectUI::Element *v18; // rbx
  int v19; // r8d
  struct DirectUI::IElementListener *v20; // rdx
  struct DirectUI::Element *v22; // [rsp+28h] [rbp-E0h] BYREF
  struct DirectUI::Element *v23; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v24; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 v25[264]; // [rsp+48h] [rbp-C0h] BYREF

  v5 = (unsigned int)a3;
  v6 = (unsigned int)a2;
  RateChart = OperationTileElement::s_CreateInstance(this, a2, a3, &v22);
  if ( RateChart >= 0 )
  {
    memset_0(v25, 0, 0x208uLL);
    v9 = StringCchPrintfW(v25, 260LL, L"eltTile%u", v5);
    v10 = v22;
    RateChart = v9;
    if ( v9 >= 0 )
    {
      RateChart = DirectUI::Element::SetID(v22, v25);
      if ( RateChart >= 0 )
      {
        v24 = 0;
        v23 = a4;
        DirectUI::Element::StartDefer(a4, &v24);
        RateChart = DirectUI::Element::Add(a4, v10);
        if ( RateChart >= 0 )
        {
          v12 = StrToID(L"eltTileContents", v11);
          Descendent = DirectUI::Element::FindDescendent(v10, v12);
          DpiMetrics = GetDpiMetrics(2LL);
          Width = (float)(int)DirectUI::Element::GetWidth(a4);
          v16 = (int)(float)(Width / DirectUI::Element::GetElementScaleFactor(a4)) - DpiMetrics;
          Int = DirectUI::Value::CreateInt(v16, 1LL);
          v22 = 0LL;
          v18 = (struct DirectUI::Element *)Int;
          CValuePtr::Release(&v22);
          v22 = v18;
          DirectUI::Element::SetValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
            1,
            v18);
          CopyTileAnimationUtils::SetWidthChildElements(Descendent, (struct DirectUI::Element *)v16, v19);
          RateChart = COperationStatusTile::_CreateRateChart(this, v6, v10);
          if ( RateChart >= 0 )
          {
            RateChart = COperationStatusTile::_CreateProgressTimer(this, v10);
            if ( RateChart >= 0 )
            {
              if ( this )
                v20 = (COperationStatusTile *)((char *)this + 48);
              else
                v20 = 0LL;
              DirectUI::Element::AddListener(v10, v20);
              *((_QWORD *)this + 19) = v10;
              v10 = 0LL;
              *((_DWORD *)this + 133) = v5;
            }
          }
          CValuePtr::Release(&v22);
        }
        DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v23);
      }
    }
    if ( v10 )
      DirectUI::Element::Destroy(v10, 0);
  }
  return (unsigned int)RateChart;
}

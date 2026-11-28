/*
 * XREFs of ?SetFocusByElement@CSummaryGridRoot@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1802EE4C0
 * Callers:
 *     ?CreateSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUCPoint@Geometry@@@Z @ 0x1802DF790 (-CreateSummaryGrid@CZoom@@QEAAJMMW4DEVICE_SCALE_FACTOR@@IPEAUITileView@@PEAUCPoint@Geometry@@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_9cd39cb95b802cf0e4cc6dfd6967b216_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9cd39cb95b802cf0e4cc6dfd6967b216_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802ED294 (--$s_EnumAdaptor@V_lambda_9cd39cb95b802cf0e4cc6dfd6967b216_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 *     ?SetFocusByID@CSummaryGridRoot@@QEAAJI@Z @ 0x1802EE56C (-SetFocusByID@CSummaryGridRoot@@QEAAJI@Z.c)
 */

__int64 __fastcall CSummaryGridRoot::SetFocusByElement(CSummaryGridRoot *this, struct DirectUI::Element *a2)
{
  bool v2; // zf
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 *v8; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v9[3]; // [rsp+28h] [rbp-18h] BYREF
  char v10; // [rsp+60h] [rbp+20h] BYREF
  struct DirectUI::Element *v11; // [rsp+68h] [rbp+28h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+30h] BYREF
  _QWORD *v13; // [rsp+78h] [rbp+38h] BYREF

  v11 = a2;
  v12 = 0;
  v2 = *((_QWORD *)this + 29) == 0LL;
  v9[0] = &v11;
  v9[1] = &v12;
  v9[2] = &v10;
  v13 = v9;
  v8 = (__int64 *)&v13;
  v4 = 1;
  v10 = 0;
  if ( v2 )
    return 2147500037LL;
  v5 = 0;
  do
  {
    if ( v5 >= *((_DWORD *)this + 55) )
      break;
    v6 = *((_QWORD *)this + 29) + 16LL * v5;
    if ( *(_DWORD *)v6 == 1 )
      v4 = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9cd39cb95b802cf0e4cc6dfd6967b216_>(
             &v8,
             (_DWORD *)(v6 + 4),
             (_QWORD *)(v6 + 8));
    ++v5;
  }
  while ( v4 );
  if ( !v10 )
    return 2147500037LL;
  else
    return CSummaryGridRoot::SetFocusByID(this, v12);
}

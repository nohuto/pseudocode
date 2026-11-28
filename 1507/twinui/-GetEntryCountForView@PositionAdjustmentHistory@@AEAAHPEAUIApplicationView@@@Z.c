/*
 * XREFs of ?GetEntryCountForView@PositionAdjustmentHistory@@AEAAHPEAUIApplicationView@@@Z @ 0x1804C704C
 * Callers:
 *     ?AddPositionAdjustment@PositionAdjustmentHistory@@UEAAJPEAUIApplicationView@@AEBUtagRECT@@1@Z @ 0x1804C6EF0 (-AddPositionAdjustment@PositionAdjustmentHistory@@UEAAJPEAUIApplicationView@@AEBUtagRECT@@1@Z.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 */

__int64 __fastcall PositionAdjustmentHistory::GetEntryCountForView(
        PositionAdjustmentHistory *this,
        struct IApplicationView *a2)
{
  ULONGLONG TickCount64; // rax
  unsigned int v5; // esi
  __int64 v6; // rdi
  ULONGLONG v7; // rbp
  __int64 v8; // rbx

  TickCount64 = GetTickCount64();
  v5 = 0;
  v6 = *((_QWORD *)this + 2);
  v7 = TickCount64;
  v8 = v6 + 48LL * *((_QWORD *)this + 3);
  while ( v6 != v8 )
  {
    if ( (unsigned int)SHIsSameObject(a2, *(CMultitaskingViewElementBase **)v6) )
    {
      if ( v7 - *(_QWORD *)(v6 + 40) <= 0x3E8 && (int)++v5 >= 3 )
        break;
    }
    v6 += 48LL;
  }
  return v5;
}

/*
 * XREFs of ?_IsEditModeEntranceElement@CTileView@@AEBA_NPEAVElement@DirectUI@@@Z @ 0x1802D5F68
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_4128cb6f51d498b4094798a02d049ff4_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4128cb6f51d498b4094798a02d049ff4_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC3EC (--$s_EnumAdaptor@V_lambda_4128cb6f51d498b4094798a02d049ff4_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 *     ?_IsEditModeEntranceElementContent@CTileView@@AEBA_NPEAVElement@DirectUI@@@Z @ 0x1802D5F9C (-_IsEditModeEntranceElementContent@CTileView@@AEBA_NPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802DB3E0 (-_UpdateTileActions@CTileView@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CTileView::_IsEditModeEntranceElement(CTileView *this, struct DirectUI::Element *a2)
{
  char v2; // r8
  struct DirectUI::Element *v3; // rax

  v2 = 1;
  if ( (unsigned int)(*((_DWORD *)this + 328) - 1) > 2 )
    return 0;
  v3 = (struct DirectUI::Element *)*((_QWORD *)this + 163);
  if ( !v3 || a2 != v3 )
    return 0;
  return v2;
}

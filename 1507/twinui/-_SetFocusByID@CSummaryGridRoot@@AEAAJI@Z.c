/*
 * XREFs of ?_SetFocusByID@CSummaryGridRoot@@AEAAJI@Z @ 0x1802EF048
 * Callers:
 *     ?SetFocusByID@CSummaryGridRoot@@QEAAJI@Z @ 0x1802EE56C (-SetFocusByID@CSummaryGridRoot@@QEAAJI@Z.c)
 *     ?_ProcessKeyboardEvent@CSummaryGridRoot@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802EE968 (-_ProcessKeyboardEvent@CSummaryGridRoot@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSummaryGridRoot::_SetFocusByID(CSummaryGridRoot *this, int a2)
{
  int Item; // esi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  Item = CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           (__int64)this + 216,
           (__int64)&v7,
           &v6);
  if ( Item >= 0 )
  {
    *((_DWORD *)this + 60) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 168LL))(v6);
  }
  return (unsigned int)Item;
}

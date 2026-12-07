/*
 * XREFs of BmlDoesTargetModeSupportWireFormat
 * Callers:
 *     ?BmlPickColorSpaceAndWireFormat@@YAJPEBUBML_VIDPN_PATH_ORDER@@W4DXGK_DIAG_CCD_BML_ORIGIN@@PEAVDMMVIDPN@@@Z
 *     BmlCompareTargetModesWithConstraint
 *     BmlDoesTargetModeObeyConstraint
 * Callees:
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 */

bool __fastcall BmlDoesTargetModeSupportWireFormat(__int64 a1, int a2)
{
  int v3; // esi
  char v5; // di
  __int64 v6; // rbp
  __int64 v7; // rbp
  unsigned int v8; // esi

  v3 = *(_DWORD *)(a1 + 128);
  v5 = 1;
  if ( !*(_QWORD *)(a1 + 40) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 112LL);
  if ( !*(_QWORD *)(v6 + 40) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  v7 = *(_QWORD *)(ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v6 + 40) + 64LL) + 48);
  if ( !*(_QWORD *)(v7 + 8) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  if ( !DXGADAPTER::UsingSetTimingsFromVidPn(*(DXGADAPTER **)(*(_QWORD *)(v7 + 8) + 16LL)) )
  {
    return (a2 & 0xFC) == 8;
  }
  v8 = a2 & v3;
  if ( (v8 & 0x3FFFFFC) == 0 && v8 < 0x4000000 )
  {
    return 0;
  }
  return v5;
}

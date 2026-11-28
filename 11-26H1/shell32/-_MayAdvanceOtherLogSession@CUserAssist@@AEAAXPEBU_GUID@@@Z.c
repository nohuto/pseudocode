/*
 * XREFs of ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x180516698
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18008C2C0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1805163A0 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?_AdvanceAssociatedLogSession@@YAXH@Z @ 0x180516620 (-_AdvanceAssociatedLogSession@@YAXH@Z.c)
 */

void __fastcall CUserAssist::_MayAdvanceOtherLogSession(CUserAssist *this, const struct _GUID *a2)
{
  if ( IsEqualGUID(a2, &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea) )
    _AdvanceAssociatedLogSession();
}

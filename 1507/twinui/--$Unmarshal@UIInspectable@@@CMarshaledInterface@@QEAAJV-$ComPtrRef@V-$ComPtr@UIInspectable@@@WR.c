/*
 * XREFs of ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017204
 * Callers:
 *     _lambda_97dac79e72495e24c09f3bd21abee402_::operator() @ 0x180015924 (_lambda_97dac79e72495e24c09f3bd21abee402_--operator().c)
 *     _lambda_bdb63696ccb54754e0ad7d99b6b626d2_::operator() @ 0x1803E28A4 (_lambda_bdb63696ccb54754e0ad7d99b6b626d2_--operator().c)
 *     ?Run@?$CTaskWrapper@V_lambda_f985bb0944acc84aa3dd864d10d2e4bb_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803EA0A0 (-Run@-$CTaskWrapper@V_lambda_f985bb0944acc84aa3dd864d10d2e4bb_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803EEEB0 (-Run@-$CTaskWrapper@V_lambda_00fcc12c4dbfc5744c552921e80ee4ea_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803EEFB0 (-Run@-$CTaskWrapper@V_lambda_cd2e62409b691ccd2e7e5a34a1fc26fc_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_7dcf2d46e1cb51aa081cb0346540ca4a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803F2460 (-Run@-$CTaskWrapper@V_lambda_7dcf2d46e1cb51aa081cb0346540ca4a_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 */

int __fastcall CMarshaledInterface::Unmarshal<IInspectable>(CMarshaledInterface *this, void **a2)
{
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(a2);
  return CMarshaledInterface::_Unmarshal(this, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a2, 0);
}

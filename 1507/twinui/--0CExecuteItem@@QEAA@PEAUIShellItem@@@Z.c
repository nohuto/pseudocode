/*
 * XREFs of ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x18052B558
 * Callers:
 *     ?s_ExecuteUriScheme@?A0x2253f00a@@YAJPEBGPEAUIShellItem@@PEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@@Z @ 0x1801C6EB4 (-s_ExecuteUriScheme@-A0x2253f00a@@YAJPEBGPEAUIShellItem@@PEAUIActionActivationInfo@Actions@Appli.c)
 *     _lambda_8c4b48aee2d43766f7386709829f104e_::operator() @ 0x1801C88E0 (_lambda_8c4b48aee2d43766f7386709829f104e_--operator().c)
 *     _lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::operator() @ 0x1802352A8 (_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_--operator().c)
 *     ?Execute@CDualModeAppOpen@@UEAAJXZ @ 0x180287310 (-Execute@CDualModeAppOpen@@UEAAJXZ.c)
 *     ?_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x1802B1264 (-_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 *     _lambda_231063ab5936c781c9ed0fda0eaef498_::operator() @ 0x18030DD0C (_lambda_231063ab5936c781c9ed0fda0eaef498_--operator().c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1805A361C (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1800243CC (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 */

CExecuteItem *__fastcall CExecuteItem::CExecuteItem(CExecuteItem *this, IShellItem *psi)
{
  SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)this + 21);
  CExecuteItem::_InitMembers(this);
  return this;
}

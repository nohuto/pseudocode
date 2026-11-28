/*
 * XREFs of ??1CSizeCountSecureStringResult@@QEAA@XZ @ 0x1802BDF18
 * Callers:
 *     _CRunAsNewUser::s_UnpackCredsFromBuffer_::_1_::dtor$0 @ 0x1805D2575 (_CRunAsNewUser--s_UnpackCredsFromBuffer_--_1_--dtor$0.c)
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$0 @ 0x1805D32DB (_CRunAsNewUser--s_ShellExecuteWithCreds_--_1_--dtor$0.c)
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$1 @ 0x1805D32ED (_CRunAsNewUser--s_ShellExecuteWithCreds_--_1_--dtor$1.c)
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$2 @ 0x1805D32FF (_CRunAsNewUser--s_ShellExecuteWithCreds_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CSizeCountSecureStringResult::~CSizeCountSecureStringResult(CSizeCountSecureStringResult *this)
{
  CSizeCountSecureStringResult::_SecureFree(this);
}

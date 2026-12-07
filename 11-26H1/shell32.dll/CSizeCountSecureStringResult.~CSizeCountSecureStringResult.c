/*
 * XREFs of ??1CSizeCountSecureStringResult@@QEAA@XZ
 * Callers:
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$0
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$1
 *     _CRunAsNewUser::s_ShellExecuteWithCreds_::_1_::dtor$2
 *     _CRunAsNewUser::s_UnpackCredsFromBuffer_::_1_::dtor$0
 * Callees:
 *     ?_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ
 */

// attributes: thunk
void __fastcall CSizeCountSecureStringResult::~CSizeCountSecureStringResult(CSizeCountSecureStringResult *this)
{
  CSizeCountSecureStringResult::_SecureFree(this);
}

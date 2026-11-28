/*
 * XREFs of ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x1804688E0
 * Callers:
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x180468BC8 (-Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4t.c)
 *     ??$Initialize@V_lambda_d10a2903c0b00ef38e563a9b5c2784a9_@@@CCommandWidget@@IEAAJIPEBG0V_lambda_d10a2903c0b00ef38e563a9b5c2784a9_@@@Z @ 0x180468ED0 (--$Initialize@V_lambda_d10a2903c0b00ef38e563a9b5c2784a9_@@@CCommandWidget@@IEAAJIPEBG0V_lambda_d.c)
 *     ??$Initialize@V_lambda_88a6977712dec9da7c3c3192d16fd94b_@@@CActionWidget@@IEAAJPEBG0V_lambda_88a6977712dec9da7c3c3192d16fd94b_@@@Z @ 0x1805A0E00 (--$Initialize@V_lambda_88a6977712dec9da7c3c3192d16fd94b_@@@CActionWidget@@IEAAJPEBG0V_lambda_88a.c)
 * Callees:
 *     ?Release@ICommandInvoker@@QEAAKXZ @ 0x18045DC74 (-Release@ICommandInvoker@@QEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ICommandInvoker>::Attach(ICommandInvoker **a1, ICommandInvoker *a2)
{
  ICommandInvoker *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = ICommandInvoker::Release(v4);
  *a1 = a2;
  return result;
}

/*
 * XREFs of ??0_lambda_48f03e61741d85dde7999758d1807eca_@@QEAA@AEBVWeakRef@WRL@Microsoft@@PEAVCMessageDialogHelper@@@Z
 * Callers:
 *     ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

_lambda_48f03e61741d85dde7999758d1807eca_ *__fastcall _lambda_48f03e61741d85dde7999758d1807eca_::_lambda_48f03e61741d85dde7999758d1807eca_(
        _lambda_48f03e61741d85dde7999758d1807eca_ *this,
        const struct Microsoft::WRL::WeakRef *a2,
        struct CMessageDialogHelper *a3)
{
  _lambda_48f03e61741d85dde7999758d1807eca_ *result; // rax

  *(_QWORD *)this = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this);
  result = this;
  *((_QWORD *)this + 1) = a3;
  return result;
}

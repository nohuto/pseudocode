/*
 * XREFs of ??0_lambda_6a44b10efac5bc4f032f1190dbe27d08_@@QEAA@AEBVCMarshaledInterface@@AEBQ6AXXZ@Z
 * Callers:
 *     ??$RelaunchExperienceWithDelay@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@@YAXPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@P6AXXZ@Z
 *     ??$RelaunchExperienceWithDelay@UIStartExperienceManager@Experience@Shell@Internal@Windows@@@@YAXPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@P6AXXZ@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

_lambda_6a44b10efac5bc4f032f1190dbe27d08_ *__fastcall _lambda_6a44b10efac5bc4f032f1190dbe27d08_::_lambda_6a44b10efac5bc4f032f1190dbe27d08_(
        _lambda_6a44b10efac5bc4f032f1190dbe27d08_ *this,
        const struct CMarshaledInterface *a2,
        void (**a3)(void))
{
  *(_QWORD *)this = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this);
  *((_QWORD *)this + 1) = *a3;
  return this;
}

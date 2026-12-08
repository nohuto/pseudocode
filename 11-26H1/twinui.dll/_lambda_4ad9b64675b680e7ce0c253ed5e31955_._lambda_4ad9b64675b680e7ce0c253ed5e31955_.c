/*
 * XREFs of _lambda_4ad9b64675b680e7ce0c253ed5e31955_::_lambda_4ad9b64675b680e7ce0c253ed5e31955_
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

_QWORD *__fastcall lambda_4ad9b64675b680e7ce0c253ed5e31955_::_lambda_4ad9b64675b680e7ce0c253ed5e31955_(
        HSTRING_HEADER *a1,
        __int64 a2,
        __int64 *a3,
        _QWORD *a4)
{
  __int64 *v5; // rcx

  a1->Reserved.Reserved1 = (PVOID)a2;
  v5 = (__int64 *)&a1->Reserved.Reserved2[8];
  *v5 = *a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v5);
  *(_QWORD *)&a1->Reserved.Reserved2[16] = *a4;
  return &a1->Reserved.Reserved1;
}

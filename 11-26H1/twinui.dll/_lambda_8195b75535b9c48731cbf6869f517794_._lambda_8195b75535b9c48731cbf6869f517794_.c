/*
 * XREFs of _lambda_8195b75535b9c48731cbf6869f517794_::_lambda_8195b75535b9c48731cbf6869f517794_
 * Callers:
 *     ?OnViewCreated@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall lambda_8195b75535b9c48731cbf6869f517794_::_lambda_8195b75535b9c48731cbf6869f517794_(
        __int64 *a1,
        __int64 *a2)
{
  *a1 = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  return a1;
}

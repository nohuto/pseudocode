/*
 * XREFs of ??1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __lambda_e637c9f76490f66fe2e1ec9f853f38ce_::operator()_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::RoInitializeWrapper::~RoInitializeWrapper(
        Microsoft::WRL::Wrappers::RoInitializeWrapper *this)
{
  if ( *(int *)this >= 0 )
  {
    RoUninitialize();
  }
}

/*
 * XREFs of SeRegisterImageVerificationCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExRegisterCallback
 */

NTSTATUS SeRegisterImageVerificationCallback(
        SE_IMAGE_TYPE ImageType,
        SE_IMAGE_VERIFICATION_CALLBACK_TYPE CallbackType,
        PSE_IMAGE_VERIFICATION_CALLBACK_FUNCTION CallbackFunction,
        PVOID CallbackContext,
        SE_IMAGE_VERIFICATION_CALLBACK_TOKEN Token,
        PVOID *CallbackHandle)
{
  bool v6; // zf
  _CALLBACK_OBJECT *v8; // rcx
  PVOID v9; // rax

  if ( ImageType == SeImageTypeDriver )
  {
    v6 = CallbackType == SeImageVerificationCallbackInformational;
  }
  else
  {
    if ( ImageType != SeImageTypeAll )
    {
      return STATUS_INVALID_PARAMETER_1;
    }
    v6 = CallbackType == SeImageVerificationCallbackBlock;
  }
  if ( !v6 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( Token )
  {
    return STATUS_INVALID_PARAMETER_5;
  }
  v8 = (_CALLBACK_OBJECT *)ExCbSeImageVerificationDriverInfo;
  if ( CallbackType )
  {
    v8 = ExCbSeImageVerificationBlockInfo;
  }
  v9 = ExRegisterCallback(v8, (PCALLBACK_FUNCTION)CallbackFunction, CallbackContext);
  if ( !v9 )
  {
    return STATUS_NO_MEMORY;
  }
  _InterlockedIncrement(&dword_140E681D0);
  *CallbackHandle = v9;
  return 0;
}

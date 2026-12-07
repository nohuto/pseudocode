/*
 * XREFs of MiDoesImageContainFunctionOverrideFixups
 * Callers:
 *     MiHandleInsertedImageVad
 *     MiInitializeImageMapParameters
 *     MiMapAllImageScpPages
 *     PspLocateSystemDll
 * Callees:
 *     MiGetControlAreaLoadConfig
 */

__int64 __fastcall MiDoesImageContainFunctionOverrideFixups(__int64 a1)
{
  __int64 result; // rax

  result = MiGetControlAreaLoadConfig(a1);
  if ( result )
  {
    return *(_QWORD *)(result + 24) != 0LL;
  }
  return result;
}

/*
 * XREFs of _anonymous_namespace_::GetTemporaryConfigurationAxis
 * Callers:
 *     CChainingHelper::RunForAllAxes__CChainingHelper::UpdateConfigurationIfDirty_::_10_::_lambda_3___
 *     CChainingHelper::RunForAllAxes__CChainingHelper::UpdateConfigurationIfDirty_::_13_::_lambda_4___
 *     CChainingHelper::RunForAllAxes__CChainingHelper::UpdateConfigurationIfDirty_::_8_::_lambda_2___
 * Callees:
 *     <none>
 */

__int64 __fastcall anonymous_namespace_::GetTemporaryConfigurationAxis(int a1)
{
  int v1; // ecx

  if ( !a1 )
  {
    return 0LL;
  }
  v1 = a1 - 1;
  if ( !v1 )
  {
    return 1LL;
  }
  if ( v1 == 1 )
  {
    return 2LL;
  }
  else
  {
    return 0LL;
  }
}

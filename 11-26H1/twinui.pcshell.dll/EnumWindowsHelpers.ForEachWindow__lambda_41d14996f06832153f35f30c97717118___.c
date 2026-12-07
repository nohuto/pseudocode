/*
 * XREFs of EnumWindowsHelpers::ForEachWindow__lambda_41d14996f06832153f35f30c97717118___
 * Callers:
 *     ?GetViewsByZOrder@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z
 * Callees:
 *     <none>
 */

BOOL __fastcall EnumWindowsHelpers::ForEachWindow__lambda_41d14996f06832153f35f30c97717118___(LPARAM a1)
{
  return EnumWindows(
           (WNDENUMPROC)EnumWindowsHelpers::LambdaEnumWindowsProc__lambda_41d14996f06832153f35f30c97717118___,
           a1);
}

/*
 * XREFs of ??1?$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BCE44
 * Callers:
 *     _ShellPositionerHelpers::PerformCallbackOnView__lambda_0d7e847b1a72bd0aa59beda48c06ed7f____::_1_::dtor$1 @ 0x1801635DE (_ShellPositionerHelpers--PerformCallbackOnView__lambda_0d7e847b1a72bd0aa59beda48c06_ea_1801635DE.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IShellPositionerProxy>::~ComPtr<IShellPositionerProxy>(
        ShellPositionerProxy **a1)
{
  return Microsoft::WRL::ComPtr<IShellPositionerProxy>::InternalRelease(a1);
}

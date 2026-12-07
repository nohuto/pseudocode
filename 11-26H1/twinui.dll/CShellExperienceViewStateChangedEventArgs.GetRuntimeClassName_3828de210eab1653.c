/*
 * XREFs of ?GetRuntimeClassName@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CShellExperienceViewStateChangedEventArgs@@WDA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExperienceViewStateChangedEventArgs::GetRuntimeClassName(
        CShellExperienceViewStateChangedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.ShellExperienceViewStateChangedEventArgs", 0x4Au, a2);
}

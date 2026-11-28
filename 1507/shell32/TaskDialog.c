/*
 * XREFs of TaskDialog @ 0x18055AB90
 * Callers:
 *     ShowElevationPromptSuppressedError @ 0x18020F488 (ShowElevationPromptSuppressedError.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __stdcall TaskDialog(
        HWND hwndOwner,
        HINSTANCE hInstance,
        PCWSTR pszWindowTitle,
        PCWSTR pszMainInstruction,
        PCWSTR pszContent,
        TASKDIALOG_COMMON_BUTTON_FLAGS dwCommonButtons,
        PCWSTR pszIcon,
        int *pnButton)
{
  LPWSTR v8; // rbx

  v8 = qword_1807149B8;
  if ( qword_1807149B8 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_1807149B8, "TaskDialog");
    v8 = qword_1807149B8;
  }
  if ( v8 )
    return ((__int64 (__fastcall *)(HWND, HINSTANCE, PCWSTR, PCWSTR, PCWSTR, TASKDIALOG_COMMON_BUTTON_FLAGS, PCWSTR, int *))v8)(
             hwndOwner,
             hInstance,
             pszWindowTitle,
             pszMainInstruction,
             pszContent,
             dwCommonButtons,
             pszIcon,
             pnButton);
  else
    return -2147467259;
}

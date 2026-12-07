/*
 * XREFs of ??0CopyableHString@ExperienceManagerUtils@@QEAA@PEAUHSTRING__@@@Z
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ
 * Callees:
 *     <none>
 */

HSTRING *__fastcall ExperienceManagerUtils::CopyableHString::CopyableHString(HSTRING *newString, HSTRING string)
{
  *newString = 0LL;
  WindowsDeleteString(0LL);
  *newString = 0LL;
  *((_DWORD *)newString + 2) = WindowsDuplicateString(string, newString);
  return newString;
}

/*
 * XREFs of PathIsAbsolute @ 0x1801EE884
 * Callers:
 *     ?_TraverseDesktopAppRegKey@StorageSenseHandlers@SystemSettings@@YA_NPEAUHKEY__@@_NPEAGPEAPEAG33PEAI4PEA_J3@Z @ 0x18023B62C (-_TraverseDesktopAppRegKey@StorageSenseHandlers@SystemSettings@@YA_NPEAUHKEY__@@_NPEAGPEAPEAG33P.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsAbsolute(LPCWSTR pszPath)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( PathIsUNCW(pszPath) || PathGetDriveNumberW(pszPath) != -1 && pszPath[2] == 92 )
    return 1;
  return v2;
}

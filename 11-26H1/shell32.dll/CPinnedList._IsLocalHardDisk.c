/*
 * XREFs of ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z
 * Callers:
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z
 * Callees:
 *     _IsDecendantOfKnownFolders
 */

__int64 __fastcall CPinnedList::_IsLocalHardDisk(CPinnedList *this, const unsigned __int16 *a2)
{
  int DriveNumberW; // eax
  unsigned int v4; // ebx

  DriveNumberW = PathGetDriveNumberW(a2);
  if ( DriveNumberW < 0 )
  {
    return IsDecendantOfKnownFolders((__int64)a2);
  }
  v4 = 1;
  if ( DriveType(DriveNumberW) != 3 )
  {
    return IsDecendantOfKnownFolders((__int64)a2);
  }
  return v4;
}

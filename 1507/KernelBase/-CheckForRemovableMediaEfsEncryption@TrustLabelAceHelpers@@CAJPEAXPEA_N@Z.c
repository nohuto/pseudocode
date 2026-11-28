/*
 * XREFs of ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z @ 0x18003FC38
 * Callers:
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18003FAC0 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 * Callees:
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x18003FCB4 (-GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z.c)
 *     GetFileInformationByHandle @ 0x180040470 (GetFileInformationByHandle.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

signed int __fastcall TrustLabelAceHelpers::CheckForRemovableMediaEfsEncryption(HANDLE hFile, bool *a2)
{
  signed int result; // eax
  signed int v5; // ebx
  _BY_HANDLE_FILE_INFORMATION FileInformation; // [rsp+20h] [rbp-48h] BYREF
  DWORD v7; // [rsp+78h] [rbp+10h] BYREF

  v7 = 0;
  *a2 = 0;
  result = TrustLabelAceHelpers::GetSystemStorageId(&v7);
  v5 = result;
  if ( result >= 0 )
  {
    memset_0(&FileInformation, 0, sizeof(FileInformation));
    if ( GetFileInformationByHandle(hFile, &FileInformation) )
    {
      if ( FileInformation.dwVolumeSerialNumber == v7 || (FileInformation.dwFileAttributes & 0x4000) == 0 )
      {
        return v5;
      }
      else
      {
        *a2 = 1;
        return 0;
      }
    }
    else
    {
      result = GetLastError();
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}

/*
 * XREFs of CredpValidateString @ 0x14009FDE8
 * Callers:
 *     CopyAdditionalInfoToRequest @ 0x14009FC30 (CopyAdditionalInfoToRequest.c)
 *     CredpValidateAdditionalinfo @ 0x14009FD30 (CredpValidateAdditionalinfo.c)
 *     WlSecureDesktoppValidateConfirmationInfo @ 0x1400A07EC (WlSecureDesktoppValidateConfirmationInfo.c)
 *     WlSecureDesktoppValidateCredmanBackupInfo @ 0x1400A0968 (WlSecureDesktoppValidateCredmanBackupInfo.c)
 *     WlSecureDesktoppValidateCredmanRestoreInfo @ 0x1400A0A78 (WlSecureDesktoppValidateCredmanRestoreInfo.c)
 *     WlSecureDesktoppValidatePromptingInfo @ 0x1400A0CA4 (WlSecureDesktoppValidatePromptingInfo.c)
 * Callees:
 *     <none>
 */

char __fastcall CredpValidateString(__int64 a1, unsigned int a2, char a3, _DWORD *a4)
{
  __int64 v4; // rax

  if ( a1 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(a1 + 2 * v4) );
    if ( (_DWORD)v4 )
    {
      if ( (unsigned int)v4 <= a2 )
      {
        *a4 = 2 * v4 + 2;
        return 1;
      }
      return 0;
    }
  }
  if ( !a3 )
    return 0;
  *a4 = 0;
  return 1;
}

/*
 * XREFs of ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z
 * Callers:
 *     ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z
 *     AddUserToWinsta
 * Callees:
 *     CreateSecurityDescriptor
 *     DeleteSecurityDescriptor
 *     WPP_SF_d
 */

__int64 __fastcall AceListSetWinstaSecurity(HWINSTA hObj, _QWORD *a2, int a3)
{
  DWORD LastError; // ebx
  void *SecurityDescriptor; // rax
  void *v6; // rdi
  DWORD pSIRequested; // [rsp+48h] [rbp+10h] BYREF

  pSIRequested = 0;
  LastError = 0;
  SecurityDescriptor = CreateSecurityDescriptor(
                         a2[2],
                         *(_DWORD *)((char *)a2 + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 8));
  v6 = SecurityDescriptor;
  if ( SecurityDescriptor )
  {
    pSIRequested = 4;
    if ( !SetUserObjectSecurity(hObj, &pSIRequested, SecurityDescriptor) )
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Au,
          (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
          LastError);
      }
    }
    DeleteSecurityDescriptor(v6);
  }
  else
  {
    LastError = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
        LastError);
    }
  }
  return LastError;
}

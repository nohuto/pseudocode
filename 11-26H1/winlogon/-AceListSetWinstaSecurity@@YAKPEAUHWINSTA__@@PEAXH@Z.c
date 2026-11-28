/*
 * XREFs of ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x1400082F8
 * Callers:
 *     AddUserToWinsta @ 0x14003BC20 (AddUserToWinsta.c)
 *     ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x14004CF4C (-SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z.c)
 * Callees:
 *     DeleteSecurityDescriptor @ 0x140008420 (DeleteSecurityDescriptor.c)
 *     CreateSecurityDescriptor @ 0x14000A190 (CreateSecurityDescriptor.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 */

__int64 __fastcall AceListSetWinstaSecurity(HWINSTA hObj, _QWORD *a2, int a3)
{
  DWORD LastError; // ebx
  void *SecurityDescriptor; // rax
  void *v6; // rdi
  DWORD pSIRequested; // [rsp+48h] [rbp+10h] BYREF

  pSIRequested = 0;
  LastError = 0;
  SecurityDescriptor = (void *)CreateSecurityDescriptor(
                                 a2[2],
                                 *(unsigned int *)((char *)a2 + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 8));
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
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids, LastError);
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
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids, LastError);
    }
  }
  return LastError;
}

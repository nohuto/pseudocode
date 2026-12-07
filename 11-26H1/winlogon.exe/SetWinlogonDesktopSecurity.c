/*
 * XREFs of ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z
 * Callers:
 *     CreatePrimaryTerminal
 * Callees:
 *     CreateSecurityDescriptor
 *     DeleteSecurityDescriptor
 *     WPP_SF_d
 */

__int64 __fastcall SetWinlogonDesktopSecurity(HDESK hObj)
{
  DWORD LastError; // ebx
  void *SecurityDescriptor; // rax
  void *v4; // rdi
  PSID v6; // [rsp+28h] [rbp-30h] BYREF
  int v7; // [rsp+30h] [rbp-28h]
  char v8; // [rsp+34h] [rbp-24h]
  PSID v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+40h] [rbp-18h]
  char v11; // [rsp+44h] [rbp-14h]
  DWORD pSIRequested; // [rsp+68h] [rbp+10h] BYREF

  pSIRequested = 0;
  LastError = 0;
  v6 = g_pSidSystem;
  v7 = 983551;
  v8 = 0;
  v9 = g_pSidAdmin;
  v10 = 983104;
  v11 = 4;
  SecurityDescriptor = CreateSecurityDescriptor((__int64)&v6, 2u);
  v4 = SecurityDescriptor;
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
          0x1Du,
          (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
          LastError);
      }
    }
    DeleteSecurityDescriptor(v4);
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
        0x1Cu,
        (__int64)&WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids,
        LastError);
    }
  }
  return LastError;
}

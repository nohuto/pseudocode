/*
 * XREFs of ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x1400081B4
 * Callers:
 *     CreatePrimaryTerminal @ 0x14004D260 (CreatePrimaryTerminal.c)
 * Callees:
 *     DeleteSecurityDescriptor @ 0x140008420 (DeleteSecurityDescriptor.c)
 *     CreateSecurityDescriptor @ 0x14000A190 (CreateSecurityDescriptor.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 */

__int64 __fastcall SetWinlogonDesktopSecurity(HDESK hObj)
{
  DWORD LastError; // ebx
  void *v3; // rax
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
  v3 = (void *)CreateSecurityDescriptor(&v6, 2LL);
  v4 = v3;
  if ( v3 )
  {
    pSIRequested = 4;
    if ( !SetUserObjectSecurity(hObj, &pSIRequested, v3) )
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids, LastError);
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
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_53bf123aa23a34df1d37758faf7aea98_Traceguids, LastError);
    }
  }
  return LastError;
}

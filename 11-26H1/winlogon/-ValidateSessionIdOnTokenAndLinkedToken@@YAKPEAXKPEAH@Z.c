/*
 * XREFs of ?ValidateSessionIdOnTokenAndLinkedToken@@YAKPEAXKPEAH@Z @ 0x1400999E0
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054720 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 */

__int64 __fastcall ValidateSessionIdOnTokenAndLinkedToken(HANDLE TokenHandle, int a2, int *a3)
{
  DWORD LastError; // ebx
  CMachine *v7; // rax
  unsigned __int16 v8; // dx
  int v9; // r9d
  unsigned __int16 v10; // dx
  DWORD v11; // eax
  HANDLE hObject[2]; // [rsp+30h] [rbp-10h] BYREF
  int TokenInformation; // [rsp+80h] [rbp+40h] BYREF
  DWORD ReturnLength; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0;
  TokenInformation = -1;
  hObject[0] = 0LL;
  ReturnLength = 0;
  if ( !GetTokenInformation(TokenHandle, TokenSessionId, &TokenInformation, 4u, &ReturnLength) )
  {
    LastError = GetLastError();
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 156;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, LastError);
LABEL_19:
      v7 = WPP_GLOBAL_Control;
      goto LABEL_20;
    }
    goto LABEL_20;
  }
  v9 = TokenInformation;
  LastError = 0;
  if ( TokenInformation != a2 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_20;
    }
    v10 = 157;
    goto LABEL_12;
  }
  if ( !GetTokenInformation(TokenHandle, TokenLinkedToken, hObject, 8u, &ReturnLength) )
  {
    v11 = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x9Eu,
        (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
        v11);
    }
    goto LABEL_18;
  }
  if ( GetTokenInformation(hObject[0], TokenSessionId, &TokenInformation, 4u, &ReturnLength) )
  {
    v9 = TokenInformation;
    if ( TokenInformation != a2 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_20;
      }
      v10 = 160;
LABEL_12:
      WPP_SF_DD(*((_QWORD *)v7 + 2), v10, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v9);
      goto LABEL_19;
    }
LABEL_18:
    *a3 = 1;
    goto LABEL_19;
  }
  LastError = GetLastError();
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v8 = 159;
    goto LABEL_6;
  }
LABEL_20:
  if ( hObject[0] )
  {
    CloseHandle(hObject[0]);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 5u )
    WPP_SF_d(*((_QWORD *)v7 + 2), 0xA1u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, LastError);
  return LastError;
}

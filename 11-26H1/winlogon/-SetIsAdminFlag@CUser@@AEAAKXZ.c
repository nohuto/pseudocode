/*
 * XREFs of ?SetIsAdminFlag@CUser@@AEAAKXZ @ 0x14003C040
 * Callers:
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14004A768 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     LUAGetUserType @ 0x1400A63D4 (LUAGetUserType.c)
 */

__int64 __fastcall CUser::SetIsAdminFlag(CUser *this)
{
  DWORD LastError; // ebx
  CMachine *v3; // rcx
  unsigned __int16 v4; // dx
  int v5; // r9d
  NTSTATUS v6; // eax
  NTSTATUS v7; // esi
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+50h] [rbp+18h] BYREF

  LastError = 0;
  TokenHandle = 0LL;
  if ( !DuplicateTokenEx(*((HANDLE *)this + 17), 0x2000Cu, 0LL, SecurityImpersonation, TokenImpersonation, &TokenHandle) )
  {
    LastError = GetLastError();
    goto LABEL_16;
  }
  if ( CheckTokenMembership(TokenHandle, g_pSidAdmin, (PBOOL)this + 38) )
  {
    if ( !*((_DWORD *)this + 38) )
    {
      v9 = 0;
      v6 = LUAGetUserType(TokenHandle, &v9);
      v7 = v6;
      if ( v6 >= 0 )
      {
        *((_DWORD *)this + 38) = v9 <= 1;
      }
      else
      {
        LastError = RtlNtStatusToDosError(v6);
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v4 = 70;
          v5 = v7;
          goto LABEL_8;
        }
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v4 = 69;
      v5 = LastError;
LABEL_8:
      WPP_SF_d(*((_QWORD *)v3 + 2), v4, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, v5);
    }
  }
LABEL_16:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  return LastError;
}

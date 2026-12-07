/*
 * XREFs of ?RetrieveLastLogonInfo@CUser@@QEAAKXZ
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?IsCachedLogon@CUser@@QEAAHXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?WLAlloc@@YAPEAX_K@Z
 *     memcpy_0
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall CUser::RetrieveLastLogonInfo(CUser *this)
{
  ULONG v2; // edi
  NTSTATUS LogonSessionData; // esi
  PSECURITY_LOGON_SESSION_DATA v4; // rdx
  int v5; // eax
  CMachine *v6; // rcx
  unsigned __int16 v7; // dx
  __int64 Length; // rcx
  void *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rsi
  unsigned __int16 *v13; // rcx
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  ppLogonSessionData = 0LL;
  LogonSessionData = LsaGetLogonSessionData((PLUID)this + 16, &ppLogonSessionData);
  if ( LogonSessionData < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x9Cu,
        (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
        LogonSessionData);
    }
    v2 = RtlNtStatusToDosError(LogonSessionData);
    goto LABEL_28;
  }
  v4 = ppLogonSessionData;
  if ( !ppLogonSessionData->LastLogonInfo.LastSuccessfulLogon.QuadPart )
  {
    LOBYTE(v5) = CUser::IsCachedLogon(this);
    if ( !v5 )
    {
      v2 = 5;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 154;
LABEL_22:
        WPP_SF_(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
        goto LABEL_28;
      }
      goto LABEL_28;
    }
  }
  *(_OWORD *)((char *)this + 488) = *(_OWORD *)&v4->LastLogonInfo.LastSuccessfulLogon.LowPart;
  *((_QWORD *)this + 63) = *(_QWORD *)&v4->LastLogonInfo.FailedAttemptCountSinceLastSuccessfulLogon;
  if ( !*((_QWORD *)this + 64) )
  {
    Length = ppLogonSessionData->Upn.Length;
    if ( (_WORD)Length )
    {
      v9 = WLAlloc(Length + 2);
      *((_QWORD *)this + 64) = v9;
      if ( !v9 )
      {
LABEL_11:
        v2 = 8;
        goto LABEL_28;
      }
      memcpy_0(v9, ppLogonSessionData->Upn.Buffer, ppLogonSessionData->Upn.Length);
    }
    else
    {
      v10 = -1LL;
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( *(_WORD *)(*((_QWORD *)this + 11) + 2 * v11) );
      do
      {
        ++v10;
      }
      while ( *(_WORD *)(*((_QWORD *)this + 13) + 2 * v10) );
      v12 = (unsigned int)(v11 + v10 + 2);
      v13 = (unsigned __int16 *)WLAlloc(2 * v12);
      *((_QWORD *)this + 64) = v13;
      if ( !v13 )
      {
        goto LABEL_11;
      }
      StringCchPrintfW(v13, (unsigned int)v12, L"%s\\%s", *((_QWORD *)this + 13), *((_QWORD *)this + 11));
    }
  }
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v7 = 155;
    goto LABEL_22;
  }
LABEL_28:
  if ( ppLogonSessionData )
  {
    LsaFreeReturnBuffer(ppLogonSessionData);
  }
  return v2;
}

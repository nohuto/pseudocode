/*
 * XREFs of ?WLGeneric_CloudPasswordExpiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_d
 */

void __fastcall WLGeneric_CloudPasswordExpiredReminder_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  CMachine *v2; // rcx
  int v3; // ebx
  NTSTATUS PwdResetInfo; // eax
  int v5; // eax
  CMachine *v6; // rcx
  unsigned __int16 v7; // dx
  __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  int v9; // [rsp+38h] [rbp-40h] BYREF
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int16 *v11; // [rsp+48h] [rbp-30h] BYREF
  struct _FILETIME v12; // [rsp+50h] [rbp-28h] BYREF
  GUID v13; // [rsp+58h] [rbp-20h] BYREF

  v9 = -1;
  v1 = *((_QWORD *)a1 + 1);
  v12 = 0LL;
  v11 = 0LL;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x117u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *(_QWORD *)(v1 + 32) )
  {
    PwdResetInfo = CUser::GetPwdResetInfo(*(CUser **)(v1 + 32), &v12, &v11);
    v5 = RtlNtStatusToDosError(PwdResetInfo);
    v3 = v5;
    LODWORD(v8) = v5;
    if ( v5 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_21;
      }
      v7 = 281;
    }
    else
    {
      v5 = WlRemindersDisplay(10, (unsigned __int16 *)&v9, v11, 0);
      v3 = v5;
      LODWORD(v8) = v5;
      if ( !v5 )
      {
        goto LABEL_21;
      }
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_21;
      }
      v7 = 282;
    }
    WPP_SF_d(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids, v5);
    goto LABEL_21;
  }
  v3 = 1168;
  LODWORD(v8) = 1168;
  if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x1000) != 0 && *((_BYTE *)v2 + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)v2 + 2), 0x118u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
LABEL_21:
  v13 = 0LL;
  WLGetTSActivityId(&v13);
  if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x400000000000LL) )
  {
    HIDWORD(v8) = v3;
    v10 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1400DD778,
      byte_1400C9514,
      &v13,
      0LL,
      (__int64)&v10,
      (__int64)&v8 + 4,
      v8);
  }
}

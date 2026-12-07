/*
 * XREFs of ?DispBrokerSetDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@IIQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 * Callers:
 *     xxxUserSetDisplayConfig
 * Callees:
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DrvSetActualPathModalityToDisplayJournal
 *     GreDeleteFastMutex
 *     InitDisplayBrokerMessage_DispBroker::AlpcRequest_7___lambda_cc443f55816a528e59093b1569cde5ac__&DrvSampleDisplayState_
 *     memset
 */

__int64 __fastcall DispBrokerSetDisplayConfig(
        __int64 a1,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a2,
        unsigned int a3,
        unsigned int a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *const a5,
        bool a6)
{
  unsigned int v6; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  char *v10; // rdi
  __int64 v11; // r8
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rbx
  unsigned __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 DxgkWin32kInterface; // rax
  int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned int v23; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v25; // [rsp+50h] [rbp-B0h] BYREF
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v29[8]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v30[5]; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v31[24]; // [rsp+A0h] [rbp-60h] BYREF

  v23 = a1;
  v6 = 216 * a1 + 96;
  v26 = a2;
  v24 = a3;
  v25 = a4;
  if ( v6 >= 0x7FFF )
  {
    return 2147483653LL;
  }
  v10 = (char *)Win32AllocPoolWithQuotaZInitImpl(a1, v6, 1146310722LL);
  if ( !v10 )
  {
    return 3221225495LL;
  }
  UserSessionState = W32GetUserSessionState(v9, v8, v11);
  DisplayScenarioJournalBegin(v24, v25, *(unsigned __int16 *)(UserSessionState + 70120));
  DisplayScenarioJournalSetSDCPathsAndModes(216 * v23, v23, (__int64)v26);
  v30[0] = &v23;
  v30[1] = &v24;
  v30[2] = &v25;
  v30[3] = (unsigned int *)&a6;
  v30[4] = (unsigned int *)&v26;
  InitDisplayBrokerMessage_DispBroker::AlpcRequest_7___lambda_cc443f55816a528e59093b1569cde5ac___DrvSampleDisplayState_(
    v10,
    a5,
    v30,
    v6 - 96);
  memset(v31, 0, 0x58uLL);
  v28 = 88LL;
  v16 = *(_QWORD *)(W32GetUserSessionState(v14, v13, v15) + 58144);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v29);
  v27 = *(_QWORD *)(v16 + 16);
  v17 = (unsigned __int64)&v27 & -(__int64)(v27 != 0);
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v18);
  v20 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, _DWORD *, __int64 *, _QWORD, unsigned __int64))(DxgkWin32kInterface + 760))(
          1179648LL,
          v10,
          0LL,
          v31,
          &v28,
          0LL,
          v17);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v29, v21, v22);
  GreDeleteFastMutex(v10);
  if ( v20 >= 0 )
  {
    if ( v31[21] )
    {
      DisplayScenarioJournalCCDRetrieval(v31[21]);
    }
    v20 = v31[20];
  }
  if ( (unsigned __int8)DisplayScenarioJournalMissingActualPathModality() )
  {
    DrvSetActualPathModalityToDisplayJournal();
  }
  DisplayScenarioJournalFinalize((__int64)a5, (unsigned int)v20);
  return (unsigned int)v20;
}

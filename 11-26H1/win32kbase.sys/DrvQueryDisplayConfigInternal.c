/*
 * XREFs of DrvQueryDisplayConfigInternal
 * Callers:
 *     ?DisplayDiagRecordActiveTopology@@YAXPEAUUSER_DETECTED_BLACK_SCREEN_REPORT@@@Z
 *     ?DrvProcessSetDisplayConfigParameters@@YAJAEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@IPEAUtagDESKTOP@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?TryFillOnce@QDC_AUTO_BUFFERS@@QEAAJIPEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 *     DrvQueryDisplayConfig
 *     DrvQueryDisplayConfigAndLeaveUserCrit
 *     RIMGetQDCActivePathsData
 * Callees:
 *     ?DispBrokerQueryDisplayConfig@@YAJIIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@_N@Z
 *     _guard_dispatch_icall
 *     DispBrokerGetCurrentMode
 *     DrvIsQdcHandledByDispBroker
 *     Feature_2684343611__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DrvQueryDisplayConfigInternal(
        unsigned int a1,
        unsigned int *a2,
        void *a3,
        enum DISPLAYCONFIG_TOPOLOGY_ID *a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // ebx
  __int64 DxgkWin32kInterface; // rax
  __int64 result; // rax
  unsigned int v17; // [rsp+50h] [rbp+8h] BYREF

  WdLogSingleEntry1(4LL, a1);
  WdLogGlobalForLineNumber = 12096;
  if ( (unsigned int)Feature_2684343611__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a3 )
    {
      if ( a2 )
      {
        v10 = *a2;
        if ( (_DWORD)v10 )
        {
          memset(a3, 0, 216 * v10);
        }
      }
    }
  }
  if ( DrvIsQdcHandledByDispBroker(a1, v8, v9) )
  {
    if ( (unsigned int)DispBrokerGetCurrentMode(v12, v11, v13) == 3 )
    {
      v17 = *a2;
      v14 = DispBrokerQueryDisplayConfig(
              a1 & 0xFFFFFFEF,
              a1 & 0x10,
              &v17,
              (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)a3,
              a4);
      if ( v14 >= 0 )
      {
        *a2 = v17;
      }
    }
    else
    {
      v14 = -1073741790;
    }
  }
  else
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v12);
    v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *, void *, enum DISPLAYCONFIG_TOPOLOGY_ID *))(DxgkWin32kInterface + 216))(
            a1 & 0xFFFFFFEF,
            a1 & 0x10,
            a2,
            a3,
            a4);
  }
  WdLogSingleEntry1(4LL, v14);
  result = (unsigned int)v14;
  WdLogGlobalForLineNumber = 12150;
  return result;
}

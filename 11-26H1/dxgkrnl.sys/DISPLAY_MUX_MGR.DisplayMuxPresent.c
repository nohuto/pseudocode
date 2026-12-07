/*
 * XREFs of ?DisplayMuxPresent@DISPLAY_MUX_MGR@@QEAA_NXZ
 * Callers:
 *     DpiFdoInitializeFdo
 *     DpiMdmProcessStartAdapter
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@_E$1?FreePoolWithTag@?$pool_helpers@PEAG$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ProcessMuxDeviceArrival@DISPLAY_MUX_MGR@@AEAAJPEAU_UNICODE_STRING@@_N@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@_E$1?FreePoolWithTag@?$pool_helpers@PEAG$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     _DXGKCALLONEXIT__lambda_568f2e9c5bb2ca4f1404f20c3e9ffb7a____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     Feature_DisplayMux_SynchronousDiscovery__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall DISPLAY_MUX_MGR::DisplayMuxPresent(DISPLAY_MUX_MGR *this)
{
  bool v2; // zf
  NTSTATUS DeviceInterfaces; // eax
  const WCHAR *i; // rbx
  int v5; // eax
  __int64 v6; // rax
  bool v7; // bl
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v10[16]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v11[4]; // [rsp+40h] [rbp-38h] BYREF
  char v12; // [rsp+60h] [rbp-18h]
  int v13; // [rsp+A0h] [rbp+28h] BYREF
  int v14; // [rsp+A8h] [rbp+30h] BYREF
  int v15; // [rsp+B0h] [rbp+38h] BYREF
  PZZWSTR SymbolicLinkList; // [rsp+B8h] [rbp+40h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v10, (DISPLAY_MUX_MGR *)((char *)this + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v10);
  if ( !(unsigned int)Feature_DisplayMux_SynchronousDiscovery__private_IsEnabledDeviceUsageNoInline() )
  {
LABEL_15:
    v2 = *((_QWORD *)this + 9) == 0LL;
    goto LABEL_16;
  }
  v2 = *((_QWORD *)this + 9) == 0LL;
  if ( !*((_QWORD *)this + 9) )
  {
    if ( *((_DWORD *)this + 20) == 1 )
    {
      v13 = 0;
      v14 = -1073741822;
      v15 = -1073741822;
      v11[3] = this;
      v11[0] = &v14;
      v11[1] = &v15;
      v11[2] = &v13;
      v12 = 1;
      SymbolicLinkList = 0LL;
      _reset___unique_storage_U__resource_policy_PEAG__A6AXPEAG__E_1_FreePoolWithTag___pool_helpers_PEAG_0A__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAGPEAG_0A___T_details_wil___details_wil__QEAAXPEAG_Z(
        (__int64 *)&SymbolicLinkList,
        0LL);
      DeviceInterfaces = IoGetDeviceInterfaces(&GUID_DEVINTERFACE_DISPLAYMUX, 0LL, 0, &SymbolicLinkList);
      v14 = DeviceInterfaces;
      if ( DeviceInterfaces >= 0 )
      {
        for ( i = SymbolicLinkList; *i; i += v6 + 1 )
        {
          ++v13;
          DestinationString = 0LL;
          RtlInitUnicodeString(&DestinationString, i);
          v5 = DISPLAY_MUX_MGR::ProcessMuxDeviceArrival(this, &DestinationString, 1);
          v15 = v5;
          if ( v5 < 0 )
          {
            WdLogSingleEntry1(2LL, v5);
            WdLogGlobalForLineNumber = 3073;
            break;
          }
          v6 = -1LL;
          do
          {
            ++v6;
          }
          while ( i[v6] );
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, DeviceInterfaces);
        WdLogGlobalForLineNumber = 3056;
      }
      __1__unique_storage_U__resource_policy_PEAG__A6AXPEAG__E_1_FreePoolWithTag___pool_helpers_PEAG_0A__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAGPEAG_0A___T_details_wil___details_wil__QEAA_XZ((void **)&SymbolicLinkList);
      DXGKCALLONEXIT__lambda_568f2e9c5bb2ca4f1404f20c3e9ffb7a____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v11);
    }
    goto LABEL_15;
  }
LABEL_16:
  v7 = !v2;
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v10);
  return v7;
}

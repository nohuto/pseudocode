/*
 * XREFs of ?CallDriverCancelDdi@DISPLAY_MUX_SWTICH_DDI_TRACKING@@QEAA_N_NAEAW4DISPLAY_MUX_SWITCH_PROGRESS@@AEAU_DISPLAYCONFIG_DISPLAYMUX_TARGET@@AEA_N@Z
 * Callers:
 *     ?SwitchCanceled@DISPLAY_MUX_SWTICH_DDI_TRACKING@@QEAAX_N@Z
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAU_FDO_CONTEXT@@W4LocksToAcquire@@@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?FindAdapterAndAcquire@AUTO_REMOVE_LOCK@@QEAAJPEAU_LUID@@@Z
 *     ?QueryConnectionChanges@@YAJPEAU_DEVICE_OBJECT@@U_LUID@@PEAU_GUID@@2@Z
 *     ?Release@AUTO_REMOVE_LOCK@@QEAAXXZ
 *     ?SetAdapterAllowedToReportDisplayMuxHpd@DISPLAY_MUX_MGR@@QEAAXPEAU_DISPLAYCONFIG_DISPLAYMUX_TARGET@@@Z
 *     DpiDxgkDdiDisplayMuxSwitchCanceled
 */

char __fastcall DISPLAY_MUX_SWTICH_DDI_TRACKING::CallDriverCancelDdi(
        DISPLAY_MUX_SWTICH_DDI_TRACKING *this,
        char a2,
        enum DISPLAY_MUX_SWITCH_PROGRESS *a3,
        struct _LUID *a4,
        bool *a5)
{
  char v5; // di
  int AdapterAndAcquire; // eax
  __int64 v11; // r8
  int v12; // eax
  int ConnectionChanges; // eax
  __int64 v15; // [rsp+20h] [rbp-68h] BYREF
  char v16; // [rsp+28h] [rbp-60h]
  struct _DEVICE_OBJECT *v17[4]; // [rsp+30h] [rbp-58h] BYREF
  int v18; // [rsp+50h] [rbp-38h]

  v5 = 0;
  if ( *(_DWORD *)a3 == 2 )
  {
    v15 = 0LL;
    v16 = 0;
    AdapterAndAcquire = AUTO_REMOVE_LOCK::FindAdapterAndAcquire((PVOID *)&v15, a4);
    if ( AdapterAndAcquire < 0 )
    {
      WdLogSingleEntry3(2LL, a4->HighPart, a4->LowPart, AdapterAndAcquire);
      WdLogGlobalForLineNumber = 199;
    }
    else
    {
      CInterfaceCallContext::CInterfaceCallContext((__int64)v17, v15);
      if ( v18 < 0 )
      {
        WdLogSingleEntry3(2LL, a4->HighPart, a4->LowPart, v18);
        WdLogGlobalForLineNumber = 194;
      }
      else
      {
        LOBYTE(v11) = a2;
        v5 = 1;
        v12 = DpiDxgkDdiDisplayMuxSwitchCanceled(v15, a4[1].LowPart, v11);
        if ( v12 < 0 )
        {
          WdLogSingleEntry3(2LL, a4->HighPart, a4->LowPart, v12);
          WdLogGlobalForLineNumber = 180;
        }
        DISPLAY_MUX_MGR::SetAdapterAllowedToReportDisplayMuxHpd(
          qword_14016B518,
          (struct _DISPLAYCONFIG_DISPLAYMUX_TARGET *)a4);
        ConnectionChanges = QueryConnectionChanges(
                              v17[0],
                              *a4,
                              (struct _GUID *)((char *)this + 36),
                              (struct _GUID *)((char *)this + 52));
        if ( ConnectionChanges < 0 )
        {
          WdLogSingleEntry3(2LL, a4->HighPart, a4->LowPart, ConnectionChanges);
          WdLogGlobalForLineNumber = 188;
        }
        DISPLAY_MUX_MGR::SetAdapterAllowedToReportDisplayMuxHpd(qword_14016B518, 0LL);
      }
      CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v17);
    }
    *a5 = 1;
    *(_DWORD *)a3 = 3;
    AUTO_REMOVE_LOCK::Release((PVOID *)&v15);
  }
  return v5;
}

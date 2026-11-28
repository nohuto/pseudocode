/*
 * XREFs of ?s_WcmInterfaceChangeCallback@CWcmListener@@KAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18009EFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWcmListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009F0D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWcmListener@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ?_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x1800A03A8 (-_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4_WCM_STATE_TYPE@@AEBU_GUID@@.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_q @ 0x1803AEEFC (WPP_SF_q.c)
 */

__int64 __fastcall CWcmListener::s_WcmInterfaceChangeCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        CWcmListener **a4,
        const void *a5,
        ULONG a6)
{
  unsigned int v7; // esi
  __int64 v8; // rcx
  CWcmListener *v9; // rdi
  __int64 (__fastcall *v10)(CWcmListener *); // rbx
  unsigned int *v12; // [rsp+58h] [rbp+20h] BYREF

  v7 = a2;
  v8 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 74LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
    v8 = WPP_GLOBAL_Control;
  }
  v12 = (unsigned int *)a4;
  if ( (_UNKNOWN *)v8 != &WPP_GLOBAL_Control && (*(_BYTE *)(v8 + 28) & 4) != 0 )
  {
    WPP_SF_q(*(_QWORD *)(v8 + 16), 75LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, &v12);
    a4 = (CWcmListener **)v12;
  }
  v9 = *a4;
  (*(void (__fastcall **)(CWcmListener *, __int64, PWNF_TYPE_ID))(*(_QWORD *)v9 + 8LL))(v9, a2, a3);
  CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange(v9, v7, v12[2], v12 + 3, a5, a6);
  v10 = *(__int64 (__fastcall **)(CWcmListener *))(*(_QWORD *)v9 + 16LL);
  if ( v10 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWcmListener,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWcmListener,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
  else
    v10(v9);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 76LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  return 0LL;
}

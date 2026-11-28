/*
 * XREFs of ?ControlGained@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1804BDC00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180074238 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x180074328 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 *     ??1?$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ @ 0x180074464 (--1-$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18007AA24 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801F7EFC (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$?0AEAPEAUIObjectArray@@AEAW4SHELL_POSITIONER_TYPE@@@TMPControlGained@TabletModeTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAUIObjectArray@@AEAW4SHELL_POSITIONER_TYPE@@@Z @ 0x1804BC3C8 (--$-0AEAPEAUIObjectArray@@AEAW4SHELL_POSITIONER_TYPE@@@TMPControlGained@TabletModeTraceLogging@@.c)
 *     ?CancelMoveSizeOperationForOperableView@TabletModePositioner@@AEAAJXZ @ 0x1804BD77C (-CancelMoveSizeOperationForOperableView@TabletModePositioner@@AEAAJXZ.c)
 *     ?InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ @ 0x1804BF9B8 (-InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ.c)
 *     ?SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x1804C0948 (-SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x1804C2DB8 (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 *     ?SwitchToCustomLayoutHelper@TabletModePositioner@@AEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@@Z @ 0x1804C2F4C (-SwitchToCustomLayoutHelper@TabletModePositioner@@AEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFla.c)
 */

void __fastcall TabletModePositioner::ControlGained(__int64 a1, CAppLayout *a2, int a3)
{
  int v6; // eax
  int v7; // eax
  __int64 v8; // r14
  volatile int *v9; // rdx
  int v10; // eax
  volatile int *v11; // rdx
  __int64 v12; // rdx
  int v13[2]; // [rsp+20h] [rbp-E0h] BYREF
  CAppLayout *v14; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD v15[4]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v16[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v13[0] = a3;
  v14 = a2;
  TabletModeTraceLogging::TMPControlGained::TMPControlGained(v16, (char)a2, &v14, (unsigned int *)v13);
  (*(void (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 168) + 24LL))(*(_QWORD *)(a1 + 168), v15);
  if ( v15[0] == *(_DWORD *)(a1 + 84) )
  {
    *(_QWORD *)v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
    v7 = (*(__int64 (__fastcall **)(CAppLayout *, _QWORD, GUID *, int *))(*(_QWORD *)a2 + 32LL))(
           a2,
           0LL,
           &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
           v13);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2C4,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v7);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
      goto LABEL_19;
    }
    v14 = 0LL;
    if ( a3 == 2
      && (Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)(a1 + 112), (__int64 *)v13),
          (v8 = *(_QWORD *)(a1 + 104)) != 0)
      && (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v8 + 168LL))(*(_QWORD *)(a1 + 104), *(_QWORD *)v13)
      && (Microsoft::WRL::ComPtr<IAppLayout>::operator=(&v14, (CAppLayout **)(a1 + 104)),
          Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease((CAppLayout **)(a1 + 104), v9),
          v14) )
    {
      v10 = TabletModePositioner::SwitchToCustomLayoutHelper(a1 - 88);
      if ( v10 < 0 )
      {
        v12 = 730LL;
LABEL_16:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v10);
      }
    }
    else
    {
      v10 = TabletModePositioner::SwitchToAppHelper(a1 - 88, *(_QWORD *)v13, 2LL);
      if ( v10 < 0 )
      {
        v12 = 737LL;
        goto LABEL_16;
      }
    }
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v14, v11);
    goto LABEL_18;
  }
  TabletModePositioner::SetTabletMode(a1 - 88);
  if ( (int)TabletModePositioner::CancelMoveSizeOperationForOperableView((TabletModePositioner *)(a1 - 88)) < 0 )
  {
    v6 = TabletModePositioner::InitializeAppLayoutForTabletModeEntry((TabletModePositioner *)(a1 - 88));
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2AF,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v6);
  }
  *(_BYTE *)(a1 + 88) = 1;
LABEL_19:
  wil::ActivityBase<0,0,5>::Stop((__int64)v16);
  v16[0] = (volatile signed __int32 *)&TabletModeTraceLogging::TMPControlGained::`vftable';
  wil::ActivityBase<0,0,5>::Destroy(v16);
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>((__int64)v16);
}

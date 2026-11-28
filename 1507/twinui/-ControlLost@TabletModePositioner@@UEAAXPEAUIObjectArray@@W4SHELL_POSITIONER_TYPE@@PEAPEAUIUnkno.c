/*
 * XREFs of ?ControlLost@TabletModePositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z @ 0x1804BE010
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180074238 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x180074328 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 *     ??1?$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ @ 0x180074464 (--1-$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801F7EFC (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$?0AEAPEAUIObjectArray@@AEAW4SHELL_POSITIONER_TYPE@@@TMPControlLost@TabletModeTraceLogging@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAUIObjectArray@@AEAW4SHELL_POSITIONER_TYPE@@@Z @ 0x1804BC498 (--$-0AEAPEAUIObjectArray@@AEAW4SHELL_POSITIONER_TYPE@@@TMPControlLost@TabletModeTraceLogging@@AE.c)
 *     ?SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x1804C0948 (-SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 *     ?SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z @ 0x1804C3024 (-SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z.c)
 *     ?TabletModePositionerHandoffContext_CreateInstance@@YAJPEAUIAppLayout@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1804C6968 (-TabletModePositionerHandoffContext_CreateInstance@@YAJPEAUIAppLayout@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

void __fastcall TabletModePositioner::ControlLost(__int64 a1, void *a2, int a3, void **a4)
{
  volatile int *v8; // rdx
  volatile int *v9; // rdx
  __int64 v10; // rdi
  int v11; // eax
  volatile int *v12; // rdx
  int v13; // eax
  const struct _GUID *v14; // r8
  int Instance; // eax
  HRESULT v16; // eax
  __int64 v17; // rdx
  void *ppvOut; // [rsp+20h] [rbp-E0h] BYREF
  CAppLayout *v19; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v20[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  *a4 = 0LL;
  LODWORD(v19) = a3;
  ppvOut = a2;
  TabletModeTraceLogging::TMPControlLost::TMPControlLost(v20, (char)a2, &ppvOut, (unsigned int *)&v19);
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease((CAppLayout **)(a1 + 104), v8);
  if ( a3 != 2 )
  {
    (*(void (__fastcall **)(_QWORD, CAppLayout **))(**(_QWORD **)(a1 + 168) + 24LL))(*(_QWORD *)(a1 + 168), &v19);
    if ( (_DWORD)v19 == *(_DWORD *)(a1 + 84) )
      goto LABEL_20;
    Instance = TabletModePositionerHandoffContext_CreateInstance(
                 *(struct IAppLayout **)(a1 + 96),
                 *(_BYTE *)(a1 + 88),
                 v14,
                 a4);
    if ( Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x284,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)Instance);
    TabletModePositioner::SetTabletMode(a1 - 88);
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v16 = IUnknown_QueryService(
            *(IUnknown **)(a1 - 80),
            (const GUID *const)&SID_VirtualDesktopTabletModePolicyService,
            &GUID_56b32065_0bb3_42e2_975d_a559de1316e8,
            &ppvOut);
    if ( v16 >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, *(_QWORD *)(a1 + 96));
      if ( v16 >= 0 )
      {
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        goto LABEL_20;
      }
      v17 = 651LL;
    }
    else
    {
      v17 = 649LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_19;
  }
  v19 = 0LL;
  v10 = *(_QWORD *)(a1 + 96);
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v19, v9);
  v11 = (*(__int64 (__fastcall **)(__int64, GUID *, CAppLayout **))(*(_QWORD *)v10 + 176LL))(
          v10,
          &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
          &v19);
  if ( v11 >= 0 )
  {
    TabletModePositioner::SwitchToEmptyLayoutHelper(a1 - 88);
    if ( (*(unsigned int (__fastcall **)(CAppLayout *, __int64))(*(_QWORD *)v19 + 80LL))(v19, 5LL) > 1 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v13 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, void **))(*(_QWORD *)a2 + 32LL))(
              a2,
              0LL,
              &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
              &ppvOut);
      if ( v13 >= 0 )
      {
        if ( (*(unsigned int (__fastcall **)(CAppLayout *, void *))(*(_QWORD *)v19 + 168LL))(v19, ppvOut) )
          Microsoft::WRL::ComPtr<IAppLayout>::operator=((CAppLayout **)(a1 + 104), &v19);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x26F,
          (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
          (const char *)(unsigned int)v13);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x263,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      (const char *)(unsigned int)v11);
  }
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v19, v12);
LABEL_20:
  wil::ActivityBase<0,0,5>::Stop((__int64)v20);
  v20[0] = (volatile signed __int32 *)&TabletModeTraceLogging::TMPControlLost::`vftable';
  wil::ActivityBase<0,0,5>::Destroy(v20);
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>((__int64)v20);
}

/*
 * XREFs of UserSetWindowedSwapChain
 * Callers:
 *     UserSetWindowedSwapChainApiExt
 * Callees:
 *     ??$GetProp@VCSwapChainProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCSwapChainProp@@@Z
 *     ?ClearCompositionSurfaceObj@CSwapChainProp@@QEAAHXZ
 *     ?CreateSwapChainProp@CSwapChainProp@@SAHPEAXPEAPEAV1@@Z
 *     ?NotifyDwm@CSwapChainProp@@QEAAHQEAUtagWND@@@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     _guard_dispatch_icall
 *     CreateVisRgnTracker
 *     Feature_3230125371__private_IsEnabledDeviceUsageNoInline
 *     IsWindowBeingDestroyed
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RemoveVisRgnTracker
 */

__int64 __fastcall UserSetWindowedSwapChain(__int64 a1, int a2, __int64 a3)
{
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagWND *v10; // rsi
  int v11; // eax
  __int64 v12; // r9
  int v13; // r15d
  CSwapChainProp *v14; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  void *v16; // r14
  void *v18; // [rsp+30h] [rbp-38h] BYREF
  CSwapChainProp *v19; // [rsp+88h] [rbp+20h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  v6 = 0;
  EnterCrit(1LL, 0LL);
  v7 = ValidateHwnd(a1);
  v10 = (struct tagWND *)v7;
  if ( !v7 )
  {
    goto LABEL_26;
  }
  v9 = *(_WORD *)(*(_QWORD *)(v7 + 40) + 42LL) & 0x2FFF;
  if ( (_DWORD)v9 == 669 )
  {
    goto LABEL_26;
  }
  if ( (_DWORD)v9 == 671 )
  {
    goto LABEL_26;
  }
  if ( (unsigned int)IsWindowBeingDestroyed(v7) )
  {
    goto LABEL_26;
  }
  v11 = IsWindowDesktopComposed((__int64)v10);
  LOBYTE(v12) = 1;
  v13 = v11;
  if ( (int)DxgkReferenceCompositionObject(a3, 1LL, 1LL, v12, (__int64)&v18) < 0 )
  {
    goto LABEL_26;
  }
  CWindowProp::GetProp<CSwapChainProp>((__int64)v10, (__int64 *)&v19);
  v14 = v19;
  if ( !v19 )
  {
    if ( !(unsigned int)CSwapChainProp::CreateSwapChainProp(v18, &v19) )
    {
      goto LABEL_26;
    }
    IsEnabledDeviceUsageNoInline = Feature_3230125371__private_IsEnabledDeviceUsageNoInline();
    v14 = v19;
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( (int)CreateVisRgnTracker(v10, 2) < 0 )
      {
LABEL_15:
        (**(void (__fastcall ***)(CSwapChainProp *))v14)(v14);
        goto LABEL_26;
      }
      v6 = CWindowProp::SetProp(v14, (__int64)v10);
      if ( !v6 )
      {
        RemoveVisRgnTracker((__int64)v10, 2);
        goto LABEL_15;
      }
      goto LABEL_24;
    }
    v6 = CWindowProp::SetProp(v19, (__int64)v10);
    if ( !v6 )
    {
      goto LABEL_15;
    }
    if ( (int)CreateVisRgnTracker(v10, 2) < 0 )
    {
      v6 = 0;
      goto LABEL_15;
    }
LABEL_23:
    v6 = 1;
LABEL_24:
    if ( v13 )
    {
      v6 = CSwapChainProp::NotifyDwm(v14, v10);
    }
    goto LABEL_26;
  }
  v16 = v18;
  if ( *((void **)v19 + 3) == v18 )
  {
    *((_DWORD *)v19 + 8) = 0;
    v6 = 1;
    DxgkReleaseCompositionObjectReference((__int64)v18);
    goto LABEL_26;
  }
  if ( a2 || *((_DWORD *)v19 + 8) )
  {
    CSwapChainProp::ClearCompositionSurfaceObj(v19);
    if ( *((_QWORD *)v14 + 3) )
    {
      LODWORD(v19) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 92);
    }
    *((_QWORD *)v14 + 3) = v16;
    *((_DWORD *)v14 + 8) = 0;
    goto LABEL_23;
  }
LABEL_26:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v6;
}

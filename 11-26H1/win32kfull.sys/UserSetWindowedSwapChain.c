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
  __int64 v14; // r8
  CSwapChainProp *v15; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // r9
  void *v23; // r14
  void *v25; // [rsp+30h] [rbp-38h] BYREF
  CSwapChainProp *v26; // [rsp+88h] [rbp+20h] BYREF

  v25 = 0LL;
  v26 = 0LL;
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
  if ( (int)DxgkReferenceCompositionObject(a3, 1LL, 1LL, v12, (__int64)&v25) < 0 )
  {
    goto LABEL_26;
  }
  CWindowProp::GetProp<CSwapChainProp>((__int64)v10, (__int64 *)&v26, v14);
  v15 = v26;
  if ( !v26 )
  {
    if ( !(unsigned int)CSwapChainProp::CreateSwapChainProp(v25, &v26) )
    {
      goto LABEL_26;
    }
    IsEnabledDeviceUsageNoInline = Feature_3230125371__private_IsEnabledDeviceUsageNoInline();
    v15 = v26;
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( (int)CreateVisRgnTracker(v10, 2, v17, v18) < 0 )
      {
LABEL_15:
        (**(void (__fastcall ***)(CSwapChainProp *))v15)(v15);
        goto LABEL_26;
      }
      v6 = CWindowProp::SetProp(v15, (__int64)v10);
      if ( !v6 )
      {
        RemoveVisRgnTracker((__int64)v10, 2, v19, v20);
        goto LABEL_15;
      }
      goto LABEL_24;
    }
    v6 = CWindowProp::SetProp(v26, (__int64)v10);
    if ( !v6 )
    {
      goto LABEL_15;
    }
    if ( (int)CreateVisRgnTracker(v10, 2, v21, v22) < 0 )
    {
      v6 = 0;
      goto LABEL_15;
    }
LABEL_23:
    v6 = 1;
LABEL_24:
    if ( v13 )
    {
      v6 = CSwapChainProp::NotifyDwm(v15, v10);
    }
    goto LABEL_26;
  }
  v23 = v25;
  if ( *((void **)v26 + 3) == v25 )
  {
    *((_DWORD *)v26 + 8) = 0;
    v6 = 1;
    DxgkReleaseCompositionObjectReference((__int64)v25);
    goto LABEL_26;
  }
  if ( a2 || *((_DWORD *)v26 + 8) )
  {
    CSwapChainProp::ClearCompositionSurfaceObj(v26);
    if ( *((_QWORD *)v15 + 3) )
    {
      LODWORD(v26) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 92);
    }
    *((_QWORD *)v15 + 3) = v23;
    *((_DWORD *)v15 + 8) = 0;
    goto LABEL_23;
  }
LABEL_26:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v6;
}

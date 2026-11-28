/*
 * XREFs of ?QueryService@CImmersiveLauncher@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180111DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::QueryService(
        CImmersiveLauncher *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, void **); // rdi
  HRESULT Service; // eax
  HRESULT v10; // ebx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  IUnknown *v16; // rcx
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF

  ++*((_DWORD *)this + 16);
  *a4 = 0LL;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ImmersiveLauncher.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ImmersiveLauncher.Revision )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ImmersiveLauncher.SubAuthority;
  if ( !v7 )
  {
    v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 26);
LABEL_5:
    Service = (**v8)(v8, a3, a4);
LABEL_6:
    v10 = Service;
    goto LABEL_7;
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ScenarioAndEventTracker.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ScenarioAndEventTracker.Revision )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ScenarioAndEventTracker.SubAuthority;
  if ( !v12 )
  {
    v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 14);
    goto LABEL_25;
  }
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_LauncherState.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_LauncherState.Revision )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_LauncherState.SubAuthority;
  if ( !v13 )
  {
    v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 25);
LABEL_25:
    if ( v8 )
      goto LABEL_5;
    goto LABEL_26;
  }
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SImmersiveLauncherGrid.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SImmersiveLauncherGrid.Revision )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SImmersiveLauncherGrid.SubAuthority;
  if ( v14 )
  {
    v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ImmersiveLauncherStartMenu.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ImmersiveLauncherStartMenu.Revision )
      v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ImmersiveLauncherStartMenu.SubAuthority;
    if ( v15 )
    {
      v16 = (IUnknown *)*((_QWORD *)this - 5);
      if ( v16 )
      {
        Service = IUnknown_QueryService(v16, a2, a3, a4);
        goto LABEL_6;
      }
    }
    else if ( IsStartMenuEnabled() )
    {
      if ( *((_QWORD *)this + 31) )
      {
        v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 31);
        goto LABEL_5;
      }
    }
    else if ( *((_QWORD *)this + 21) )
    {
      v8 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 21);
      goto LABEL_5;
    }
LABEL_26:
    v10 = -2147418113;
    goto LABEL_7;
  }
  if ( !*((_QWORD *)this + 21) )
    goto LABEL_26;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v10 = IUnknown_QueryService(
          *((IUnknown **)this + 21),
          (const GUID *const)&SID_SImmersiveLauncherViewFramework,
          &GUID_d0fe6f62_dea4_46c9_9dae_36cb139978fa,
          &ppvOut);
  if ( v10 >= 0 )
    v10 = IUnknown_QueryService((IUnknown *)ppvOut, (const GUID *const)&SID_SImmersiveLauncherGrid, a3, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
LABEL_7:
  --*((_DWORD *)this + 16);
  return (unsigned int)v10;
}

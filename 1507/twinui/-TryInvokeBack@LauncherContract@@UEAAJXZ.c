/*
 * XREFs of ?TryInvokeBack@LauncherContract@@UEAAJXZ @ 0x180498580
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall LauncherContract::TryInvokeBack(IUnknown **this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&ppvOut);
  v2 = IUnknown_QueryService(
         this[9],
         (const GUID *const)&SID_ImmersiveLauncher,
         &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
         &ppvOut);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 78LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_6;
  }
  v2 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 48LL))(ppvOut, 3LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 79LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)&ppvOut);
  return v3;
}

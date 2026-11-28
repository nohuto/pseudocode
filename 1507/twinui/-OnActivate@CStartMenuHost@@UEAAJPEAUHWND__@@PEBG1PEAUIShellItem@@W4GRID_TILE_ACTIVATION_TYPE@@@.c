/*
 * XREFs of ?OnActivate@CStartMenuHost@@UEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_TYPE@@@Z @ 0x1802A1240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetMostRecent@CMiniUnknownQueue@@QEBA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180121078 (-GetMostRecent@CMiniUnknownQueue@@QEBA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_OnActivate@CTileExecuteHostBase@@IEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIGridSQMRecorder@@PEAUIUnknown@@@Z @ 0x1802A89A4 (-_OnActivate@CTileExecuteHostBase@@IEAAJPEAUHWND__@@PEBG1PEAUIShellItem@@W4GRID_TILE_ACTIVATION_.c)
 */

__int64 __fastcall CStartMenuHost::OnActivate(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  int v9; // ebx
  __int64 *MostRecent; // rax
  volatile int *v11; // rdx
  CEdgeUiInput *v13[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF

  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 160) + 320LL))(*(_QWORD *)(a1 + 160), &v14);
  if ( v9 >= 0 )
  {
    MostRecent = CMiniUnknownQueue::GetMostRecent((__int64 *)(a1 + 256), (__int64 *)v13);
    v9 = CTileExecuteHostBase::_OnActivate(a1 + 88, v14, a3, a4, a5, a6, *(_QWORD *)(a1 + 200), *MostRecent);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v13, v11);
  }
  return (unsigned int)v9;
}

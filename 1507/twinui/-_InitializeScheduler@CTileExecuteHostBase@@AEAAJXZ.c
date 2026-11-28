/*
 * XREFs of ?_InitializeScheduler@CTileExecuteHostBase@@AEAAJXZ @ 0x1802A8494
 * Callers:
 *     ?_CreateActivationTask@CTileExecuteHostBase@@IEAAJQEAUHMONITOR__@@W4VERBID@TileVerbs@@W4GRID_TILE_ACTIVATION_TYPE@@PEAUIShellItem@@PEBG4@Z @ 0x1802A8268 (-_CreateActivationTask@CTileExecuteHostBase@@IEAAJQEAUHMONITOR__@@W4VERBID@TileVerbs@@W4GRID_TIL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HRESULT __fastcall CTileExecuteHostBase::_InitializeScheduler(CTileExecuteHostBase *this)
{
  LPVOID *ppv; // rdi
  HRESULT result; // eax

  ppv = (LPVOID *)((char *)this + 40);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 5);
  result = CoCreateInstance(&CLSID_ShellTaskScheduler, 0LL, 1u, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, ppv);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)*ppv + 48LL))(*ppv, 1LL, 4294967294LL);
  return result;
}

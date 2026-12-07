/*
 * XREFs of ?DebugInspectSysMemSurface@@YAXPEAXIIW4DXGI_FORMAT@@I@Z
 * Callers:
 *     ?DebugInspectSurface@@YAJPEAUID3D12CommandQueue@@PEAUID3D12Resource@@W4D3D12_RESOURCE_STATES@@@Z
 *     ?DebugInspectTexture@@YAJPEAUID3D11Texture2D@@I@Z
 * Callees:
 *     DebugInspectSysMemSurface_NoOpt
 */

// attributes: thunk
void __fastcall DebugInspectSysMemSurface(char *a1, unsigned int a2, unsigned int a3, int a4, int a5)
{
  DebugInspectSysMemSurface_NoOpt(a1, a2, a3, a4, a5);
}

/*
 * XREFs of ?NodeSupportsGpuVa@ADAPTER_RENDER@@QEBAEII@Z
 * Callers:
 *     ?CreateCddDevice@SESSION_ADAPTER@@AEAAJPEAVDXGADAPTER@@PEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?DxgkCreateContextVirtualImpl@@YAJPEAU_D3DKMT_CREATECONTEXTVIRTUAL@@E@Z
 *     ?GdiNodeSupportsGpuVa@ADAPTER_RENDER@@QEBAEXZ
 *     DxgkCreateLightweightDeviceAndContext
 * Callees:
 *     <none>
 */

bool __fastcall ADAPTER_RENDER::NodeSupportsGpuVa(ADAPTER_RENDER *this, unsigned int a2, unsigned int a3)
{
  __int64 v3; // r10
  __int64 v4; // r11
  __int64 v5; // rdx
  __int64 v6; // rcx

  v3 = 352LL * a2;
  v4 = *(_QWORD *)(*((_QWORD *)this + 2) + 3104LL);
  v5 = *(_QWORD *)(v4 + v3 + 32);
  if ( !v5 )
  {
    return 0;
  }
  v6 = 74LL * a3;
  return *(_BYTE *)(v6 + v5 + 72) || *(_BYTE *)(v6 + v5 + 73) || (*(_DWORD *)(v4 + v3 + 16) & 0xC0) != 0;
}

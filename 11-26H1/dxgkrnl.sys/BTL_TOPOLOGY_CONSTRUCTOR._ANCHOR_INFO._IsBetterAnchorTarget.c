/*
 * XREFs of ?_IsBetterAnchorTarget@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@QEAA_NAEBVDXGADAPTER@@AEBVDMMVIDEOPRESENTTARGET@@W4_DMM_VIDPN_MONITOR_TYPE@@@Z
 * Callers:
 *     ?_FindAnchorAdaptersCallback@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     ?_GetAdapterPreference@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SA?AW4_ADAPTER_PREFERENCE@12@AEBVDXGADAPTER@@@Z
 *     ?_GetPostAdapterPreference@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SA?AW4_POST_ADAPTER_PREFERENCE@12@AEBVDXGADAPTER@@@Z
 *     ?_GetVmtPreference@BTL_TOPOLOGY_CONSTRUCTOR@@CA?AW4_VMT_PREFERENCE@1@W4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?_GetVotPreference@BTL_TOPOLOGY_CONSTRUCTOR@@CA?AW4_VOT_PREFERENCE@1@AEBVDXGADAPTER@@W4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@W4_DXGK_CHILD_DEVICE_HPD_AWARENESS@@E@Z
 */

bool __fastcall BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_IsBetterAnchorTarget(__int64 a1, __int64 a2)
{
  int AdapterPreference; // eax
  int v4; // r9d
  __int64 v5; // r11
  __int64 v6; // r11
  int VmtPreference; // eax
  __int64 v8; // r8
  __int64 v9; // r10
  int *v10; // r11
  int v11; // edx
  bool v12; // sf
  bool v13; // of
  char v14; // al
  int v15; // edi
  int v16; // esi
  unsigned int v17; // eax
  __int64 v18; // r11
  int VotPreference; // ebp
  int v20; // eax
  __int64 v21; // r11
  int PostAdapterPreference; // eax
  __int64 v24; // r11

  AdapterPreference = BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_GetAdapterPreference(a2);
  if ( *(_DWORD *)(v5 + 36) < AdapterPreference )
  {
    return 1;
  }
  BTL_TOPOLOGY_CONSTRUCTOR::_GetVmtPreference(v4);
  VmtPreference = BTL_TOPOLOGY_CONSTRUCTOR::_GetVmtPreference(*(_DWORD *)(v6 + 32));
  v13 = __OFSUB__(v11, VmtPreference);
  v12 = v11 - VmtPreference < 0;
  if ( v11 != VmtPreference )
  {
    return v12 ^ v13;
  }
  v14 = *((_BYTE *)v10 + 49);
  if ( !*(_BYTE *)(v8 + 412) )
  {
    if ( !v14 )
    {
      goto LABEL_5;
    }
    return 1;
  }
  if ( !v14 )
  {
    return 0;
  }
LABEL_5:
  v15 = *(_DWORD *)(a2 + 412);
  v16 = *v10;
  if ( *v10 != v15 || v10[1] != *(_DWORD *)(a2 + 416) || (v17 = v10[7], *(_DWORD *)(v8 + 124) == v17) )
  {
    VotPreference = BTL_TOPOLOGY_CONSTRUCTOR::_GetVotPreference(a2, *(_DWORD *)(v9 + 84), *(_DWORD *)(v8 + 100), 1);
    v20 = BTL_TOPOLOGY_CONSTRUCTOR::_GetVotPreference(a2, *(_DWORD *)(v18 + 20), *(_DWORD *)(v18 + 24), 1);
    v13 = __OFSUB__(VotPreference, v20);
    v12 = VotPreference - v20 < 0;
    if ( VotPreference != v20 )
    {
      return v12 ^ v13;
    }
    if ( v16 != v15 || *(_DWORD *)(v21 + 4) != *(_DWORD *)(a2 + 416) )
    {
      PostAdapterPreference = BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_GetPostAdapterPreference(a2);
      v13 = __OFSUB__(PostAdapterPreference, *(_DWORD *)(v24 + 44));
      v12 = PostAdapterPreference - *(_DWORD *)(v24 + 44) < 0;
      return v12 ^ v13;
    }
    return 0;
  }
  return *(_DWORD *)(v8 + 124) < v17;
}

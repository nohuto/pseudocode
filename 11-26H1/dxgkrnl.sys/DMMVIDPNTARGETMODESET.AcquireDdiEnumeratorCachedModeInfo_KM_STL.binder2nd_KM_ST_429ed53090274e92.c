/*
 * XREFs of ??$AcquireDdiEnumeratorCachedModeInfo@V?$binder2nd@V?$mem_fun1_t@PEAVDMMVIDPNTARGETMODE@@VDMMVIDPNTARGETMODESET@@PEBV1@@KM_STL@@@KM_STL@@@DMMVIDPNTARGETMODESET@@QEAAJV?$binder2nd@V?$mem_fun1_t@PEAVDMMVIDPNTARGETMODE@@VDMMVIDPNTARGETMODESET@@PEBV1@@KM_STL@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 * Callers:
 *     ?AcquireNextModeInfo@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@QEBU_D3DKMDT_VIDPN_TARGET_MODE@@PEAPEBU3@@Z
 *     ?AcquireNextModeInfo@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@QEBU_D3DKMDT_VIDPN_TARGET_MODE@@PEAPEBU3@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?CreateInstance@?$SetEnumerator@U_D3DKMDT_VIDPN_TARGET_MODE@@@?$Set@VDMMVIDPNTARGETMODE@@@@SAPEAV12@QEBVDMMVIDPNTARGETMODE@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DMMVIDPNTARGETMODESET::AcquireDdiEnumeratorCachedModeInfo<KM_STL::binder2nd<KM_STL::mem_fun1_t<DMMVIDPNTARGETMODE *,DMMVIDPNTARGETMODESET,DMMVIDPNTARGETMODE const *>>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  bool v6; // zf
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rsi
  __int64 result; // rax
  _QWORD *Instance; // rbx
  __int64 v14; // rdi
  __int64 v15; // rdi
  int v16; // eax

  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 628;
  }
  v6 = *(_BYTE *)(a1 + 136) == 0;
  *a3 = 0LL;
  if ( v6 )
  {
    WdLogSingleEntry1(2LL, a1);
    result = 3223192352LL;
    WdLogGlobalForLineNumber = 638;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))a2)(a1 + *(int *)(a2 + 8), *(_QWORD *)(a2 + 16));
    v11 = v7;
    if ( v7 )
    {
      Instance = Set<DMMVIDPNTARGETMODE>::SetEnumerator<_D3DKMDT_VIDPN_TARGET_MODE>::CreateInstance(v7);
      if ( Instance )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
        *((_DWORD *)Instance + 4) = *(_DWORD *)(v11 + 24);
        *(_OWORD *)(Instance + 3) = *(_OWORD *)(v11 + 72);
        *(_OWORD *)(Instance + 5) = *(_OWORD *)(v11 + 88);
        *(_OWORD *)(Instance + 7) = *(_OWORD *)(v11 + 104);
        Instance[9] = *(_QWORD *)(v11 + 120);
        *((_DWORD *)Instance + 20) = *(_DWORD *)(v11 + 128);
        if ( DMMVIDPNTARGETMODE::SupportVirtualRefreshRate((DMMVIDPNTARGETMODE *)v11) )
        {
          *(_QWORD *)((char *)Instance + 84) = *(_QWORD *)(v11 + 144);
        }
        else
        {
          v14 = *(_QWORD *)(a1 + 112);
          if ( !*(_QWORD *)(v14 + 40) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 68;
          }
          v15 = *(_QWORD *)(ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v14 + 40) + 64LL) + 48);
          if ( !*(_QWORD *)(v15 + 8) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 68;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v15 + 8) + 24LL) & 0x20) != 0 )
          {
            v16 = -2;
          }
          else
          {
            v16 = -1;
          }
          *((_DWORD *)Instance + 22) = v16;
          *((_DWORD *)Instance + 21) = v16;
        }
        *a3 = Instance + 2;
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
        return 0LL;
      }
      else
      {
        WdLogSingleEntry1(6LL, a1);
        WdLogGlobalForLineNumber = 676;
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
        return 3221225495LL;
      }
    }
    else
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v9, v8, v10) + 24) = a2;
      result = 3223192394LL;
      WdLogGlobalForLineNumber = 657;
    }
  }
  return result;
}

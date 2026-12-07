/*
 * XREFs of ??$AcquireDdiEnumeratorCachedPathInfo@V?$binder2nd@V?$const_mem_fun1_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@PEBV1@@KM_STL@@@KM_STL@@@DMMVIDPNTOPOLOGY@@QEAAJV?$binder2nd@V?$const_mem_fun1_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@PEBV1@@KM_STL@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@H@Z
 * Callers:
 *     ?AcquireNextPathInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAPEBU3@@Z
 *     ?AcquirePathInfo@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIPEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 *     ?AcquirePathInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIPEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateInstance@?$SetEnumerator@U_D3DKMDT_VIDPN_PRESENT_PATH@@@?$Set@VDMMVIDPNPRESENTPATH@@@@SAPEAV12@QEBVDMMVIDPNPRESENTPATH@@@Z
 *     ?GetContentRotationHw@DMMVIDPNPRESENTPATH@@QEBA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@XZ
 *     ?GetMacroVisionTriggerBits@DMMVIDPNPRESENTPATH@@QEBAIXZ
 *     _guard_dispatch_icall
 *     memmove
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::AcquireDdiEnumeratorCachedPathInfo<KM_STL::binder2nd<KM_STL::const_mem_fun1_t<DMMVIDPNPRESENTPATH *,DMMVIDPNTOPOLOGY,DMMVIDPNPRESENTPATH const *>>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        int a4)
{
  bool v8; // zf
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdi
  _QWORD *Instance; // rbx
  _DWORD *v15; // r15
  int ContentRotationHw; // eax
  int v17; // ecx
  int MacroVisionTriggerBits; // eax
  __int64 v19; // rax
  __int128 v20; // xmm0
  __int64 v21; // xmm1_8
  __int64 result; // rax
  SIZE_T v23; // rdi
  PVOID v24; // rax
  PVOID v25; // rsi

  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1926;
  }
  v8 = *(_BYTE *)(a1 + 192) == 0;
  *a3 = 0LL;
  if ( v8 )
  {
    WdLogSingleEntry1(2LL, a1);
    result = 3223192375LL;
    WdLogGlobalForLineNumber = 1936;
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))a2)(a1 + *(int *)(a2 + 8), *(_QWORD *)(a2 + 16));
    v13 = v9;
    if ( v9 )
    {
      Instance = Set<DMMVIDPNPRESENTPATH>::SetEnumerator<_D3DKMDT_VIDPN_PRESENT_PATH>::CreateInstance(v9);
      if ( Instance )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
        v15 = Instance + 2;
        *((_DWORD *)Instance + 7) = *(_DWORD *)(v13 + 112);
        if ( a4 )
        {
          ContentRotationHw = DMMVIDPNPRESENTPATH::GetContentRotationHw((DMMVIDPNPRESENTPATH *)v13);
        }
        else
        {
          ContentRotationHw = *(_DWORD *)(v13 + 116);
        }
        *((_DWORD *)Instance + 9) = ContentRotationHw;
        *((_DWORD *)Instance + 6) = *(_DWORD *)(v13 + 104);
        *v15 = *(_DWORD *)(*(_QWORD *)(v13 + 88) + 24LL);
        *((_DWORD *)Instance + 5) = *(_DWORD *)(*(_QWORD *)(v13 + 96) + 24LL);
        *((_DWORD *)Instance + 20) = *(_DWORD *)(v13 + 164);
        v17 = *(_DWORD *)(v13 + 172);
        *((_DWORD *)Instance + 21) = v17;
        *((_DWORD *)Instance + 87) = *(_DWORD *)(v13 + 168);
        if ( v17 == 2 )
        {
          MacroVisionTriggerBits = DMMVIDPNPRESENTPATH::GetMacroVisionTriggerBits((DMMVIDPNPRESENTPATH *)v13);
        }
        else
        {
          MacroVisionTriggerBits = 0;
        }
        *((_DWORD *)Instance + 22) = MacroVisionTriggerBits;
        if ( Instance == (_QWORD *)-32LL )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 842;
        }
        *((_DWORD *)Instance + 8) = *(_DWORD *)(v13 + 120);
        if ( Instance == (_QWORD *)-40LL )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 849;
        }
        *((_DWORD *)Instance + 10) = *(_DWORD *)(v13 + 124);
        v19 = *(_QWORD *)(v13 + 184);
        if ( v19 )
        {
          v20 = *(_OWORD *)(v19 + 16);
          v21 = *(_QWORD *)(v19 + 32);
        }
        else
        {
          v20 = *(_OWORD *)&g_DefaultGammaRamp.Type;
          v21 = 0LL;
        }
        *((_OWORD *)Instance + 22) = v20;
        Instance[46] = v21;
        if ( !Instance[46] )
        {
          goto LABEL_17;
        }
        v23 = Instance[45];
        v24 = operator new[](v23, 0x4E506456u, POOL_FLAG_PAGED);
        v25 = v24;
        if ( v24 )
        {
          memmove(v24, (const void *)Instance[46], v23);
          Instance[46] = v25;
LABEL_17:
          *a3 = v15;
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
          return 0LL;
        }
        WdLogSingleEntry1(6LL, v23);
        WdLogGlobalForLineNumber = 2029;
      }
      else
      {
        WdLogSingleEntry1(6LL, a1);
        WdLogGlobalForLineNumber = 1972;
      }
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Instance);
      return 3221225495LL;
    }
    else
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v11, v10, v12) + 24) = a2;
      result = 3223192359LL;
      WdLogGlobalForLineNumber = 1953;
    }
  }
  return result;
}

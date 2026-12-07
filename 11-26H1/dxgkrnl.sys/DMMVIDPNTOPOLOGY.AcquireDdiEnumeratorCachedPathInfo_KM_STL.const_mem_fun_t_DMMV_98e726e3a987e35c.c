/*
 * XREFs of ??$AcquireDdiEnumeratorCachedPathInfo@V?$const_mem_fun_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@@KM_STL@@@DMMVIDPNTOPOLOGY@@QEAAJV?$const_mem_fun_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@H@Z
 * Callers:
 *     ?AcquireFirstPathInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateInstance@?$SetEnumerator@U_D3DKMDT_VIDPN_PRESENT_PATH@@@?$Set@VDMMVIDPNPRESENTPATH@@@@SAPEAV12@QEBVDMMVIDPNPRESENTPATH@@@Z
 *     ?GetMacroVisionTriggerBits@DMMVIDPNPRESENTPATH@@QEBAIXZ
 *     _guard_dispatch_icall
 *     memmove
 */

__int64 __fastcall DMMVIDPNTOPOLOGY::AcquireDdiEnumeratorCachedPathInfo<KM_STL::const_mem_fun_t<DMMVIDPNPRESENTPATH *,DMMVIDPNTOPOLOGY>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  bool v6; // zf
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdi
  _QWORD *Instance; // rbx
  _DWORD *v13; // r15
  int v14; // edx
  int v15; // ecx
  int MacroVisionTriggerBits; // eax
  __int64 v17; // rax
  __int128 v18; // xmm0
  __int64 v19; // xmm1_8
  __int64 result; // rax
  SIZE_T v21; // rdi
  PVOID v22; // rax
  PVOID v23; // rsi

  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1926;
  }
  v6 = *(_BYTE *)(a1 + 192) == 0;
  *a3 = 0LL;
  if ( v6 )
  {
    WdLogSingleEntry1(2LL, a1);
    result = 3223192375LL;
    WdLogGlobalForLineNumber = 1936;
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64))a2)(a1 + *(int *)(a2 + 8));
    v11 = v7;
    if ( v7 )
    {
      Instance = Set<DMMVIDPNPRESENTPATH>::SetEnumerator<_D3DKMDT_VIDPN_PRESENT_PATH>::CreateInstance(v7);
      if ( Instance )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
        v13 = Instance + 2;
        *((_DWORD *)Instance + 7) = *(_DWORD *)(v11 + 112);
        v14 = *(_DWORD *)(v11 + 116);
        if ( (unsigned int)(v14 - 254) > 1 && v14 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v11 + 96) + 96LL) + 407LL) )
        {
          v14 = 1;
        }
        *((_DWORD *)Instance + 9) = v14;
        *((_DWORD *)Instance + 6) = *(_DWORD *)(v11 + 104);
        *v13 = *(_DWORD *)(*(_QWORD *)(v11 + 88) + 24LL);
        *((_DWORD *)Instance + 5) = *(_DWORD *)(*(_QWORD *)(v11 + 96) + 24LL);
        *((_DWORD *)Instance + 20) = *(_DWORD *)(v11 + 164);
        v15 = *(_DWORD *)(v11 + 172);
        *((_DWORD *)Instance + 21) = v15;
        *((_DWORD *)Instance + 87) = *(_DWORD *)(v11 + 168);
        if ( v15 == 2 )
        {
          MacroVisionTriggerBits = DMMVIDPNPRESENTPATH::GetMacroVisionTriggerBits((DMMVIDPNPRESENTPATH *)v11);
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
        *((_DWORD *)Instance + 8) = *(_DWORD *)(v11 + 120);
        if ( Instance == (_QWORD *)-40LL )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 849;
        }
        *((_DWORD *)Instance + 10) = *(_DWORD *)(v11 + 124);
        v17 = *(_QWORD *)(v11 + 184);
        if ( v17 )
        {
          v18 = *(_OWORD *)(v17 + 16);
          v19 = *(_QWORD *)(v17 + 32);
        }
        else
        {
          v18 = *(_OWORD *)&g_DefaultGammaRamp.Type;
          v19 = 0LL;
        }
        *((_OWORD *)Instance + 22) = v18;
        Instance[46] = v19;
        if ( !Instance[46] )
        {
          goto LABEL_16;
        }
        v21 = Instance[45];
        v22 = operator new[](v21, 0x4E506456u, POOL_FLAG_PAGED);
        v23 = v22;
        if ( v22 )
        {
          memmove(v22, (const void *)Instance[46], v21);
          Instance[46] = v23;
LABEL_16:
          *a3 = v13;
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
          return 0LL;
        }
        WdLogSingleEntry1(6LL, v21);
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
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v9, v8, v10) + 24) = a2;
      result = 3223192359LL;
      WdLogGlobalForLineNumber = 1953;
    }
  }
  return result;
}

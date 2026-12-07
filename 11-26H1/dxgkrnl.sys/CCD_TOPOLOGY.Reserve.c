/*
 * XREFs of ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 * Callers:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ?_FillPathsActiveFlags@CCD_TOPOLOGY@@AEAAJXZ
 *     ?_GetOverflowTopology@CCD_RECENT_TOPOLOGY_RETRIEVER@@AEAAPEAVCCD_TOPOLOGY@@G@Z
 *     ?_LoadTopologyDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 *     ?AddActiveNonDesktopPathsToTopology@CCD_TOPOLOGY@@AEAAJPEAV1@_N@Z
 *     ?ApplyTopology@CCD_TOPOLOGY@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?ApplyTopologyWorker@CCD_TOPOLOGY@@AEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Augment@CDS_JOURNAL@@QEAAJPEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?CopyInheritScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?DisableDWMVirtualModeOnVidPnSource@@YAJII@Z
 *     ?DxgkGetMonitorHash@@YAJU_LUID@@IPEAIPEAUD3DKMT_HASH@@@Z
 *     ?EnumerateFunctionalModesWorker@CCD_TOPOLOGY@@AEAAJIKAEAVCCD_MODE_RESULT_SET@@@Z
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 *     ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 *     ?GetRequestedPathsModality@@YAJI_NAEAUQDC_CONTEXT@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 *     ?HandleMonitorArrival@@YAJPEAUMONITORSCOUNT_CALLBACK_CONTEXT@@AEBU_LUID@@IW4MONITOR_EVENT@@_KPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?RetrieveActiveTopologyNoRetryNeeded@CCD_BTL@@SAJ_N00PEAVCCD_TOPOLOGY@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     memmove
 *     memset
 */

__int64 __fastcall CCD_TOPOLOGY::Reserve(CCD_TOPOLOGY *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v5; // rsi
  unsigned __int16 v6; // si
  _OWORD *v7; // rdi
  _OWORD *v8; // rcx
  _OWORD *v9; // rax
  __int64 v10; // r8
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  _QWORD *v24; // rcx
  __int64 v25; // rax
  unsigned __int16 v26; // ax
  __int64 v27; // rax
  unsigned __int16 v28; // dx
  __int64 v29; // rax
  _OWORD *v30; // rax
  _OWORD *v31; // rcx
  __int64 v32; // r8
  __int128 v33; // xmm1
  _BYTE v34[408]; // [rsp+20h] [rbp-198h] BYREF

  v3 = (unsigned __int16)a2;
  if ( *((_BYTE *)this + 72) )
  {
    v5 = *((_QWORD *)this + 8);
    if ( v5 )
    {
      v6 = *(_WORD *)(v5 + 22);
    }
    else
    {
      v6 = 0;
    }
    if ( v6 < (unsigned __int16)a2
      && (v7 = operator new[](296 * ((unsigned __int16)a2 - 1LL) + 352, 0x63644356u, POOL_FLAG_PAGED)) != 0LL )
    {
      if ( v6 )
      {
        v30 = (_OWORD *)*((_QWORD *)this + 8);
        v31 = v7;
        v32 = 2LL;
        do
        {
          *v31 = *v30;
          v31[1] = v30[1];
          v31[2] = v30[2];
          v31[3] = v30[3];
          v31[4] = v30[4];
          v31[5] = v30[5];
          v31[6] = v30[6];
          v33 = v30[7];
          v30 += 8;
          v31[7] = v33;
          v31 += 8;
          --v32;
        }
        while ( v32 );
        *v31 = *v30;
        v31[1] = v30[1];
        v31[2] = v30[2];
        v31[3] = v30[3];
        v31[4] = v30[4];
        v31[5] = v30[5];
        memmove(v7 + 22, (const void *)(*((_QWORD *)this + 8) + 352LL), 296LL * v6 - 296);
      }
      else
      {
        memset(v34, 0, 0x160uLL);
        v8 = v34;
        v9 = v7;
        v10 = 2LL;
        do
        {
          v11 = v8[1];
          *v9 = *v8;
          v12 = v8[2];
          v9[1] = v11;
          v13 = v8[3];
          v9[2] = v12;
          v14 = v8[4];
          v9[3] = v13;
          v15 = v8[5];
          v9[4] = v14;
          v16 = v8[6];
          v9[5] = v15;
          v17 = v8[7];
          v8 += 8;
          v9[6] = v16;
          v9[7] = v17;
          v9 += 8;
          --v10;
        }
        while ( v10 );
        v18 = v8[1];
        *v9 = *v8;
        v19 = v8[2];
        v9[1] = v18;
        v20 = v8[3];
        v9[2] = v19;
        v21 = v8[4];
        v9[3] = v20;
        v22 = v8[5];
        v9[4] = v21;
        v9[5] = v22;
        *((_DWORD *)v7 + 10) = 0;
        *((_QWORD *)v7 + 6) = 0LL;
      }
      *((_WORD *)v7 + 11) = v3;
      memset((char *)v7 + 296 * v6 + 56, 0, 296 * (v3 - v6));
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 8));
      *((_QWORD *)this + 8) = v7;
      return *((unsigned __int16 *)v7 + 11);
    }
    else
    {
      return v6;
    }
  }
  else
  {
    v24 = (_QWORD *)WdLogNewEntry5_WdTrace(this, a2, a3);
    v24[3] = this;
    v24[4] = *((_QWORD *)this + 8);
    v25 = *((_QWORD *)this + 8);
    if ( v25 )
    {
      v26 = *(_WORD *)(v25 + 20);
    }
    else
    {
      v26 = 0;
    }
    v24[5] = v26;
    v27 = *((_QWORD *)this + 8);
    if ( v27 )
    {
      v28 = *(_WORD *)(v27 + 22);
    }
    else
    {
      v28 = 0;
    }
    v24[6] = v28;
    v24[7] = v3;
    v29 = *((_QWORD *)this + 8);
    WdLogGlobalForLineNumber = 198;
    if ( v29 )
    {
      return *(unsigned __int16 *)(v29 + 22);
    }
    else
    {
      return 0LL;
    }
  }
}

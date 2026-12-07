/*
 * XREFs of ?UpdateOneCddPrimaryPrivateDriverData@ADAPTER_DISPLAY@@QEAAXIPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DdiGetStandardAllocationDriverData@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::UpdateOneCddPrimaryPrivateDriverData(
        ADAPTER_DISPLAY *this,
        unsigned int a2,
        struct DXGADAPTER *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // r8
  const wchar_t *v11; // r9
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  UINT v15; // eax
  ADAPTER_RENDER *v16; // rcx
  _DXGKARG_GETSTANDARDALLOCATIONDRIVERDATA v17; // [rsp+50h] [rbp-59h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v18; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v19[24]; // [rsp+B0h] [rbp+7h] BYREF

  v5 = *((_QWORD *)this + 16);
  v6 = 4024LL * a2;
  v8 = *(_QWORD *)(v6 + v5 + 88);
  if ( v8 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(v8 + 40) + 56LL);
    if ( !*(_DWORD *)(v6 + v5 + 992) )
    {
LABEL_3:
      *(_DWORD *)(v9 + 12) |= 4u;
      return;
    }
    if ( !*((_QWORD *)a3 + 405) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8210;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pRenderAdapter->IsRenderAdapter()",
        8210LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (*(_DWORD *)(v9 + 12) & 4) == 0 )
    {
      memset(&v18, 0, sizeof(v18));
      v18.hAllocation = *(HANDLE *)(*(_QWORD *)(v8 + 48) + 16LL);
      if ( (int)ADAPTER_RENDER::DdiDescribeAllocation(*((ADAPTER_RENDER **)a3 + 405), &v18, (__int64)a3) < 0 )
      {
        WdLogSingleEntry1(2LL, v8);
        v11 = L"Failed to get primary allocation description, marking Cdd primary 0x%I64x as having invalid PrivateDriverData";
        WdLogGlobalForLineNumber = 8229;
LABEL_9:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, v8, 0LL, 0LL, 0LL, 0LL);
        goto LABEL_3;
      }
      v12 = *((_QWORD *)this + 16);
      if ( v18.PrivateDriverFormatAttribute != *(_DWORD *)(v6 + v12 + 1044) )
      {
        *(_QWORD *)&v19[16] = 0LL;
        *((_DWORD *)&v17.StandardAllocationType + 1) = 0;
        v17.StandardAllocationType = D3DKMDT_STANDARDALLOCATION_SHAREDPRIMARYSURFACE;
        v17.pCreateSharedPrimarySurfaceData = (D3DKMDT_SHAREDPRIMARYSURFACEDATA *)v19;
        *(_OWORD *)v19 = 0LL;
        memset(&v17.pAllocationPrivateDriverData, 0, 32);
        *(_QWORD *)v19 = *(_QWORD *)(v6 + v12 + 992);
        *(_QWORD *)&v19[12] = *(_QWORD *)(v6 + v12 + 1008);
        v13 = *(_DWORD *)(v6 + v12 + 1000);
        v14 = *(_QWORD *)(v8 + 48);
        *(_DWORD *)&v19[8] = v13;
        *(_DWORD *)&v19[20] = a2;
        v17.pAllocationPrivateDriverData = *(void **)(v14 + 32);
        v15 = *(_DWORD *)(v14 + 40);
        v16 = (ADAPTER_RENDER *)*((_QWORD *)a3 + 405);
        v17.AllocationPrivateDriverDataSize = v15;
        v17.pResourcePrivateDriverData = *(void **)(v9 + 120);
        v17.ResourcePrivateDriverDataSize = *(_DWORD *)(v9 + 128);
        if ( (int)ADAPTER_RENDER::DdiGetStandardAllocationDriverData(v16, &v17, v10) < 0 )
        {
          WdLogSingleEntry1(2LL, v8);
          v11 = L"Failed to get private driver data for primary, marking Cdd primary 0x%I64x as having invalid PrivateDriverData";
          WdLogGlobalForLineNumber = 8292;
          goto LABEL_9;
        }
        *(_DWORD *)(v6 + *((_QWORD *)this + 16) + 1044) = v18.PrivateDriverFormatAttribute;
      }
    }
  }
}

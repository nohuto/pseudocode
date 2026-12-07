/*
 * XREFs of ?DmmEnablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IEPEAVCOREDEVICEACCESS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?EnsureGdiOutput@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@PEAE2PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkDisplayOnOff
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DmmHandleSetTimingsResult@@YAXPEAXPEAU_DMM_SET_TIMING_RESULT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DmmResetModeState@@YAJQEAXK@Z
 *     ?FillFailedStatus@@YAXPEAUD3DKMT_VIDPN_SOURCE_MASKS@@J@Z
 *     ?GetCddDisplayMode@ADAPTER_DISPLAY@@QEBAAEBU_D3DKMT_DISPLAYMODE@@I@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetDisplayedPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@I@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?UsingDelayCreateCddAllocation@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall DmmEnablePathsFromVidPnSource(
        struct DXGDEVICE *a1,
        unsigned int a2,
        char a3,
        struct COREDEVICEACCESS *a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a5)
{
  __int64 v6; // rsi
  __int64 v9; // rdi
  __int64 v10; // r8
  VIDPN_MGR *v11; // rbx
  int v12; // edx
  const struct _D3DKMT_DISPLAYMODE *CddDisplayMode; // rax
  int CddAllocations; // eax
  __int64 v16; // rdx
  _BYTE v17[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v19[68]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = a2;
  memset(v19, 0, 0x104uLL);
  v9 = *((_QWORD *)a1 + 237);
  v17[0] = 0;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v9) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 14021;
  }
  if ( !*(_QWORD *)(v9 + 3240) || a3 )
  {
    ADAPTER_DISPLAY::GetCddPrimaryAllocation(*(ADAPTER_DISPLAY **)(v9 + 3232), v6, 0);
  }
  else
  {
    ADAPTER_DISPLAY::GetDisplayedPrimaryAllocation(*(ADAPTER_DISPLAY **)(v9 + 3232), v6);
  }
  if ( DXGADAPTER::UsingDelayCreateCddAllocation((DXGADAPTER *)v9)
    || v10 && (*(_DWORD *)(v10 + 4) & 0x10) == 0 && *(_QWORD *)(v10 + 16) )
  {
    goto LABEL_6;
  }
  CddDisplayMode = ADAPTER_DISPLAY::GetCddDisplayMode(*(ADAPTER_DISPLAY **)(v9 + 3232), v6);
  if ( !CddDisplayMode->Width || !CddDisplayMode->Height )
  {
    WdLogSingleEntry2(3LL, v6, v9);
    WdLogGlobalForLineNumber = 14060;
    return 0LL;
  }
  CddAllocations = ADAPTER_DISPLAY::CreateCddAllocations(*(ADAPTER_DISPLAY **)(v9 + 3232), a1, v6, CddDisplayMode, a4);
  if ( CddAllocations >= 0 )
  {
LABEL_6:
    v11 = *(VIDPN_MGR **)(*(_QWORD *)(v9 + 3232) + 104LL);
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v18, (__int64)v11);
    WdLogSingleEntry2(7LL, v6, (__int64)v11);
    v19[8] = 1 << v6;
    WdLogGlobalForLineNumber = 14100;
    v12 = VIDPN_MGR::SetTimingsFromVidPn(v11, 0, 5, 0LL, (struct D3DKMT_VIDPN_SOURCE_MASKS *)v19, v17, 0, 0LL, 0LL);
    if ( v12 < 0 )
    {
      v19[21] = -1;
      FillFailedStatus((struct D3DKMT_VIDPN_SOURCE_MASKS *)v19, v12);
      WdLogSingleEntry4(2LL, v6, *(int *)(v9 + 416), *(unsigned int *)(v9 + 412), v16);
      WdLogGlobalForLineNumber = 14120;
    }
    if ( v19[21] )
    {
      v17[0] |= 2u;
      if ( (int)DmmResetModeState((PERESOURCE *)v9, v19[21]) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 14131;
      }
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v18 + 40));
  }
  else
  {
    WdLogSingleEntry3(2LL, v6, v9, CddAllocations);
    v17[0] |= 2u;
    WdLogGlobalForLineNumber = 14075;
  }
  DmmHandleSetTimingsResult((DXGADAPTER ***)v9, (struct _DMM_SET_TIMING_RESULT *)v17, a5);
  return 0LL;
}

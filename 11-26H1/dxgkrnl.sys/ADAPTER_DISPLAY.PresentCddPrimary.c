/*
 * XREFs of ?PresentCddPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?DxgkpDelayPresentCddPrimary@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 *     ?PresentCddShadowBuffer@@YAJPEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@I@Z
 *     DxgkGetSharedPrimaryHandle
 * Callees:
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?GetCddDisplayMode@ADAPTER_DISPLAY@@QEBAAEBU_D3DKMT_DISPLAYMODE@@I@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?VidMmGetPinnedAllocationInfo@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAIPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?VidSchSetVidPnSourceAddressWithMultiPlaneOverlay3@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@PEAU_DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall ADAPTER_DISPLAY::PresentCddPrimary(
        PERESOURCE **this,
        struct DXGCONTEXT *a2,
        unsigned int a3,
        struct COREDEVICEACCESS *a4)
{
  __int64 v5; // rdi
  int v8; // eax
  __int64 v9; // r14
  struct DXGADAPTERALLOCATION *CddPrimaryAllocation; // r14
  __int64 v12; // r8
  struct VIDMM_MULTI_GLOBAL_ALLOC *v13; // r8
  PERESOURCE *v14; // rax
  VIDSCH_EXPORT **v15; // rbx
  const struct _D3DKMT_DISPLAYMODE *CddDisplayMode; // rax
  UINT Height; // edx
  int v18; // eax
  const wchar_t *v19; // r9
  int v20; // eax
  union _LARGE_INTEGER *v21; // [rsp+20h] [rbp-E0h]
  unsigned __int64 *v22; // [rsp+28h] [rbp-D8h]
  _QWORD *v23; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v24; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v25[2]; // [rsp+60h] [rbp-A0h] BYREF
  union _LARGE_INTEGER v26[2]; // [rsp+70h] [rbp-90h] BYREF
  _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-50h]
  _QWORD v29[18]; // [rsp+C0h] [rbp-40h] BYREF

  v5 = a3;
  if ( DXGADAPTER::IsCoreResourceExclusiveOwner(this[2]) )
  {
    goto LABEL_19;
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1704;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pCoreAccess != NULL", 1704LL, 0LL, 0LL, 0LL, 0LL);
  }
  COREDEVICEACCESS::Release(a4);
  v8 = COREDEVICEACCESS::AcquireExclusive((__int64)a4, 1);
  v9 = v8;
  if ( v8 >= 0 )
  {
LABEL_19:
    if ( !(unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive((ADAPTER_DISPLAY *)this, v5) )
    {
      WdLogSingleEntry3(2LL, v5, (__int64)this[2], -1071775738LL);
      v22 = (unsigned __int64 *)this[2];
      WdLogGlobalForLineNumber = 1722;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Cannot present CDD primary on an inactive source 0x%I64x on adapter 0x%I64x (status = 0x%I64x)",
        v5,
        (__int64)v22,
        -1071775738LL,
        0LL,
        0LL);
      return 3223191558LL;
    }
    CddPrimaryAllocation = ADAPTER_DISPLAY::GetCddPrimaryAllocation((ADAPTER_DISPLAY *)this, v5, 0);
    if ( CddPrimaryAllocation )
    {
      if ( !DXGADAPTER::IsFullWDDMAdapter((DXGADAPTER *)this[2]) )
      {
        goto LABEL_13;
      }
      DXGDEVICE::FlushScheduler(*((_QWORD **)a2 + 2), 1, 0xFFFFFFFD, 0);
      v13 = (struct VIDMM_MULTI_GLOBAL_ALLOC *)*((_QWORD *)CddPrimaryAllocation + 1);
      v23 = v25;
      v25[0] = *((_QWORD *)a2 + 23);
      v25[1] = *((_QWORD *)CddPrimaryAllocation + 2);
      v14 = this[2];
      *(_OWORD *)&v26[0].LowPart = 0LL;
      v15 = (VIDSCH_EXPORT **)v14[405];
      VIDMM_EXPORT::VidMmGetPinnedAllocationInfo(v15[95], v15[96], v13, (unsigned int *)v26, &v26[1], 0LL);
      memset(v29, 0, sizeof(v29));
      LODWORD(v29[2]) = 3;
      v24 = v29;
      HIDWORD(v29[3]) = 1;
      v29[4] = &v23;
      CddDisplayMode = ADAPTER_DISPLAY::GetCddDisplayMode((ADAPTER_DISPLAY *)this, v5);
      *(_QWORD *)((char *)&v29[7] + 4) = 0LL;
      HIDWORD(v29[8]) = CddDisplayMode->Width;
      Height = CddDisplayMode->Height;
      *(_OWORD *)&v27.VidPnSourceId = 0LL;
      v28 = 0LL;
      memset(&v27.pPostComposition, 0, 24);
      v27.ppPlanes = (DXGK_MULTIPLANE_OVERLAY_PLANE3 **)&v24;
      LODWORD(v29[9]) = Height;
      *(_QWORD *)((char *)&v29[11] + 4) = 0LL;
      HIDWORD(v29[12]) = HIDWORD(v29[8]);
      v29[13] = Height | 0x100000000LL;
      *(_QWORD *)((char *)&v29[9] + 4) = 0LL;
      HIDWORD(v29[10]) = HIDWORD(v29[8]);
      LODWORD(v29[11]) = Height;
      v27.VidPnSourceId = v5;
      v27.PlaneCount = 1;
      v18 = VIDSCH_EXPORT::VidSchSetVidPnSourceAddressWithMultiPlaneOverlay3(v15[92], v15[93], &v27);
      v9 = v18;
      if ( v18 < 0 )
      {
        WdLogSingleEntry3(2LL, v5, (__int64)this[2], v18);
        v19 = L"Failed to set CDD primary on source 0x%I64x on adapter 0x%I64x via MPO3 (status = 0x%I64x)";
        WdLogGlobalForLineNumber = 1777;
      }
      else
      {
LABEL_13:
        LOBYTE(v12) = 1;
        v20 = ADAPTER_DISPLAY::SetVidPnSourceVisibility((ADAPTER_DISPLAY *)this, v5, v12, 32, 1u);
        v9 = v20;
        if ( v20 >= 0 )
        {
          return (unsigned int)v9;
        }
        WdLogSingleEntry3(2LL, v5, (__int64)this[2], v20);
        v19 = L"Failed to turn visibility on source 0x%I64x on adapter 0x%I64x via MPO3 (status = 0x%I64x)";
        WdLogGlobalForLineNumber = 1791;
      }
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, v5, (__int64)this[2], v9, 0LL, 0LL);
      return (unsigned int)v9;
    }
    LODWORD(v9) = -1073741811;
  }
  else
  {
    WdLogSingleEntry2(2LL, (__int64)this[2], v8);
    v21 = (union _LARGE_INTEGER *)this[2];
    WdLogGlobalForLineNumber = 1711;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire device core access exclusive on adapter 0x%I64x (Status = 0x%I64x).",
      (__int64)v21,
      v9,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v9;
}

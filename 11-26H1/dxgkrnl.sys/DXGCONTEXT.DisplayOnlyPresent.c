/*
 * XREFs of ?DisplayOnlyPresent@DXGCONTEXT@@QEAAJPEAU_D3DKMT_PRESENT@@PEAVDXGALLOCATION@@IPEAU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callees:
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DisableOverlayPlanes@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?PresentDisplayOnly@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAUtagRECT@@@Z
 *     ?SetDisplayedPrimary@DXGDEVICE@@QEAAXIPEBVDXGALLOCATION@@IE@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGCONTEXT::DisplayOnlyPresent(
        DXGCONTEXT *this,
        struct _D3DKMT_PRESENT *a2,
        struct DXGALLOCATION *a3,
        unsigned int a4,
        struct _DXGKARG_PRESENT *a5,
        struct COREDEVICEACCESS *a6)
{
  __int64 v6; // rax
  unsigned int v9; // edx
  __int64 result; // rax
  __int128 v13; // xmm0
  __int64 v14; // rax
  void *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // rax
  int v21; // ecx
  D3DDDIFORMAT Format; // eax
  __int64 v23; // rax
  int v24; // r14d
  __int64 v25; // r8
  __int64 v26; // rcx
  struct _DXGKARG_DESCRIBEALLOCATION v27; // [rsp+50h] [rbp-89h] BYREF
  __int128 v28; // [rsp+80h] [rbp-59h]
  struct tagRECT v29; // [rsp+D0h] [rbp-9h] BYREF

  v6 = *((_QWORD *)a3 + 6);
  v29 = 0LL;
  v9 = *(_DWORD *)(v6 + 4);
  if ( (v9 & 0x10) != 0 )
  {
    WdLogSingleEntry3(4LL, -1071775482LL, (__int64)this, (__int64)a3);
    result = 3223191814LL;
    WdLogGlobalForLineNumber = 1285;
    return result;
  }
  v13 = *(_OWORD *)ADAPTER_DISPLAY::GetDisplayModeInfo(
                     *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3232LL),
                     (v9 >> 6) & 0xF);
  v14 = *((_QWORD *)a3 + 6);
  v27.Flags.Value = 1;
  memset(&v27, 0, 40);
  v27.Rotation = -1;
  v15 = *(void **)(v14 + 16);
  v16 = *((_QWORD *)this + 2);
  v27.hAllocation = v15;
  v28 = v13;
  v18 = ADAPTER_RENDER::DdiDescribeAllocation(
          *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(v16 + 16) + 16LL) + 3240LL),
          &v27,
          v17);
  if ( v18 < 0 )
  {
    v19 = v18;
    WdLogSingleEntry5(
      2LL,
      v18,
      (__int64)this,
      *((unsigned int *)a3 + 4),
      (__int64)a3,
      (*(_DWORD *)(*((_QWORD *)a3 + 6) + 4LL) >> 6) & 0xF);
    v20 = *((_QWORD *)a3 + 6);
    WdLogGlobalForLineNumber = 1307;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x 0x%I64x",
      v19,
      (__int64)this,
      *((unsigned int *)a3 + 4),
      (__int64)a3,
      ((unsigned __int64)*(unsigned int *)(v20 + 4) >> 6) & 0xF);
    return 3221225485LL;
  }
  if ( *(_QWORD *)&v27.Width != (_QWORD)v28 )
  {
    WdLogSingleEntry3(4LL, -1071775482LL, (__int64)this, (__int64)a3);
    WdLogGlobalForLineNumber = 1316;
    return 3223191557LL;
  }
  v21 = 22;
  Format = D3DDDIFMT_X8R8G8B8;
  if ( v27.Format != D3DDDIFMT_A8R8G8B8 )
  {
    Format = v27.Format;
  }
  if ( DWORD2(v28) != 21 )
  {
    v21 = DWORD2(v28);
  }
  if ( Format != v21 )
  {
    WdLogSingleEntry3(4LL, -1071775482LL, (__int64)this, (__int64)a3);
    WdLogGlobalForLineNumber = 1324;
    return 3223191557LL;
  }
  v23 = *((_QWORD *)this + 2);
  v29.right = v27.Width;
  v29.bottom = v27.Height;
  v24 = ADAPTER_DISPLAY::PresentDisplayOnly(
          *(ADAPTER_DISPLAY **)(*(_QWORD *)(v23 + 1896) + 3232LL),
          this,
          a4,
          a2,
          a5,
          a6,
          &v29);
  if ( v24 >= 0 && (a2->Flags.Value & 4) != 0 )
  {
    v25 = *((_QWORD *)this + 2);
    v26 = *(_QWORD *)(v25 + 1896);
    if ( v26 == *(_QWORD *)(*(_QWORD *)(v25 + 16) + 16LL) )
    {
      ADAPTER_DISPLAY::DisableOverlayPlanes(*(ADAPTER_DISPLAY **)(v26 + 3232), a4);
    }
    DXGDEVICE::SetDisplayedPrimary(*((struct _KTHREAD ***)this + 2), a4, a3, 0, 1u);
  }
  return (unsigned int)v24;
}

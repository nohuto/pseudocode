/*
 * XREFs of ?UpdateDodFrontBuffer@DXGDEVICE@@QEAAJPEAVDXGALLOCATION@@@Z
 * Callers:
 *     ?Unlock2@DXGDEVICE@@QEAAJPEAVDXGALLOCATION@@H@Z
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     DxgkUnlock2Internal
 * Callees:
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DxgkpGetDodPrimaryInfo@@YAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@PEAU_D3DKMT_KMDOD_ESCAPE@@@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?IsVSyncAvailable@DXGDEVICE@@QEAAEI@Z
 *     ?PresentDisplayOnlyCdd@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_PRESENT_DISPLAYONLY@@@Z
 *     ?VidMmBeginCPUAccess@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@KKIPEAPEAX@Z
 *     ?VidMmEndCPUAccess@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@KK@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGDEVICE::UpdateDodFrontBuffer(ADAPTER_RENDER **this, struct DXGALLOCATION *a2)
{
  unsigned int v4; // edx
  __int64 result; // rax
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rdx
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  __int128 v14; // xmm2
  __int128 v15; // xmm0
  __int64 v16; // rax
  int v17; // ecx
  D3DDDIFORMAT Format; // eax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rax
  LONG v22; // eax
  ADAPTER_RENDER *v23; // rcx
  __int64 v24; // [rsp+38h] [rbp-C8h]
  struct _DXGKARG_DESCRIBEALLOCATION v25; // [rsp+50h] [rbp-B0h] BYREF
  _DXGKARG_PRESENT_DISPLAYONLY v26; // [rsp+80h] [rbp-80h] BYREF
  __int128 v27; // [rsp+C0h] [rbp-40h]
  __int128 v28; // [rsp+D0h] [rbp-30h]
  _DWORD v29[20]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v30; // [rsp+160h] [rbp+60h] BYREF

  v4 = *(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL);
  if ( (v4 & 0x10) != 0 )
  {
    WdLogSingleEntry3(4LL, -1071775482LL, (__int64)this, (__int64)a2);
    result = 3223191814LL;
    WdLogGlobalForLineNumber = 436;
    return result;
  }
  if ( !DXGDEVICE::IsVSyncAvailable((DXGDEVICE *)this, (v4 >> 6) & 0xF) )
  {
    WdLogSingleEntry3(4LL, 0LL, (__int64)this, (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 6) & 0xF);
    result = 0LL;
    WdLogGlobalForLineNumber = 445;
    return result;
  }
  memset(v29, 0, sizeof(v29));
  DxgkpGetDodPrimaryInfo((struct DXGDEVICE *)this, a2, (struct _D3DKMT_KMDOD_ESCAPE *)v29);
  if ( !v29[8] )
  {
    v7 = -1073741811;
    WdLogSingleEntry4(2LL, -1073741811LL, (__int64)this, (__int64)a2, *((unsigned int *)a2 + 4));
    v24 = *((unsigned int *)a2 + 4);
    WdLogGlobalForLineNumber = 462;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: DxgkpGetDodPrimaryInfo failed for front buffer 0x%I64x 0x%I64x",
      -1073741811LL,
      (__int64)this,
      (__int64)a2,
      v24,
      0LL);
    return v7;
  }
  v8 = *((_QWORD *)a2 + 6);
  v25.Flags.Value = 1;
  memset(&v25, 0, 40);
  v25.Rotation = -1;
  v25.hAllocation = *(HANDLE *)(v8 + 16);
  v9 = ADAPTER_RENDER::DdiDescribeAllocation(this[2], &v25, v6);
  v10 = v9;
  if ( v9 < 0 )
  {
    WdLogSingleEntry5(
      2LL,
      v9,
      (__int64)this,
      (__int64)a2,
      (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 6) & 0xF,
      *((unsigned int *)a2 + 4));
    v11 = *((_QWORD *)a2 + 6);
    v12 = *((unsigned int *)a2 + 4);
    WdLogGlobalForLineNumber = 480;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Device 0x%I64x: DdiDescribeAllocation failed for front buffer 0x%I64x 0x%I64x 0x%I64x",
      v10,
      (__int64)this,
      (__int64)a2,
      (*(_DWORD *)(v11 + 4) >> 6) & 0xF,
      v12);
    return (unsigned int)v10;
  }
  DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(
                      *((ADAPTER_DISPLAY **)this[237] + 404),
                      (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 6) & 0xF);
  v14 = *(_OWORD *)DisplayModeInfo;
  v15 = *((_OWORD *)DisplayModeInfo + 1);
  v16 = *(_QWORD *)DisplayModeInfo;
  v27 = v14;
  v28 = v15;
  if ( *(_QWORD *)&v25.Width != v16 || v25.Rotation != -1 && v25.Rotation != HIDWORD(v28) )
  {
    WdLogSingleEntry3(4LL, -1071775482LL, (__int64)this, (__int64)a2);
    WdLogGlobalForLineNumber = 498;
    return 3223191557LL;
  }
  v17 = 22;
  Format = D3DDDIFMT_X8R8G8B8;
  if ( v25.Format != D3DDDIFMT_A8R8G8B8 )
  {
    Format = v25.Format;
  }
  if ( DWORD2(v27) != 21 )
  {
    v17 = DWORD2(v27);
  }
  if ( Format == v17 )
  {
    memset(&v26, 0, sizeof(v26));
    v19 = VIDMM_EXPORT::VidMmBeginCPUAccess(
            *((VIDMM_EXPORT **)this[2] + 95),
            *((struct VIDMM_GLOBAL **)this[2] + 96),
            *((struct VIDMM_MULTI_ALLOC **)a2 + 3),
            *((_DWORD *)a2 + 4) & 0x3F,
            2u,
            0,
            &v26.pSource);
    v10 = v19;
    if ( v19 < 0 )
    {
      WdLogSingleEntry4(2LL, v19, (__int64)this, (__int64)a2, *((unsigned int *)a2 + 4));
      v20 = *((unsigned int *)a2 + 4);
      WdLogGlobalForLineNumber = 527;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ret = 0x%I64x Device 0x%I64x: VidMmBeginCPUAccess failed for front buffer 0x%I64x 0x%I64x 0x%I64x",
        v10,
        (__int64)this,
        (__int64)a2,
        v20,
        0LL);
      return (unsigned int)v10;
    }
    v21 = *((_QWORD *)a2 + 6);
    v30 = 0LL;
    v26.VidPnSourceId = (*(_DWORD *)(v21 + 4) >> 6) & 0xF;
    if ( v25.Format != D3DDDIFMT_A8R8G8B8 && v25.Format != D3DDDIFMT_X8R8G8B8 )
    {
      v7 = -1073741811;
      WdLogSingleEntry4(2LL, -1073741811LL, (__int64)this, (__int64)a2, v25.Format);
      WdLogGlobalForLineNumber = 546;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ret = 0x%I64x Device 0x%I64x: front buffer's format is not supported 0x%I64x 0x%I64x",
        -1073741811LL,
        (__int64)this,
        (__int64)a2,
        v25.Format,
        0LL);
      return v7;
    }
    v26.BytesPerPixel = 4;
    if ( HIDWORD(v28) != 1 )
    {
      if ( HIDWORD(v28) == 2 )
      {
LABEL_29:
        *((_QWORD *)&v30 + 1) = __PAIR64__(v25.Width, v25.Height);
        v22 = v29[9];
LABEL_31:
        v26.Pitch = v22;
        goto LABEL_32;
      }
      if ( HIDWORD(v28) != 3 )
      {
        if ( HIDWORD(v28) != 4 )
        {
LABEL_32:
          if ( HIDWORD(v28) != 1 )
          {
            v26.Flags.Value |= 1u;
          }
          v23 = this[237];
          v26.NumDirtyRects = 1;
          v26.pDirtyRect = (RECT *)&v30;
          v7 = ADAPTER_DISPLAY::PresentDisplayOnlyCdd(*((ADAPTER_DISPLAY **)v23 + 404), &v26);
          VIDMM_EXPORT::VidMmEndCPUAccess(
            *((VIDMM_EXPORT **)this[2] + 95),
            *((struct VIDMM_GLOBAL **)this[2] + 96),
            *((struct VIDMM_MULTI_ALLOC **)a2 + 3),
            *((_DWORD *)a2 + 4) & 0x3F);
          return v7;
        }
        goto LABEL_29;
      }
    }
    *((_QWORD *)&v30 + 1) = *(_QWORD *)&v25.Width;
    v22 = v29[8];
    goto LABEL_31;
  }
  WdLogSingleEntry3(4LL, -1071775482LL, (__int64)this, (__int64)a2);
  WdLogGlobalForLineNumber = 508;
  return 3223191557LL;
}

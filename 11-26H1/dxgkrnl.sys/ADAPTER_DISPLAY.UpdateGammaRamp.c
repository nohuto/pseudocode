/*
 * XREFs of ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 * Callers:
 *     ?AcquireVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@PEBW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@PEBIIU_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@@Z
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?ReleasePendingVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?ReleaseSharedVidPnSourceOwner@ADAPTER_DISPLAY@@AEAAEPEAVDXGDEVICE@@I@Z
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@@Z
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@I@Z
 *     ?UpdateModeWithPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAVDXGADAPTERALLOCATION@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AdjustFullscreenGammaRamp@ADAPTER_DISPLAY@@QEAAJPEBUDXGK_GAMMA_RAMP@@PEAU2@PEAUDXGK_GAMMA_ADJUSTMENT@@@Z
 *     ?DmmEnumClientVidPnPathTargetsFromSource@@YAJQEAXI_KQEAI@Z
 *     ?DmmUpdateGammaRampOnVidPnSource@@YAJQEAXIPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJW4_D3DDDI_GAMMARAMP_TYPE@@PEBX@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?MonitorNotifyDXGIGammaRampChange@@YAJPEAXI@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?ResumeScheduler@ADAPTER_RENDER@@QEAAXEE@Z
 *     ?SuspendScheduler@ADAPTER_RENDER@@QEAAJEE@Z
 *     ColorSpaceTransformInitIdentityTransform
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::UpdateGammaRamp(DXGADAPTER **this, unsigned int a2)
{
  __int64 v2; // r12
  DXGADAPTER *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  _WORD *v7; // rdi
  char v8; // r14
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rsi
  __int64 v13; // r8
  unsigned int v14; // r15d
  struct DXGK_GAMMA_ADJUSTMENT *v15; // r15
  int v16; // eax
  __int64 v17; // r14
  _WORD *v18; // rax
  int inited; // eax
  ADAPTER_DISPLAY *v20; // rcx
  unsigned int v21; // [rsp+A0h] [rbp+8h] BYREF

  v2 = a2;
  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner((ADAPTER_DISPLAY *)this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7654;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 7654LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)this[2] + 640) )
  {
    v4 = this[16];
    v5 = 4024 * v2;
    if ( *((_DWORD *)v4 + 1006 * v2 + 184) == 1 && (v6 = *(_QWORD *)((char *)v4 + v5 + 744)) != 0
      || (v6 = *(_QWORD *)((char *)v4 + v5 + 728), v7 = 0LL, v6) )
    {
      v15 = *(struct DXGK_GAMMA_ADJUSTMENT **)(v6 + 8 * v2 + 1704);
      v7 = *(_WORD **)(v6 + 8 * v2 + 1576);
      if ( v15 )
      {
        v17 = *(_QWORD *)(v6 + 8 * v2 + 1576);
        if ( v7 && *((_DWORD *)v7 + 4) == 1 )
        {
          v17 = 0LL;
        }
        v18 = operator new(0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
        v7 = v18;
        if ( !v18 )
        {
          WdLogSingleEntry1(6LL, v6);
          WdLogGlobalForLineNumber = 7703;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Device 0x%I64x: Unable to allocate gamma ramp.",
            v6,
            0LL,
            0LL,
            0LL,
            0LL);
          LODWORD(v11) = -1073741801;
          return (unsigned int)v11;
        }
        v18[20] = 0;
        *(_QWORD *)v18 = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
        *(_QWORD *)v18 = &DXGK_GAMMA_RAMP::`vftable';
        *((_DWORD *)v18 + 2) = 1;
        *((_DWORD *)v18 + 4) = 1;
        *((_QWORD *)v18 + 3) = 0LL;
        *((_QWORD *)v18 + 4) = 0LL;
        if ( v17 )
        {
          inited = DXGK_GAMMA_RAMP::Initialize(
                     (DXGK_GAMMA_RAMP *)v18,
                     (enum _D3DDDI_GAMMARAMP_TYPE)*(_DWORD *)(v17 + 16),
                     *(const void **)(v17 + 32));
        }
        else
        {
          LODWORD(v11) = DXGK_GAMMA_RAMP::Initialize((DXGK_GAMMA_RAMP *)v18, D3DDDI_GAMMARAMP_RGB256x3x16, 0LL);
          if ( (int)v11 < 0 )
          {
            goto LABEL_42;
          }
          inited = ColorSpaceTransformInitIdentityTransform((struct _D3DKMDT_GAMMA_RAMP *)(v7 + 8));
        }
        LODWORD(v11) = inited;
        if ( inited < 0 )
        {
          goto LABEL_42;
        }
        LODWORD(v11) = ADAPTER_DISPLAY::AdjustFullscreenGammaRamp(
                         v20,
                         (const struct DXGK_GAMMA_RAMP *)v17,
                         (struct DXGK_GAMMA_RAMP *)v7,
                         v15);
        if ( (int)v11 < 0 )
        {
          goto LABEL_42;
        }
      }
      else if ( v7 )
      {
        _InterlockedAdd((volatile signed __int32 *)v7 + 2, 1u);
      }
    }
    v8 = 0;
    if ( *((_BYTE *)this + 291) )
    {
      if ( DXGADAPTER::IsFullWDDMAdapter(this[2]) )
      {
        v10 = *(_DWORD *)(*(_QWORD *)(v9 + 3240) + 756LL);
        if ( !_bittest(&v10, v2) )
        {
          if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v9) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 7769;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"IsCoreResourceExclusiveOwner()",
              7769LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          LODWORD(v11) = ADAPTER_RENDER::SuspendScheduler(*((DXGADAPTER ***)this[2] + 405), 0, 0LL);
          if ( (int)v11 < 0 )
          {
            WdLogSingleEntry1(2LL, (__int64)this);
            WdLogGlobalForLineNumber = 7777;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to suspend scheduler for setting gammaramp in adapter 0x%I64x",
              (__int64)this,
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_13;
          }
          v8 = 1;
        }
      }
    }
    LODWORD(v11) = DmmUpdateGammaRampOnVidPnSource(this[2], v2, (const struct DXGK_GAMMA_RAMP *)v7);
    v21 = 0;
    v13 = 0LL;
    v14 = 1;
    while ( (int)DmmEnumClientVidPnPathTargetsFromSource(this[2], v2, v13, &v21) >= 0 && v21 != -1 )
    {
      v16 = MonitorNotifyDXGIGammaRampChange(this[2], v21);
      v11 = v16;
      if ( v16 < 0 )
      {
        WdLogSingleEntry1(2LL, v16);
        WdLogGlobalForLineNumber = 7808;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to DXGI gamma ramp, (Status == 0x%I64x)!",
          v11,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v13 = v14++;
    }
    if ( v8 )
    {
      ADAPTER_RENDER::ResumeScheduler(*((ADAPTER_RENDER **)this[2] + 405), 0, 0);
    }
LABEL_13:
    if ( !v7 )
    {
      return (unsigned int)v11;
    }
LABEL_42:
    ReferenceCounted::Release((ReferenceCounted *)v7);
    return (unsigned int)v11;
  }
  return 0LL;
}

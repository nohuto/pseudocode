/*
 * XREFs of ?GetDxgiGammaRamp@ADAPTER_DISPLAY@@QEAAJIPEAPEBUDXGK_GAMMA_RAMP@@@Z
 * Callers:
 *     ?GetDxgiGammaRamp@DXGMONITOR@@UEBAJPEAPEBUDXGK_GAMMA_RAMP@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AdjustFullscreenGammaRamp@ADAPTER_DISPLAY@@QEAAJPEBUDXGK_GAMMA_RAMP@@PEAU2@PEAUDXGK_GAMMA_ADJUSTMENT@@@Z
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJW4_D3DDDI_GAMMARAMP_TYPE@@PEBX@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ColorSpaceTransformInitIdentityTransform
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::GetDxgiGammaRamp(
        ADAPTER_DISPLAY *this,
        unsigned int a2,
        const struct DXGK_GAMMA_RAMP **a3)
{
  __int64 v4; // rbx
  __int64 v6; // rcx
  int SourceConnectedToTargetInClientVidPn; // edi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rsi
  volatile signed __int32 *v11; // rbx
  struct DXGK_GAMMA_ADJUSTMENT *v12; // r14
  __int64 v14; // rbp
  volatile signed __int32 *v15; // rax
  int inited; // eax
  ADAPTER_DISPLAY *v17; // rcx
  __int64 v18; // [rsp+28h] [rbp-70h]
  unsigned int v19; // [rsp+A0h] [rbp+8h] BYREF

  v4 = a2;
  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7993;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 7993LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7994;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL != ppDxgiGammaRamp", 7994LL, 0LL, 0LL, 0LL, 0LL);
  }
  *a3 = 0LL;
  v6 = *((_QWORD *)this + 2);
  if ( *(_DWORD *)(v6 + 2560) )
  {
    v19 = 0;
    SourceConnectedToTargetInClientVidPn = DmmGetSourceConnectedToTargetInClientVidPn((_QWORD *)v6, v4, &v19);
    if ( SourceConnectedToTargetInClientVidPn < 0 )
    {
      WdLogSingleEntry2(2LL, v4, *((_QWORD *)this + 2));
      v18 = *((_QWORD *)this + 2);
      WdLogGlobalForLineNumber = 8013;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Could not find SourceID for TargetId 0x%I64x on adapter 0x%I64x!",
        v4,
        v18,
        0LL,
        0LL,
        0LL);
      return (unsigned int)SourceConnectedToTargetInClientVidPn;
    }
    if ( v19 == -1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8016;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"VidPnSourceId != D3DDDI_ID_UNINITIALIZED",
        8016LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v8 = *((_QWORD *)this + 16);
    v9 = 4024LL * v19;
    if ( *(_DWORD *)(v9 + v8 + 736) != 1 || (v10 = *(_QWORD *)(v9 + v8 + 744)) == 0 )
    {
      v10 = *(_QWORD *)(v9 + v8 + 728);
      v11 = 0LL;
      if ( !v10 )
      {
LABEL_15:
        *a3 = (const struct DXGK_GAMMA_RAMP *)v11;
        return (unsigned int)SourceConnectedToTargetInClientVidPn;
      }
    }
    v12 = *(struct DXGK_GAMMA_ADJUSTMENT **)(v10 + 8LL * v19 + 1704);
    v11 = *(volatile signed __int32 **)(v10 + 8LL * v19 + 1576);
    if ( !v12 )
    {
      if ( v11 )
      {
        _InterlockedAdd(v11 + 2, 1u);
      }
      goto LABEL_15;
    }
    v14 = *(_QWORD *)(v10 + 8LL * v19 + 1576);
    if ( v11 && *((_DWORD *)v11 + 4) == 1 )
    {
      v14 = 0LL;
    }
    v15 = (volatile signed __int32 *)operator new(0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v11 = v15;
    if ( !v15 )
    {
      WdLogSingleEntry1(6LL, v10);
      WdLogGlobalForLineNumber = 8051;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Unable to allocate gamma ramp.",
        v10,
        0LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)-1073741801;
    }
    *((_WORD *)v15 + 20) = 0;
    *(_QWORD *)v15 = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
    *(_QWORD *)v15 = &DXGK_GAMMA_RAMP::`vftable';
    *((_DWORD *)v15 + 2) = 1;
    *((_DWORD *)v15 + 4) = 1;
    *((_QWORD *)v15 + 3) = 0LL;
    *((_QWORD *)v15 + 4) = 0LL;
    if ( v14 )
    {
      inited = DXGK_GAMMA_RAMP::Initialize(
                 (DXGK_GAMMA_RAMP *)v15,
                 (enum _D3DDDI_GAMMARAMP_TYPE)*(_DWORD *)(v14 + 16),
                 *(const void **)(v14 + 32));
    }
    else
    {
      SourceConnectedToTargetInClientVidPn = DXGK_GAMMA_RAMP::Initialize(
                                               (DXGK_GAMMA_RAMP *)v15,
                                               D3DDDI_GAMMARAMP_RGB256x3x16,
                                               0LL);
      if ( SourceConnectedToTargetInClientVidPn < 0 )
      {
        goto LABEL_31;
      }
      inited = ColorSpaceTransformInitIdentityTransform((__int64)(v11 + 4));
    }
    SourceConnectedToTargetInClientVidPn = inited;
    if ( inited >= 0 )
    {
      SourceConnectedToTargetInClientVidPn = ADAPTER_DISPLAY::AdjustFullscreenGammaRamp(
                                               v17,
                                               (const struct DXGK_GAMMA_RAMP *)v14,
                                               (struct DXGK_GAMMA_RAMP *)v11,
                                               v12);
      if ( SourceConnectedToTargetInClientVidPn >= 0 )
      {
        goto LABEL_15;
      }
    }
LABEL_31:
    ReferenceCounted::Release((ReferenceCounted *)v11);
    return (unsigned int)SourceConnectedToTargetInClientVidPn;
  }
  return 0LL;
}

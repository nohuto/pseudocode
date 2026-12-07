/*
 * XREFs of ?EmitUpdateCommands@CCaptureRenderTargetMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitAdapterLUID@CCaptureRenderTargetMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitBuffers@CCaptureRenderTargetMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitFlipManager@CCaptureRenderTargetMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateId@CCaptureRenderTargetMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitVisualsToExclude@CCaptureRenderTargetMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_0434555a235313aa634c546f4007f188___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_586f7d666185bfabb4d1f720c8bdca68___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_65eada455be2f8b7c7375e2ea3e1ffee___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_b0f143660d608796e8832c4644cf1cba___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_ee857a2675ec8f1e621a8e3bf5b6d12e___
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_fef86ed83f4735cb6cea83cf3eef1d1a___
 *     Feature_Capture_WindowExclusionBackport__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall DirectComposition::CCaptureRenderTargetMarshaler::EmitUpdateCommands(
        DirectComposition::CCaptureRenderTargetMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  char v7; // di
  void *v9; // [rsp+30h] [rbp+10h] BYREF

  if ( (*((_DWORD *)this + 4) & 0x40) != 0 )
  {
    v9 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v9) )
    {
      goto LABEL_28;
    }
    v4 = v9;
    *(_DWORD *)v9 = 16;
    v4[1] = 0LL;
    *((_DWORD *)v4 + 1) = 24;
    *((_DWORD *)v4 + 2) = *((_DWORD *)this + 8);
    v5 = *((_QWORD *)this + 13);
    if ( v5 )
    {
      LODWORD(v5) = *(_DWORD *)(v5 + 32);
    }
    *((_DWORD *)v4 + 3) = v5;
    *((_DWORD *)this + 4) &= ~0x40u;
  }
  if ( !DirectComposition::CCaptureRenderTargetMarshaler::EmitFlipManager(this, a2)
    || !DirectComposition::CCaptureRenderTargetMarshaler::EmitAdapterLUID(this, a2)
    || !DirectComposition::CCaptureRenderTargetMarshaler::EmitBuffers(this, (struct DirectComposition::CBatch **)a2) )
  {
    goto LABEL_28;
  }
  v6 = *((_DWORD *)this + 4);
  v9 = this;
  if ( (v6 & 0x400) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_586f7d666185bfabb4d1f720c8bdca68___(
            (__int64)this,
            a2,
            (__int64)&v9) )
    {
      goto LABEL_28;
    }
    *((_DWORD *)this + 4) &= ~0x400u;
    v6 = *((_DWORD *)this + 4);
  }
  v9 = this;
  if ( (v6 & 0x800) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_ee857a2675ec8f1e621a8e3bf5b6d12e___(
            (__int64)this,
            a2,
            (__int64)&v9) )
    {
      goto LABEL_28;
    }
    *((_DWORD *)this + 4) &= ~0x800u;
    v6 = *((_DWORD *)this + 4);
  }
  v9 = this;
  if ( (v6 & 0x1000) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_65eada455be2f8b7c7375e2ea3e1ffee___(
            (__int64)this,
            a2,
            (__int64)&v9) )
    {
      goto LABEL_28;
    }
    *((_DWORD *)this + 4) &= ~0x1000u;
    v6 = *((_DWORD *)this + 4);
  }
  v9 = this;
  if ( (v6 & 0x2000) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_b0f143660d608796e8832c4644cf1cba___(
            (__int64)this,
            a2,
            (__int64)&v9) )
    {
      goto LABEL_28;
    }
    *((_DWORD *)this + 4) &= ~0x2000u;
    v6 = *((_DWORD *)this + 4);
  }
  v9 = this;
  if ( (v6 & 0x4000) != 0 )
  {
    if ( !DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_fef86ed83f4735cb6cea83cf3eef1d1a___(
            (__int64)this,
            a2,
            (__int64)&v9) )
    {
      goto LABEL_28;
    }
    *((_DWORD *)this + 4) &= ~0x4000u;
    v6 = *((_DWORD *)this + 4);
  }
  if ( (v6 & 0x8000) == 0 )
  {
LABEL_27:
    v7 = 1;
    goto LABEL_29;
  }
  if ( DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_0434555a235313aa634c546f4007f188___(
         (__int64)this,
         a2) )
  {
    *((_DWORD *)this + 4) &= ~0x8000u;
    goto LABEL_27;
  }
LABEL_28:
  v7 = 0;
LABEL_29:
  if ( (unsigned int)Feature_Capture_WindowExclusionBackport__private_IsEnabledDeviceUsageNoInline() )
  {
    return v7
        && DirectComposition::CCaptureRenderTargetMarshaler::EmitVisualsToExclude(this, a2)
        && DirectComposition::CCaptureRenderTargetMarshaler::EmitUpdateId(this, a2);
  }
  return v7;
}

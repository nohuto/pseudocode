/*
 * XREFs of ?EmitUpdateCommands@CFilterEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CAffineTransform2DEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CArithmeticCompositeEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CBlendEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CBrightnessEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CColorMatrixEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CCompositeEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CFloodEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CGaussianBlurEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CHueRotationEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CLinearTransferEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CSaturationEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CShadowEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CTableTransferEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CTurbulenceEffectMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EmitUpdateCommands@CPropertyChangeResourceMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?Marshal@?$CMarshaledArray@I$0GFGGEDEE@$0BMH@$0BMI@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@I$0GFGGEDEE@$0BML@$0BMM@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@I$0GFGGEDEE@$0BMP@$0BNA@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@I$0GFGGEDEE@$0BNB@$0BNC@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CMarshaledArray@UtagRECT@@$0GFGGEDEE@$0BND@$0BNE@$0A@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0BMJ@$0BMK@$0A@$0DC@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0BMN@$0BMO@$0A@$0BP@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 */

char __fastcall DirectComposition::CFilterEffectMarshaler::EmitUpdateCommands(
        DirectComposition::CFilterEffectMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // di
  _QWORD *v5; // rcx
  _QWORD *v6; // rcx
  void *v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( DirectComposition::CPropertyChangeResourceMarshaler::EmitUpdateCommands(this, a2) )
  {
    if ( (*((_DWORD *)this + 4) & 0x100) != 0 )
    {
      v8 = 0LL;
      if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v8) )
      {
        return v4;
      }
      v5 = v8;
      *(_DWORD *)v8 = 16;
      v5[1] = 0LL;
      *((_DWORD *)v5 + 1) = 454;
      *((_DWORD *)v5 + 2) = *((_DWORD *)this + 8);
      *((_DWORD *)v5 + 3) = *((_DWORD *)this + 18);
      *((_DWORD *)this + 4) &= ~0x100u;
    }
    if ( DirectComposition::CMarshaledArray<unsigned int,1701200708,455,456,0>::Marshal(
           (__int64)this + 80,
           a2,
           *((_DWORD *)this + 8))
      && DirectComposition::CResourceMarshalerArray<457,458,0,50>::Marshal(
           (_QWORD *)this + 13,
           a2,
           *((_DWORD *)this + 8))
      && DirectComposition::CMarshaledArray<unsigned int,1701200708,459,460,0>::Marshal(
           (__int64)this + 128,
           a2,
           *((_DWORD *)this + 8))
      && DirectComposition::CResourceMarshalerArray<461,462,0,31>::Marshal(
           (_QWORD *)this + 19,
           a2,
           *((_DWORD *)this + 8))
      && DirectComposition::CMarshaledArray<unsigned int,1701200708,463,464,0>::Marshal(
           (__int64)this + 176,
           a2,
           *((_DWORD *)this + 8))
      && DirectComposition::CMarshaledArray<unsigned int,1701200708,465,466,0>::Marshal(
           (__int64)this + 200,
           a2,
           *((_DWORD *)this + 8))
      && DirectComposition::CMarshaledArray<tagRECT,1701200708,467,468,0>::Marshal(
           (__int64)this + 224,
           a2,
           *((_DWORD *)this + 8)) )
    {
      if ( (*((_DWORD *)this + 4) & 0x200) == 0 )
      {
        return 1;
      }
      v8 = 0LL;
      if ( DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v8) )
      {
        v6 = v8;
        *(_DWORD *)v8 = 16;
        v6[1] = 0LL;
        *((_DWORD *)v6 + 1) = 469;
        *((_DWORD *)v6 + 2) = *((_DWORD *)this + 8);
        *((_DWORD *)v6 + 3) = *((_DWORD *)this + 62);
        *((_DWORD *)this + 4) &= ~0x200u;
        return 1;
      }
    }
  }
  return v4;
}

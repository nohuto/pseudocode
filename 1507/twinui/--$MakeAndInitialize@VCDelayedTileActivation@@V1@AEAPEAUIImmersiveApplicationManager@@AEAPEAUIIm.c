/*
 * XREFs of ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEAUIImmersiveApplicationManager@@AEAPEAUIImmersiveApplication@@AEAW4DelayedActivationFlags@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEAUIImmersiveApplicationManager@@AEAPEAUIImmersiveApplication@@AEAW4DelayedActivationFlags@@AEAK@Z @ 0x18004EB50
 * Callers:
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplicationManager@@PEAUIImmersiveApplication@@W4DelayedActivationFlags@@KAEBU_GUID@@PEAPEAX@Z @ 0x18004EC18 (-CDelayedTileActivation_CreateInstance@@YAJPEAUIImmersiveApplicationManager@@PEAUIImmersiveAppli.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x180004B64 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E48C (-InternalRelease@-$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CDelayedTileActivation@@QEAA@XZ @ 0x18004E6B8 (--0CDelayedTileActivation@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEAUIImmersiveApplicationManager@@PEAUIImmersiveApplication@@W4DelayedActivationFlags@@K@Z @ 0x18004E734 (-RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEAUIImmersiveApplicationManager@@PEAUIImme.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDelayedTileActivation,CDelayedTileActivation,IImmersiveApplicationManager * &,IImmersiveApplication * &,enum DelayedActivationFlags &,unsigned long &>(
        CDelayedTileActivation **a1,
        __int64 *a2,
        ImmersiveApplicationLayout **a3,
        int *a4,
        unsigned int *a5)
{
  CDelayedTileActivation *v9; // rax
  CDelayedTileActivation *v10; // rax
  int v11; // r9d
  CDelayedTileActivation *v12; // rbx
  int v13; // edi
  CDelayedTileActivation *v15; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v15 = 0LL;
  v9 = (CDelayedTileActivation *)operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CDelayedTileActivation::CDelayedTileActivation(v9);
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach(&v15, (__int64)v10);
    v11 = *a4;
    v12 = v15;
    v13 = CDelayedTileActivation::RuntimeClassInitialize((__int64)v15, *a2, *a3, v11, *a5);
    if ( v13 >= 0 )
    {
      if ( v12 )
        (*(void (__fastcall **)(CDelayedTileActivation *))(*(_QWORD *)v12 + 8LL))(v12);
      *a1 = v12;
      v13 = 0;
    }
  }
  else
  {
    v13 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CDelayedTileActivation>::InternalRelease(&v15);
  return (unsigned int)v13;
}

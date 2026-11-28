/*
 * XREFs of ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEBGAEAPEBGAEAPEBGAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEBG11AEAK@Z @ 0x1801DF880
 * Callers:
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEBG00KAEBU_GUID@@PEAPEAX@Z @ 0x1801DFBA8 (-CDelayedTileActivation_CreateInstance@@YAJPEBG00KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x180004B64 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E48C (-InternalRelease@-$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CDelayedTileActivation@@QEAA@XZ @ 0x18004E6B8 (--0CDelayedTileActivation@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEBG00K@Z @ 0x18004E834 (-RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEBG00K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDelayedTileActivation,CDelayedTileActivation,unsigned short const * &,unsigned short const * &,unsigned short const * &,unsigned long &>(
        CDelayedTileActivation **a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4,
        unsigned int *a5)
{
  CDelayedTileActivation *v9; // rax
  int v10; // edi
  CDelayedTileActivation *v11; // rax
  const unsigned __int16 *v12; // r9
  CDelayedTileActivation *v13; // rbx
  CDelayedTileActivation *v15; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v15 = 0LL;
  v9 = (CDelayedTileActivation *)operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v11 = CDelayedTileActivation::CDelayedTileActivation(v9);
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach(&v15, (__int64)v11);
    v12 = *a4;
    v13 = v15;
    v10 = CDelayedTileActivation::RuntimeClassInitialize(v15, *a2, *a3, v12, *a5);
    if ( v10 >= 0 )
    {
      if ( v13 )
        (*(void (__fastcall **)(CDelayedTileActivation *))(*(_QWORD *)v13 + 8LL))(v13);
      *a1 = v13;
      v10 = 0;
    }
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CDelayedTileActivation>::InternalRelease(&v15);
  return (unsigned int)v10;
}

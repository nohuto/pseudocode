/*
 * XREFs of ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEAUIImmersiveApplicationManager@@PEAUIImmersiveApplication@@W4DelayedActivationFlags@@K@Z @ 0x18004E734
 * Callers:
 *     ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEAUIImmersiveApplicationManager@@AEAPEAUIImmersiveApplication@@AEAW4DelayedActivationFlags@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEAUIImmersiveApplicationManager@@AEAPEAUIImmersiveApplication@@AEAW4DelayedActivationFlags@@AEAK@Z @ 0x18004EB50 (--$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEAUIImmersiveApplicationManager@@AEAPEAUIIm.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEBG00K@Z @ 0x18004E834 (-RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEBG00K@Z.c)
 *     ?IsControlPanelApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x18004EAC4 (-IsControlPanelApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplicationManager@@@WRL@Microsoft@@IEBAXXZ @ 0x18004EB14 (-InternalAddRef@-$ComPtr@UIImmersiveApplicationManager@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDelayedTileActivation::RuntimeClassInitialize(
        __int64 a1,
        __int64 a2,
        ImmersiveApplicationLayout *a3,
        int a4,
        unsigned int a5)
{
  struct IImmersiveApplication *v9; // rdx
  int v10; // ebx
  unsigned int v11; // ebx
  unsigned __int16 *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+70h] [rbp+20h] BYREF

  if ( *(_QWORD *)(a1 + 144) != a2 )
  {
    v16 = a2;
    Microsoft::WRL::ComPtr<IImmersiveApplicationManager>::InternalAddRef(&v16);
    v16 = *(_QWORD *)(a1 + 144);
    *(_QWORD *)(a1 + 144) = a2;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=(a1 + 136, a3);
  *(_DWORD *)(a1 + 152) = a4;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  v10 = (*(__int64 (__fastcall **)(ImmersiveApplicationLayout *, unsigned __int16 **))(*(_QWORD *)a3 + 32LL))(a3, &v13);
  if ( v10 >= 0 )
  {
    v11 = a5;
    if ( (unsigned int)ImmersiveApplicationLayout::IsControlPanelApp(a3, v9) )
      v11 |= 0x20000u;
    v10 = CDelayedTileActivation::RuntimeClassInitialize((CDelayedTileActivation *)a1, v13, 0LL, v13, v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)v10;
}

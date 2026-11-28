/*
 * XREFs of ?CDelayedTileActivation_CreateInstance@@YAJPEBG00KAEBU_GUID@@PEAPEAX@Z @ 0x1801DFBA8
 * Callers:
 *     ?_PackageActivationArguments@CSwitchController@@AEAAJPEBG00K_NPEAPEAUIDelayedAppActivation@@@Z @ 0x18004FE1C (-_PackageActivationArguments@CSwitchController@@AEAAJPEBG00K_NPEAPEAUIDelayedAppActivation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E48C (-InternalRelease@-$ComPtr@VCDelayedTileActivation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEBGAEAPEBGAEAPEBGAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEBG11AEAK@Z @ 0x1801DF880 (--$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEBGAEAPEBGAEAPEBGAEAK@Details@WRL@Microsoft.c)
 */

__int64 __fastcall CDelayedTileActivation_CreateInstance(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        const struct _GUID *a5,
        void **a6)
{
  void **v6; // rsi
  int v7; // ebx
  const unsigned __int16 *v9; // [rsp+60h] [rbp+28h] BYREF
  const unsigned __int16 *v10; // [rsp+68h] [rbp+30h] BYREF
  const unsigned __int16 *v11; // [rsp+70h] [rbp+38h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+40h] BYREF

  v12 = a4;
  v11 = a3;
  v10 = a2;
  v9 = a1;
  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<CDelayedTileActivation>::InternalRelease((CDelayedTileActivation **)&a6);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CDelayedTileActivation,CDelayedTileActivation,unsigned short const * &,unsigned short const * &,unsigned short const * &,unsigned long &>(
         (CDelayedTileActivation **)&a6,
         &v9,
         &v10,
         &v11,
         &v12);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(void **, GUID *, void **))*a6)(a6, &GUID_688a9333_462e_4715_9651_62bb62432419, v6);
  Microsoft::WRL::ComPtr<CDelayedTileActivation>::InternalRelease((CDelayedTileActivation **)&a6);
  return (unsigned int)v7;
}

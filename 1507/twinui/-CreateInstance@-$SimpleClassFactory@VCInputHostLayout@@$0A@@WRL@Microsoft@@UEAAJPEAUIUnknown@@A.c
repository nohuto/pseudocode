/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCInputHostLayout@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800EF7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CInputHostLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005BC00 (-QueryInterface@CInputHostLayout@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800EF87C (--$MakeAndInitialize@VCInputHostLayout@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CInputHostLayout,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        GUID *a3,
        void **a4)
{
  volatile int *v6; // rdx
  int v7; // ebx
  __int64 (__fastcall *v8)(CInputHostLayout *, GUID *, void **); // rdi
  int Interface; // eax
  CInputHostLayout *v11; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v7 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v11 = 0LL;
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CInputHostLayout,IUnknown>(&v11);
    if ( v7 >= 0 )
    {
      v8 = **(__int64 (__fastcall ***)(CInputHostLayout *, GUID *, void **))v11;
      if ( v8 == CInputHostLayout::QueryInterface )
        Interface = CInputHostLayout::QueryInterface(v11, a3, a4);
      else
        Interface = v8(v11, a3, a4);
      v7 = Interface;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11, v6);
  }
  return (unsigned int)v7;
}

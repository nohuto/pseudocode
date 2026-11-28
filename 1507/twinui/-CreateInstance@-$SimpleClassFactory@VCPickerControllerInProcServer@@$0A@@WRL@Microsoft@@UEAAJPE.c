/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCPickerControllerInProcServer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180414260
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCPickerControllerInProcServer@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18040FCEC (--$MakeAndInitialize@VCPickerControllerInProcServer@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPE.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CPickerControllerInProcServer,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  int v6; // ebx
  volatile int *v7; // rdx
  CEdgeUiInput *v9; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v9 = 0LL;
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CPickerControllerInProcServer,IUnknown>((__int64 *)&v9);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(CEdgeUiInput *, __int64, _QWORD *))v9)(v9, a3, a4);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9, v7);
  }
  return (unsigned int)v6;
}

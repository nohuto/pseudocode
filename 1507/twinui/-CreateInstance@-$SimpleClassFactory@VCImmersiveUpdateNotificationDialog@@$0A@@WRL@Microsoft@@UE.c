/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCImmersiveUpdateNotificationDialog@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802881E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCImmersiveUpdateNotificationDialog@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180287AB0 (--$MakeAndInitialize@VCImmersiveUpdateNotificationDialog@@UIUnknown@@@Details@WRL@Microsoft@@YAJ.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CImmersiveUpdateNotificationDialog,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  int updated; // ebx
  volatile int *v7; // rdx
  CEdgeUiInput *v9; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    updated = -2147221232;
    RoOriginateError(2147746064LL, 0LL);
  }
  else
  {
    v9 = 0LL;
    updated = Microsoft::WRL::Details::MakeAndInitialize<CImmersiveUpdateNotificationDialog,IUnknown>(&v9);
    if ( updated >= 0 )
      updated = (**(__int64 (__fastcall ***)(CEdgeUiInput *, __int64, _QWORD *))v9)(v9, a3, a4);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v9, v7);
  }
  return (unsigned int)updated;
}

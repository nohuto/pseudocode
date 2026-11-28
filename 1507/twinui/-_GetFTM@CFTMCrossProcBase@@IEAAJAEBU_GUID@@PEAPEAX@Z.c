/*
 * XREFs of ?_GetFTM@CFTMCrossProcBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180544470
 * Callers:
 *     ?DisconnectObject@CFTMCrossProcBase@@UEAAJK@Z @ 0x180543F70 (-DisconnectObject@CFTMCrossProcBase@@UEAAJK@Z.c)
 *     ?GetMarshalSizeMax@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x180543FF0 (-GetMarshalSizeMax@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 *     ?GetUnmarshalClass@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z @ 0x180544150 (-GetUnmarshalClass@CFTMCrossProcBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z.c)
 *     ?MarshalInterface@CFTMCrossProcBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x180544260 (-MarshalInterface@CFTMCrossProcBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180009F58 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFTMCrossProcBase::_GetFTM(LPUNKNOWN punkOuter, IUnknown *a2, void **a3)
{
  RTL_SRWLOCK *v3; // rdi
  LPUNKNOWN v6; // rsi
  int v7; // ebx
  volatile int *v8; // rdx
  volatile int *v9; // rdx
  HRESULT v10; // ebx
  LPUNKNOWN ppunkMarshal; // [rsp+48h] [rbp+10h] BYREF

  ppunkMarshal = a2;
  *a3 = 0LL;
  v3 = (RTL_SRWLOCK *)&punkOuter[4];
  AcquireSRWLockShared((PSRWLOCK)&punkOuter[4]);
  v6 = punkOuter + 5;
  v7 = -(punkOuter[5].__vftable == 0LL);
  ReleaseSRWLockShared(v3);
  if ( v7 >= 0 )
    return (*(unsigned int (__fastcall **)(IUnknown_vtbl *, GUID *, void **))v6->QueryInterface)(
             v6->__vftable,
             &GUID_00000003_0000_0000_c000_000000000046,
             a3);
  ppunkMarshal = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&ppunkMarshal, v8);
  v10 = CoCreateFreeThreadedMarshaler(punkOuter, &ppunkMarshal);
  if ( v10 >= 0 )
  {
    AcquireSRWLockExclusive(v3);
    if ( v6->__vftable )
      v10 = 0;
    else
      Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)&punkOuter[5], (__int64 *)&ppunkMarshal);
    ReleaseSRWLockExclusive(v3);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&ppunkMarshal, v9);
  if ( v10 >= 0 )
    return (*(unsigned int (__fastcall **)(IUnknown_vtbl *, GUID *, void **))v6->QueryInterface)(
             v6->__vftable,
             &GUID_00000003_0000_0000_c000_000000000046,
             a3);
  return (unsigned int)v10;
}

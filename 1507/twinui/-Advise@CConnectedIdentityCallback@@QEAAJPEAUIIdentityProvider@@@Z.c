/*
 * XREFs of ?Advise@CConnectedIdentityCallback@@QEAAJPEAUIIdentityProvider@@@Z @ 0x18010FE58
 * Callers:
 *     ?_SetupIdentityCallback@CSystemTileElement@@AEAAXXZ @ 0x18010E368 (-_SetupIdentityCallback@CSystemTileElement@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CConnectedIdentityCallback::Advise(CConnectedIdentityCallback *this, struct IIdentityProvider *a2)
{
  _QWORD *v2; // rsi
  __int64 result; // rax

  v2 = (_QWORD *)((char *)this + 24);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
  result = ((__int64 (__fastcall *)(struct IIdentityProvider *, GUID *, _QWORD *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_0d1b9e0c_e8ba_4f55_a81b_bce934b948f5,
             v2);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, CConnectedIdentityCallback *, _QWORD, char *))(*(_QWORD *)*v2 + 72LL))(
             *v2,
             this,
             *((unsigned int *)this + 5),
             (char *)this + 16);
  return result;
}

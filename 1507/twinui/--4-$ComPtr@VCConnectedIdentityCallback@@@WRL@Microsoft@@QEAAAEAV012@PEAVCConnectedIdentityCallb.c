/*
 * XREFs of ??4?$ComPtr@VCConnectedIdentityCallback@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectedIdentityCallback@@@Z @ 0x18010FDF4
 * Callers:
 *     ?_SetupIdentityCallback@CSystemTileElement@@AEAAXXZ @ 0x18010E368 (-_SetupIdentityCallback@CSystemTileElement@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCConnectedIdentityCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18010FDA8 (-InternalRelease@-$ComPtr@VCConnectedIdentityCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<CConnectedIdentityCallback>::operator=(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    Microsoft::WRL::ComPtr<CConnectedIdentityCallback>::InternalRelease(&v5);
  }
  return a1;
}

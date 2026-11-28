/*
 * XREFs of IPropertyStore_GetBool @ 0x180519BF8
 * Callers:
 *     ?Init@CSwitchUserDataEngine@@QEAAJXZ @ 0x18012E264 (-Init@CSwitchUserDataEngine@@QEAAJXZ.c)
 *     ?_IsBarricadePageFolder@@YA_NPEAUIShellFolder@@@Z @ 0x1803E07B0 (-_IsBarricadePageFolder@@YA_NPEAUIShellFolder@@@Z.c)
 *     ?IsBarricadePage@@YA_NPEAUIShellItem@@@Z @ 0x1804158A0 (-IsBarricadePage@@YA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     PropVariantClear_0 @ 0x18013BF52 (PropVariantClear_0.c)
 */

__int64 __fastcall IPropertyStore_GetBool(__int64 *a1, __int64 a2, BOOL *a3)
{
  __int64 v3; // rax
  HRESULT v5; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-38h] BYREF
  BOOL pfRet; // [rsp+60h] [rbp+8h] BYREF

  v3 = *a1;
  pfRet = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, PROPVARIANT *))(v3 + 40))(a1, a2, &propvarIn);
  if ( v5 >= 0 )
  {
    if ( propvarIn.vt )
      v5 = PropVariantToBoolean(&propvarIn, &pfRet);
    else
      v5 = -2147023728;
    PropVariantClear_0(&propvarIn);
  }
  *a3 = pfRet;
  return (unsigned int)v5;
}

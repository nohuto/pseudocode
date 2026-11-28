/*
 * XREFs of CopyPropertyStore @ 0x180519AA0
 * Callers:
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D1038 (-_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E75BC (-_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     PropVariantClear_0 @ 0x18013BF52 (PropVariantClear_0.c)
 */

__int64 __fastcall CopyPropertyStore(__int64 a1, __int64 a2)
{
  int v2; // edi
  unsigned int v4; // ebp
  PROPVARIANT pvar; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v8[24]; // [rsp+38h] [rbp-40h] BYREF

  v2 = 0;
  v4 = 0;
  do
  {
    if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a2 + 32LL))(a2, v4, v8) )
      break;
    ++v4;
    v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *, PROPVARIANT *))(*(_QWORD *)a2 + 40LL))(a2, v8, &pvar);
    if ( v2 < 0 )
      break;
    v2 = (*(__int64 (__fastcall **)(__int64, _BYTE *, PROPVARIANT *))(*(_QWORD *)a1 + 48LL))(a1, v8, &pvar);
    PropVariantClear_0(&pvar);
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}

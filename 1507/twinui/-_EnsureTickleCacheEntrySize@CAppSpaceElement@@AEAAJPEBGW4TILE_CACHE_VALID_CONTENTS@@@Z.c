/*
 * XREFs of ?_EnsureTickleCacheEntrySize@CAppSpaceElement@@AEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18035245C
 * Callers:
 *     ?_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG16@Z @ 0x180351984 (-_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTIL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppSpaceElement::_EnsureTickleCacheEntrySize(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned int v4; // esi
  int v7; // r14d
  char v8; // r12
  int v10; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v12; // [rsp+80h] [rbp+40h] BYREF
  int v13; // [rsp+98h] [rbp+58h] BYREF

  v3 = *(_QWORD *)(a1 + 216);
  v4 = 0;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 80LL))(v3, &v11);
  if ( v7 >= 0 )
  {
    v13 = 0;
    v12 = 0;
    if ( (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v11 + 80LL))(v11, a2, &v12) < 0 )
      goto LABEL_8;
    if ( (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v11 + 152LL))(v11, v12, &v13) < 0 )
      goto LABEL_8;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v11 + 160LL))(v11, v12, a3, &v10);
    if ( v7 < 0 )
      goto LABEL_8;
    if ( !v10 )
      v7 = -2147024809;
    if ( v7 < 0 )
    {
LABEL_8:
      v8 = 0;
      if ( (((unsigned __int16)a3 ^ (unsigned __int16)v13) & 0x7800) != 0 )
        v8 = 1;
      else
        a3 |= v13;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v11 + 144LL))(
             v11,
             a2,
             a3,
             &v12);
      if ( v7 >= 0 && v8 )
      {
        do
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v11 + 312LL))(
            v11,
            v12,
            v4++,
            0LL,
            261146);
        while ( v4 < 5 );
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v7;
}

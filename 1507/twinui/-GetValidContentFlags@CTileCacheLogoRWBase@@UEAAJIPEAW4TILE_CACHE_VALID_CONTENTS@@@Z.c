/*
 * XREFs of ?GetValidContentFlags@CTileCacheLogoRWBase@@UEAAJIPEAW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x1800FCA20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheLogoRWBase::GetValidContentFlags(
        CTileCacheLogoRWBase *this,
        unsigned int a2,
        enum TILE_CACHE_VALID_CONTENTS *a3)
{
  CTileCacheLogo *v3; // rbx
  unsigned int v6; // ebp
  __int64 (__fastcall *v7)(CTileCacheLogo *); // rdi
  int v8; // edi
  __int64 (__fastcall *v9)(CTileCacheLogo *); // rsi
  unsigned int v10; // eax

  v3 = (CTileCacheLogo *)*((_QWORD *)this + 1);
  *(_DWORD *)a3 = 0;
  v6 = -2147024809;
  if ( a2 < *(_DWORD *)(*((_QWORD *)v3 + 14) + 24LL) )
  {
    v6 = 0;
    v7 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)v3 + 160LL);
    if ( v7 == CTileCacheLogo::_GetHeaderSlotSize )
      v8 = 568;
    else
      v8 = v7(v3);
    v9 = *(__int64 (__fastcall **)(CTileCacheLogo *))(*(_QWORD *)v3 + 152LL);
    if ( v9 == CTileCacheLogo::_GetHeaderSize )
      v10 = 56;
    else
      v10 = v9(v3);
    *(_DWORD *)a3 = *(_DWORD *)(*((_QWORD *)v3 + 14) + v10 + (unsigned __int64)(a2 * v8) + 556);
  }
  return v6;
}
